// hal_i2c_sm_proc @ 0xc49ad48  (thumb)

int hal_i2c_sm_proc(int param_1,int param_2,uint param_3,int param_4,int param_5,uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  
  if (*(char *)(param_1 * 0x18 + 0x200e3250) == '\0') {
    func_0x0c434630(0x10,0x2c7a2683);
    FUN_0c064b8a(0x2c7a26b1,0x70e,0x2c7a2698);
  }
  FUN_0c49ac18();
  iVar3 = FUN_0c49a2e4(param_1,param_2);
  if ((((iVar3 == 0) && (iVar3 = FUN_0c49a308(param_1,param_3), iVar3 == 0)) &&
      (iVar3 = FUN_0c49a32c(param_1,param_4,param_6), iVar3 == 0)) && (param_6 != 0)) {
    FUN_0c49a388();
    iVar3 = FUN_0c49a724(param_1,param_3 & 0x3f | param_2 << 6);
    func_0x0c434830(param_1);
    if ((iVar3 == 0) || (iVar3 == 0x11)) {
      FUN_0c4b2650();
      uVar7 = param_6;
      if (0x3f < param_6) {
        func_0x0c434878(param_1);
        if (param_1 == 1) {
          uVar8 = 0x1c;
        }
        else {
          uVar8 = 0x1b;
        }
        iVar1 = file_upload_suspend_callback(uVar8,0);
        if (iVar1 != 0xff) {
          func_0x0c4347e0(param_1,1);
          func_0x0c434800(param_1);
          iVar5 = param_1 * 0x1c;
          func_0x0c4349c0(iVar5 + 0x200e31d4,0);
          *(undefined4 *)(iVar5 + 0x200e31d8) = 0x1010002;
          *(undefined1 *)(iVar5 + 0x200e31dc) = 2;
          *(int *)(iVar5 + 0x200e31e4) = param_5;
          *(undefined4 *)(iVar5 + 0x200e31e8) = 0;
          *(undefined1 *)(iVar5 + 0x200e31de) = 0;
          *(undefined4 *)(iVar5 + 0x200e31e0) = 0;
          *(byte *)(iVar5 + 0x200e31d5) = *(byte *)(iVar5 + 0x200e31d5) & 0xf;
          *(char *)(iVar5 + 0x200e31d4) = (char)iVar1;
          *(short *)(iVar5 + 0x200e31d6) = (short)(param_6 >> 2);
          *(undefined1 *)(iVar5 + 0x200e31dd) = uVar8;
          iVar1 = FUN_0c4ace7c(iVar5 + 0x200e31d4);
          if (iVar1 != 0) {
            func_0x0c434630(0x12,0x2c7a2667,0x2c7a2774,iVar1);
            FUN_0c064b8a(0x2c7a275d,0x194,0x2c6af372);
          }
          func_0x0c434800(param_1);
          func_0x0c434960(param_1,4);
          uVar2 = FUN_0c49a2b8(param_1,param_2,param_4);
          uVar7 = param_6 & 3;
          param_6 = param_6 & 0xfffffffc;
          func_0x0c434830(param_1);
          func_0x0c434940(param_1,param_6);
          uVar6 = *(uint *)(param_1 * 4 + 0x200e3280);
          if ((uVar6 & 0x20) == 0) {
            if ((int)(uVar6 << 0x1b) < 0) {
              uVar4 = 0x6b;
            }
            else if ((int)(uVar6 << 0x1c) < 0) {
              uVar4 = 0xbb;
            }
            else if ((int)(uVar6 << 0x1d) < 0) {
              uVar4 = 0x3b;
            }
            else if ((int)(uVar6 << 0x1e) < 0) {
              uVar4 = 0xb;
            }
            else {
              uVar4 = 3;
            }
          }
          else {
            uVar4 = 0xeb;
          }
          func_0x0c434620(param_1,uVar4,uVar2);
          FUN_0c49a3c0(param_1);
          func_0x0c434800(param_1);
          param_4 = param_4 + param_6;
          param_5 = param_5 + param_6;
          func_0x0c434960(param_1,1);
        }
      }
      miwear_beacon_key();
      if (uVar7 != 0) {
        iVar1 = FUN_0c49a2b8(param_1,param_2,param_4);
        func_0x0c4349f0(param_5,iVar1 + 0x30000000,uVar7);
      }
    }
    return iVar3;
  }
  return iVar3;
}


