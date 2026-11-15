// sport_photo_img_show @ 0xc8a3ddc  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void sport_photo_img_show(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iStack_14;
  
  func_0x0c8a39f0(&iStack_14,param_3,0x2cc9cdd0);
  *(undefined1 *)(param_1 + 0x290) = 1;
  if (*(short *)((int)param_3 + 0xe) != 3) {
    func_0x0c124180(0x2cc8eadc,0x437);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
    halt_baddata();
  }
  if (iStack_14 != param_3[2] + *param_3 * 0x20) {
    uVar3 = (uint)*(ushort *)(iStack_14 + 0x1e);
    if ((int)(uVar3 << 0x15) < 0) {
      if ((int)(uVar3 << 0x13) < 0) {
        iStack_14 = iStack_14 + 0x10;
      }
      else {
        iStack_14 = *(int *)(iStack_14 + 0x18);
      }
      uVar2 = func_0x0c96fbec(iStack_14);
      iVar1 = func_0x0c8d0350(param_1,uVar2);
    }
    else {
      if (-1 < (int)(uVar3 << 0x1a)) {
        func_0x0c9089b4(1,0x2cca6b00,0x2cca6ad0);
        return;
      }
      iVar1 = func_0x0c8d0350(param_1,*(undefined4 *)(iStack_14 + 0x10));
    }
    if (-1 < iVar1) {
      *(short *)(param_1 + 0x292) = (short)iVar1;
    }
  }
  return;
}


