// FUN_0c1c0c78 @ 0xc1c0c78  (thumb)

undefined4 FUN_0c1c0c78(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_0c19d6c0(param_1,1);
  if (iVar1 != 5) {
    FUN_0c1c0288(param_1,1,7);
  }
  uVar3 = FUN_0c1a0c5c(param_1,1);
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  uVar2 = (uint)uVar3;
  if ((int)(uint)(uVar2 < 2) <= iVar1) {
    if (iVar1 < (int)(uint)(uVar2 < 0x7fffffff)) {
      iVar1 = FUN_0c19d6c0(param_1,2);
    }
    else {
      FUN_0c19fc20(param_1,1,0x2cbbecc4);
      iVar1 = FUN_0c19d6c0(param_1,2);
    }
    if (0 < iVar1) {
      FUN_0c1a01dc(param_1,2,6);
    }
    FUN_0c19d3c4(param_1,2);
    FUN_0c1c0810(param_1,1,uVar2,0);
  }
  return 0;
}


