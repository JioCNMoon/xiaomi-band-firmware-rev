// FUN_0c53fffc @ 0xc53fffc  (thumb)

/* WARNING: Instruction at (ram,0x0c540054) overlaps instruction at (ram,0x0c540052)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c53fffc(int *param_1,int param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int iVar2;
  int *unaff_r4;
  int *piVar3;
  int *unaff_r5;
  int *unaff_r7;
  undefined8 in_d5;
  undefined8 in_d27;
  int aiStack_20 [3];
  int *piStack_14;
  
  do {
    *param_1 = (int)param_3;
    param_1[1] = (int)param_4;
    param_1[2] = (int)unaff_r5;
    param_1[3] = (int)unaff_r7;
    param_1 = param_1 + 4;
    if ((int)unaff_r4 < 0xb5) {
      VectorSub(in_d5,in_d27,4);
code_r0x0c540058:
      if (param_4 != (int *)0x0) {
LAB_0c54005a:
        if (param_4[2] != 0) {
          FUN_0c53fc10();
        }
      }
LAB_0c540062:
      if (piRam20119ce8 == (int *)0x0) {
        return;
      }
      param_1 = *(int **)(*unaff_r5 + 0xc);
      unaff_r4 = piRam20119ce8;
      break;
    }
    unaff_r4 = (int *)(int)*(short *)((int)unaff_r4 + (int)param_3);
    piVar3 = unaff_r4;
    if ((int)unaff_r4 < 0xbf) {
LAB_0c540034:
      readjust_scroll(unaff_r7,10);
      iVar2 = unaff_r7[1];
      param_4 = (int *)*unaff_r5;
      piVar3[5] = *unaff_r7;
      piVar3[6] = iVar2;
      if (param_4 != (int *)0x0) {
        if ((*param_4 != 0) && (param_4[1] != 0)) {
          FUN_0c53fea0();
          param_4 = (int *)*unaff_r5;
          goto code_r0x0c540058;
        }
        goto LAB_0c54005a;
      }
      goto LAB_0c540062;
    }
    if (0xbc < (int)unaff_r4) {
LAB_0c53ff40:
      FUN_0c12a8bc((int)(unaff_r7 + 0x14) + (int)unaff_r5,0x40 - (int)unaff_r5,_FUN_0c53fffc,param_4);
LAB_0c53ff50:
      func_0x0c4c9490(*(undefined4 *)*unaff_r4);
      func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 4),unaff_r7 + 0x14);
      param_4 = (int *)*unaff_r4;
      param_3 = (int *)unaff_r7[0xb];
      param_1 = (int *)param_4[8];
LAB_0c53ff6c:
      iVar2 = unaff_r7[0xc];
      if ((param_1 == param_3) && (param_4[9] == iVar2)) {
        return;
      }
      param_4[8] = (int)param_3;
      param_4[9] = iVar2;
      if (param_4[2] != 0) {
        FUN_0c53fc10();
      }
      return;
    }
    if (0xbc < (int)unaff_r4) goto LAB_0c53ff6c;
    if (0xbc < (int)unaff_r4) {
LAB_0c53ff98:
      FUN_0c12a8bc();
      unaff_r5 = (int *)func_0x0c4c85b0(unaff_r7 + 0x14);
      uVar1 = uRam0c540000;
LAB_0c53ff3a:
      param_4 = (int *)FUN_0c125c38(uVar1);
      goto LAB_0c53ff40;
    }
    if (0xbc < (int)unaff_r4) {
      uVar1 = FUN_0c125c38(0x2cbcdd14);
      FUN_0c12a8bc(unaff_r7 + 0x14,0x40,_FUN_0c53ffe8,uVar1);
      unaff_r4 = piRam0c53ffec;
      if (*(char *)(*piRam0c53ffec + 0x14) == '\x01') {
        if (unaff_r7[10] < 0xc) {
          FUN_0c125c38(0x2cbcbd18);
          goto LAB_0c53ff98;
        }
        FUN_0c125c38(0x2cbcbd18,extraout_r1,unaff_r7[10] * 0x2aaaaaab);
        FUN_0c12a8bc();
        unaff_r5 = (int *)func_0x0c4c85b0(unaff_r7 + 0x14);
        uVar1 = 0x2cbcdd38;
        goto LAB_0c53ff3a;
      }
      FUN_0c12a83c();
      goto LAB_0c53ff50;
    }
    if ((int)unaff_r4 < 0xbd) {
      if ((param_1 == (int *)0x0) || (param_2 != 0x12)) {
        return;
      }
      unaff_r7 = aiStack_20;
      unaff_r5 = (int *)0x20119cec;
      piVar3 = piRam20119cec;
      piStack_14 = unaff_r4;
      if (piRam20119cec == (int *)0x0) {
        return;
      }
      goto LAB_0c540034;
    }
  } while (0xbc < (int)unaff_r4);
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_0c125c38((int)param_1 + 10);
    FUN_0c40a950(unaff_r4,uVar1);
  }
  return;
}


