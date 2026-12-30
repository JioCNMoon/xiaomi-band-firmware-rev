// FUN_0c4e3840 @ 0xc4e3840  (thumb)

undefined4 FUN_0c4e3840(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_90 [128];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbb00c0,0x2cbb0238,0x2cd2abe0);
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0c4e1a24();
    if (iVar1 == 0) {
      if (param_2 == 0x14) {
LAB_0c4e3876:
        uVar2 = func_0x0c4c91f8(0x2cd2ac98,param_1);
        func_0x0c4c7d40(uVar2,0);
        uVar3 = FUN_0c125c38(0x2cbbb194);
        FUN_0c4e2c60(uVar2,uVar3);
        return uVar2;
      }
    }
    else {
      if (param_2 == 0) {
        uVar2 = func_0x0c4c91f8(0x2cd2ac98,param_1);
        func_0x0c4c7d40(uVar2,0);
        uVar3 = FUN_0c4e1a10();
        func_0x0c4c8980(auStack_90,0,0x80);
        uVar4 = FUN_0c125c54(0x2cbbb17c,0x2cbbb164,uVar3);
        FUN_0c12a8bc(auStack_90,0x7f,uVar4,uVar3);
        FUN_0c4e2c60(uVar2,auStack_90);
        return uVar2;
      }
      if (param_2 == 0x15) goto LAB_0c4e3876;
    }
    uVar2 = FUN_0c4e32e8(param_1,0,param_2);
  }
  return uVar2;
}


