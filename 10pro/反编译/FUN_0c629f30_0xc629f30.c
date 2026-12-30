// FUN_0c629f30 @ 0xc629f30  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c629f30(int *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *unaff_r5;
  uint unaff_r6;
  int iVar7;
  int *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined1 *unaff_r11;
  int iVar8;
  bool bVar9;
  
code_r0x0c629f30:
  uVar1 = FUN_0c629408(param_1,param_2,param_3);
  FUN_0c60abb4(unaff_r10,uVar1,1);
  iVar2 = FUN_0c6099c8(unaff_r7[9],0xffffffff);
  param_2 = unaff_r5;
joined_r0x0c629f4e:
  if (iVar2 == 0) {
    FUN_0c6090bc(unaff_r7[9],0xfffffffe);
    FUN_0c60c4d8(unaff_r7 + 0x54,param_2,(int)unaff_r11 - (int)param_2);
  }
  else {
    iVar4 = unaff_r7[9];
    iVar2 = FUN_0c609598(iVar4,0xffffffff);
    if (iVar2 == 0) {
      uVar1 = FUN_0c6093a8(iVar4,0xffffffff);
      uVar1 = FUN_0c609428(iVar4,uVar1);
      uVar3 = FUN_0c60b864(iVar4,0x2cc063bc,uVar1);
      unaff_r6 = unaff_r6 | uVar3;
    }
    else {
      FUN_0c60c5bc(unaff_r7 + 0x54);
      unaff_r6 = unaff_r6 | 1;
    }
  }
