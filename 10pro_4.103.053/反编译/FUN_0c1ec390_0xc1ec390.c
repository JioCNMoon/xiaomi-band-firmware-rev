// FUN_0c1ec390 @ 0xc1ec390  (thumb)

undefined4 FUN_0c1ec390(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0c347c5c();
  FUN_0ca4ef40(4,0,0x2cbd1374,0x2cbcb8a4,0x2cbd1080,0x2cd7ad88,uVar1);
  iVar2 = FUN_0c1ea270(param_1);
  if (iVar2 == 0) {
    if (param_3 == 0) {
      param_3 = 0x14;
    }
    iVar2 = FUN_0c1eb7c8(param_2,param_3);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cbd13b8,0x2cbcb8a4,0x2cbd1080,0x2cd7ad88,param_2);
    }
    else {
      FUN_0c1e321c(param_1,iVar2 + 6);
      FUN_0c1e32a0(param_1,iVar2 + 0x38);
      FUN_0c1e3338(param_1,iVar2 + 0x18,0x1f,iVar2 + 0x3e);
      FUN_0c1e3260(param_1,iVar2 + 0x40);
      iVar3 = FUN_0c1ea3e8(iVar2,param_1);
      if (iVar3 == 0) {
        FUN_0c1e31fc();
        FUN_0c1ea8d0(param_1,1);
        FUN_0c1ea910(param_1,1);
        goto LAB_0c1ec424;
      }
      FUN_0ca4ef40(3,0,0x2cbd08e0,0x2cbcb8a4,0x2cbd1080,0x2cd7ad88);
      FUN_0c1ea394(iVar2);
    }
    FUN_0c1ea910(param_1,0);
    FUN_0c1ebb40(param_1,4,4,0);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_0c347c5c(param_1);
    FUN_0ca4ef40(6,0,0x2cbd1390,0x2cbcb8a4,0x2cbd1080,0x2cd7ad88,uVar1);
LAB_0c1ec424:
    uVar1 = 0;
  }
  return uVar1;
}


