// FUN_0c0ddcdc @ 0xc0ddcdc  (thumb)

void FUN_0c0ddcdc(void)

{
  undefined4 uVar1;
  int *unaff_r4;
  int unaff_r5;
  uint uVar2;
  int iVar3;
  int unaff_r8;
  undefined4 *unaff_r9;
  int *unaff_r10;
  int iVar4;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
  do {
    if ((bool)in_ZR || in_NG != in_OV) {
      *(undefined4 *)(unaff_r5 + 0xc) = 0;
      *(undefined4 *)(unaff_r5 + 0x10) = 0;
      *(undefined4 *)(unaff_r5 + 0x14) = 0xfffffff0;
      *(undefined4 *)(unaff_r5 + 8) = 0;
      *(int *)(unaff_r5 + 0x38) = unaff_r4[0x45];
      return;
    }
    unaff_r10 = unaff_r10 + 1;
    iVar4 = *unaff_r10;
    if (unaff_r4[0x37] == 0) {
LAB_0c0dde48:
      uVar2 = *(uint *)(iVar4 + 0x14);
      if (0xf < uVar2) {
        *(undefined4 *)(*unaff_r4 + 0x14) = 0x7d;
        *(uint *)(*unaff_r4 + 0x18) = uVar2;
        (**(code **)*unaff_r4)();
      }
      iVar3 = unaff_r5 + uVar2 * 4;
      if (*(int *)(iVar3 + 0x3c) == 0) {
        uVar1 = (**(code **)unaff_r4[1])();
        *(undefined4 *)(iVar3 + 0x3c) = uVar1;
      }
      func_0x0c4349c0(*(undefined4 *)(iVar3 + 0x3c),0,0x40);
      *unaff_r9 = 0;
      unaff_r9[4] = 0;
      if ((unaff_r4[0x37] == 0) || (unaff_r4[100] != 0)) {
LAB_0c0dde02:
        uVar2 = *(uint *)(iVar4 + 0x18);
        if (0xf < uVar2) {
          *(undefined4 *)(*unaff_r4 + 0x14) = 0x7d;
          *(uint *)(*unaff_r4 + 0x18) = uVar2;
          (**(code **)*unaff_r4)();
        }
        iVar4 = unaff_r5 + uVar2 * 4;
        if (*(int *)(iVar4 + 0x7c) == 0) {
          uVar1 = (**(code **)unaff_r4[1])();
          *(undefined4 *)(iVar4 + 0x7c) = uVar1;
        }
        func_0x0c4349c0(*(undefined4 *)(iVar4 + 0x7c),0,0x100);
      }
    }
    else {
      if (unaff_r4[100] != 0) goto LAB_0c0dde02;
      if (unaff_r4[0x66] == 0) goto LAB_0c0dde48;
    }
    unaff_r8 = unaff_r8 + 1;
    unaff_r9 = unaff_r9 + 1;
    iVar4 = unaff_r4[0x52];
    in_OV = SBORROW4(iVar4,unaff_r8);
    in_NG = iVar4 - unaff_r8 < 0;
    in_ZR = iVar4 == unaff_r8;
  } while( true );
}