LAB_0c629f82:
  iVar2 = unaff_r7[5];
  param_2 = unaff_r11;
  do {
    if ((iVar2 == 0x5e) ||
       (iVar2 = unaff_r7[6],
       (int)((unaff_r9 - iVar2) - (uint)(unaff_r8 < (uint)unaff_r7[7])) < 0 ==
       (SBORROW4(unaff_r9,iVar2) != SBORROW4(unaff_r9 - iVar2,(uint)(unaff_r8 < (uint)unaff_r7[7])))
       )) {
LAB_0c629fd8:
      iVar2 = unaff_r7[3];
      if (unaff_r6 == 0) {
        FUN_0c609338(iVar2,1);
        uVar1 = extraout_r1;
      }
      else {
        FUN_0c60c4d8(unaff_r7 + 0x54,param_2,unaff_r7[0xf] - (int)param_2);
        FUN_0c60c550(unaff_r7 + 0x54);
        uVar1 = extraout_r1_00;
      }
      FUN_0c609dbc(iVar2,uVar1,unaff_r8,unaff_r9);
      return 2;
    }
    *(undefined1 *)(unaff_r7 + 0x13) = 0;
    param_3 = (undefined1 *)FUN_0c629800(unaff_r7 + 0xe,param_2,unaff_r7[8]);
    if ((param_3 != (undefined1 *)0x0) && (unaff_r11 != param_3)) break;
    if ((undefined1 *)unaff_r7[0xf] <= param_2) goto LAB_0c629fd8;
    uVar3 = unaff_r7[0x56];
    if ((uint)unaff_r7[0x55] <= uVar3) {
      FUN_0c60c4b8(unaff_r7 + 0x54,1);
      uVar3 = unaff_r7[0x56];
    }
    unaff_r7[0x56] = uVar3 + 1;
    *(undefined1 *)(unaff_r7[0x54] + uVar3) = *param_2;
    iVar2 = unaff_r7[5];
    param_2 = param_2 + 1;
  } while( true );
  bVar9 = 0xfffffffe < unaff_r8;
  unaff_r8 = unaff_r8 + 1;
  unaff_r10 = unaff_r7[0x11];
  unaff_r9 = unaff_r9 + (uint)bVar9;
  unaff_r7[9] = unaff_r10;
  unaff_r11 = param_3;
  if (unaff_r7[4] == 5) goto LAB_0c62a0b8;
  if (unaff_r7[4] == 6) {
    FUN_0c609338(unaff_r10,3);
    param_1 = unaff_r7 + 0xe;
    unaff_r5 = param_2;
    goto code_r0x0c629f30;
  }
  iVar2 = FUN_0c609a48(unaff_r10,3,unaff_r7 + 0xd);
  iVar8 = (int)param_3 - (int)param_2;
  iVar4 = unaff_r7[0xd];
  unaff_r7[2] = (int)param_2;
  if (iVar8 == -2) {
    while (iVar8 = func_0x0c4c8538(iVar2,0x25,iVar4), iVar8 != 0) {
      FUN_0c60c4d8(unaff_r7 + 0x54,iVar2,iVar8 - iVar2);
      uVar3 = (uint)*(byte *)(iVar8 + 1);
      if (uVar3 == 0x25) {
        uVar3 = unaff_r7[0x56];
        if ((uint)unaff_r7[0x55] <= uVar3) {
          FUN_0c60c4b8(unaff_r7 + 0x54,1);
          uVar3 = unaff_r7[0x56];
        }
        unaff_r7[0x56] = uVar3 + 1;
        *(undefined1 *)(unaff_r7[0x54] + uVar3) = *(undefined1 *)(iVar8 + 1);
      }
      else if (uVar3 == 0x30) {
        FUN_0c60c4d8(unaff_r7 + 0x54,unaff_r7[2],0xfffffffe);
      }
      else if (uVar3 - 0x30 < 10) {
        if ((int)(uVar3 - 0x31) < (int)(uint)*(byte *)(unaff_r7 + 0x13)) {
          iVar4 = unaff_r7[(uVar3 - 0x2e) * 2 + 0xf];
          iVar7 = unaff_r7[(uVar3 - 0x2e) * 2 + 0xe];
          if (iVar4 + 1 == 0) {
            unaff_r7[1] = iVar4;
            FUN_0c60b864(unaff_r7[0x11],0x2cc06298);
            iVar4 = unaff_r7[1];
          }
          else if (iVar4 == -2) {
            iVar7 = (iVar7 - unaff_r7[0xe]) + 1;
            FUN_0c609dbc(unaff_r7[0x11],iVar4 + 1,iVar7,iVar7 >> 0x1f);
            goto LAB_0c62a05a;
          }
          FUN_0c60c4d8(unaff_r7 + 0x54,iVar7,iVar4);
        }
        else {
          if (uVar3 != 0x31) {
            FUN_0c60b864(unaff_r7[0x11],_FUN_0c62a314);
          }
LAB_0c62a05a:
          FUN_0c60c5bc(unaff_r7 + 0x54);
        }
      }
      else {
        FUN_0c60b864(unaff_r7[9],0x2cc06390,0x25);
      }
      iVar4 = unaff_r7[0xd] - ((iVar8 + 2) - iVar2);
      unaff_r7[0xd] = iVar4;
      iVar2 = iVar8 + 2;
    }
  }
  else {
    unaff_r7[1] = unaff_r9;
    while (iVar7 = func_0x0c4c8538(iVar2,0x25,iVar4), iVar7 != 0) {
      FUN_0c60c4d8(unaff_r7 + 0x54,iVar2,iVar7 - iVar2);
      uVar3 = (uint)*(byte *)(iVar7 + 1);
      if (uVar3 == 0x25) {
        uVar3 = unaff_r7[0x56];
        if ((uint)unaff_r7[0x55] <= uVar3) {
          FUN_0c60c4b8(unaff_r7 + 0x54,1);
          uVar3 = unaff_r7[0x56];
        }
        unaff_r7[0x56] = uVar3 + 1;
        *(undefined1 *)(unaff_r7[0x54] + uVar3) = *(undefined1 *)(iVar7 + 1);
      }
      else if (uVar3 == 0x30) {
        FUN_0c60c4d8(unaff_r7 + 0x54,unaff_r7[2],iVar8);
      }
      else if (uVar3 - 0x30 < 10) {
        if ((int)(uVar3 - 0x31) < (int)(uint)*(byte *)(unaff_r7 + 0x13)) {
          iVar4 = unaff_r7[(uVar3 - 0x2e) * 2 + 0xf];
          iVar6 = (unaff_r7 + 0xe)[(uVar3 - 0x2e) * 2];
          if (iVar4 == -1) {
            *unaff_r7 = -1;
            FUN_0c60b864(unaff_r7[0x11],0x2cc06298);
            iVar4 = *unaff_r7;
          }
          else if (iVar4 == -2) {
            iVar4 = (iVar6 - unaff_r7[0xe]) + 1;
            FUN_0c609dbc(unaff_r7[0x11],unaff_r7 + 0xe,iVar4,iVar4 >> 0x1f);
            FUN_0c60c5bc(unaff_r7 + 0x54);
            goto LAB_0c62a1ca;
          }
        }
        else {
          if (uVar3 != 0x31) {
            FUN_0c60b864(unaff_r7[0x11],_FUN_0c62a314);
          }
          iVar6 = unaff_r7[2];
          iVar4 = iVar8;
        }
        FUN_0c60c4d8(unaff_r7 + 0x54,iVar6,iVar4);
      }
      else {
        FUN_0c60b864(unaff_r7[9],0x2cc06390,0x25);
      }
LAB_0c62a1ca:
      iVar4 = unaff_r7[0xd] - ((iVar7 + 2) - iVar2);
      unaff_r7[0xd] = iVar4;
      iVar2 = iVar7 + 2;
    }
    unaff_r9 = unaff_r7[1];
  }
  FUN_0c60c4d8(unaff_r7 + 0x54,iVar2,iVar4);
  unaff_r6 = unaff_r6 | 1;
  goto LAB_0c629f82;
LAB_0c62a0b8:
  if ((char)unaff_r7[0x13] == '\0') {
    iVar2 = (int)param_3 - (int)param_2;
    if (iVar2 == -2) goto LAB_0c62a0c8;
    unaff_r10 = unaff_r7[9];
    puVar5 = param_2;
  }
  else {
    puVar5 = (undefined1 *)unaff_r7[0x14];
    iVar2 = unaff_r7[0x15];
    if (iVar2 == -1) {
      FUN_0c60b864(unaff_r10,0x2cc06298);
      unaff_r10 = unaff_r7[0x11];
    }
    else if (iVar2 == -2) {
      FUN_0c609dbc();
      goto LAB_0c62a0c8;
    }
  }
  FUN_0c609ddc(unaff_r10,puVar5,iVar2);
LAB_0c62a0c8:
  FUN_0c60a034(unaff_r7[9],3);
  iVar2 = FUN_0c6099c8(unaff_r7[9],0xffffffff);
  goto joined_r0x0c629f4e;
}


