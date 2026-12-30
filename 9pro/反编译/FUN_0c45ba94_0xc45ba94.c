// FUN_0c45ba94 @ 0xc45ba94  (thumb)

undefined4 FUN_0c45ba94(int param_1,uint param_2)

{
  undefined2 *puVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  if ((param_1 == 0) || (0x7fff < param_2)) {
    uVar2 = FUN_0c064c4c();
  }
  puVar1 = (undefined2 *)uVar2;
  *(undefined4 *)(puVar1 + 2) = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  *puVar1 = (short)((ulonglong)uVar2 >> 0x20);
  *(undefined1 *)(puVar1 + 1) = 0;
  return 0;
}


