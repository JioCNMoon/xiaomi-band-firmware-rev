// FUN_0c757560 @ 0xc757560  (thumb)

undefined4 FUN_0c757560(undefined4 *param_1,int param_2,undefined4 *param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((uRam2013c2a8 & 0x300) != 0x300) {
    return 0x101;
  }
  puVar1 = (undefined4 *)ctrl_data_init(0x17);
  *puVar1 = *param_1;
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 1);
  if (param_2 == 0) {
    *(undefined1 *)((int)puVar1 + 6) = 0;
  }
  else {
    *(undefined1 *)((int)puVar1 + 6) = param_4;
    uVar2 = param_3[1];
    uVar3 = param_3[2];
    uVar4 = param_3[3];
    *(undefined4 *)((int)puVar1 + 7) = *param_3;
    *(undefined4 *)((int)puVar1 + 0xb) = uVar2;
    *(undefined4 *)((int)puVar1 + 0xf) = uVar3;
    *(undefined4 *)((int)puVar1 + 0x13) = uVar4;
  }
  uVar2 = FUN_0c75216c(&UNK_0c8147b9);
  return uVar2;
}


