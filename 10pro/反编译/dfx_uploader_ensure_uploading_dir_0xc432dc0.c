// dfx_uploader_ensure_uploading_dir @ 0xc432dc0  (FUN_0c3a2658)

void dfx_uploader_ensure_uploading_dir(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_84 [16];
  int iStack_74;
  int iStack_70;
  undefined1 auStack_58 [68];
  
  if (param_1 == 0) {
    uVar2 = 0x2cbcd084;
  }
  else if (param_2 == (int *)0x0) {
    uVar2 = 0x2cbda394;
  }
  else {
    if (iRam2010f0ac != 0) {
      uRam2010f0e4 = func_0x0c9a12d0(uRam2010f0e8);
      iVar3 = *param_2;
      if (0x2c4 < iVar3) {
        iVar3 = iVar3 + -0x2d0;
      }
      iVar4 = iVar3 / 0xc;
      iVar3 = iVar3 % 0xc;
      if (iVar3 == 0) {
        iVar3 = 0xc;
        iVar4 = iVar4 + 2000;
      }
      else if (iVar3 < 0) {
        iVar3 = iVar3 + 0xc;
        iVar4 = iVar4 + 2000;
      }
      else {
        iVar4 = iVar4 + 0x7d1;
      }
      func_0x0c141fe0(0,&uStack_98);
      const_object_test_onRegister(uStack_98,uStack_94,auStack_84);
      func_0x0c4c8980(auStack_58,0);
      iVar1 = codePointAt();
      if (iStack_70 + 0x76c == iVar4) {
        if (iVar1 == 1) {
          uVar2 = func_0x0c125c38(0x2cb945b8);
          func_0x0c12a8bc(auStack_58,0x40,0x2cb945d4,iVar3,uVar2);
        }
        else {
          uVar2 = func_0x0c125c38(*(undefined4 *)((iVar3 + -1) * 4 + 0x2cd1dff8));
          func_0x0c12a8bc(auStack_58,0x40,0x2cb417c4,uVar2);
        }
      }
      else {
        uVar2 = func_0x0c125c38(uRam2cd1dfd8);
        func_0x0c12a8bc(auStack_58,0x40,uVar2,iVar4,iVar3);
      }
      func_0x0c4c9490(iRam2010f0ac,auStack_58);
      if ((iVar3 == iStack_74 + 1) && (iVar4 == iStack_70 + 0x76c)) {
        func_0x0c4c8960(uRam2010f0b0,1);
        func_0x0c4c91b0(*(undefined4 *)(iRam2010f0a8 + 0x40),1);
      }
      else {
        func_0x0c4c8960(*(undefined4 *)(iRam2010f0a8 + 0x40),1);
        func_0x0c4c91b0(uRam2010f0b0,1);
      }
      func_0x0c130d20(6,0x2cb94588,0x2cb93db8,0x2cd1e234);
      dfx_uploader_check_charging_interval_ok();
      return;
    }
    uVar2 = 0x2cb945a4;
  }
  func_0x0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e234,uVar2);
  return;
}


