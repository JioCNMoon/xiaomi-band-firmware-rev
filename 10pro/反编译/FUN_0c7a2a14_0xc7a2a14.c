// FUN_0c7a2a14 @ 0xc7a2a14  (thumb)

undefined4 FUN_0c7a2a14(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puStack_1c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (param_1 == (int *)0x0) {
    FUN_0c7a1978(3,0x2cc885e4,0x2cc88a44,0x228);
  }
  else if (*(char *)((int)param_1 + 0x13) < '\0') {
    FUN_0c7a1978(3,0x2cc8868c,0x2cc88a44,0x228);
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x24))(param_1,param_2);
    if (0 < iVar1) {
      puStack_1c = &uStack_8;
      uVar2 = (**(code **)(*param_1 + 0x1c))(param_1,iVar1,&puStack_1c);
      return uVar2;
    }
  }
  return 0;
}


