// FUN_0c469610 @ 0xc469610  (thumb)

void FUN_0c469610(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  if (param_2 == 0) {
    uVar2 = FUN_0c3550b4();
  }
  puVar1 = (undefined4 *)uVar2;
  puVar1[2] = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined2 *)((int)puVar1 + 0xe) = 0x405;
  *puVar1 = param_3;
  return;
}


