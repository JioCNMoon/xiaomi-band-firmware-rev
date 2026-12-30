// FUN_0c07e418 @ 0xc07e418  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c07e418(undefined4 param_1,float param_2,int param_3,int param_4,int param_5,int param_6,
                 char param_7,int *param_8)

{
  short sVar1;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int in_s15;
  int iVar9;
  short sVar2;
  
  iVar9 = (int)param_2;
  if (in_s15 + 0x168 == iVar9) goto LAB_0c07e496;
  if (0x168 < in_s15) {
    in_s15 = in_s15 + -0x168;
  }
  iVar5 = param_5 - param_6;
  if (0x168 < iVar9) {
    iVar9 = iVar9 + -0x168;
  }
  if (param_7 == '\0') {
    iVar8 = 0;
  }
  else {
    iVar8 = param_6 / 2 + 1;
  }
  uVar7 = in_s15 / 0x5a & 0xff;
  uVar6 = iVar9 / 0x5a & 0xff;
  sVar1 = (short)iVar9;
  sVar2 = (short)in_s15;
  if (uVar7 == 4) {
    if ((uVar6 == 4) || (uVar6 == 3)) goto LAB_0c07e5b0;
  }
  else {
    if (uVar6 == 4) {
      if (uVar7 != 3) {
        if (uVar7 == 2) {
LAB_0c07e6bc:
          iVar9 = FUN_0c0aa094((int)(short)(sVar2 + 0x5a));
          *param_8 = (param_3 + (param_5 * iVar9 >> 0xf)) - iVar8;
          param_8[1] = (param_4 - param_5) - iVar8;
          iVar3 = FUN_0c0aa094((int)(short)(sVar1 + 0x5a));
          iVar9 = (int)sVar1;
          param_8[2] = param_3 + (param_5 * iVar3 >> 0xf) + iVar8;
          iVar3 = FUN_0c0aa094(iVar9);
          iVar4 = FUN_0c0aa094((int)sVar2);
          if (iVar5 * iVar3 - iVar5 * iVar4 == 0 || iVar5 * iVar3 < iVar5 * iVar4) {
            iVar9 = (int)sVar2;
          }
          iVar9 = FUN_0c0aa094(iVar9);
          param_8[3] = (iVar9 * iVar5 >> 0xf) + param_4 + iVar8;
          return;
        }
        goto LAB_0c07e496;
      }
LAB_0c07e5b0:
      if (in_s15 <= iVar9) {
        iVar9 = FUN_0c0aa094((int)(short)(sVar2 + 0x5a));
        *param_8 = (param_3 + (iVar5 * iVar9 >> 0xf)) - iVar8;
        iVar9 = FUN_0c0aa094((int)sVar2);
        param_8[1] = (param_4 + (param_5 * iVar9 >> 0xf)) - iVar8;
        iVar9 = FUN_0c0aa094((int)(short)(sVar1 + 0x5a));
        param_8[2] = param_3 + (param_5 * iVar9 >> 0xf) + iVar8;
        iVar9 = FUN_0c0aa094((int)sVar1);
        param_8[3] = param_4 + (iVar5 * iVar9 >> 0xf) + iVar8;
        return;
      }
      goto LAB_0c07e496;
    }
    if ((uVar7 == uVar6) && (in_s15 <= iVar9)) {
      switch(uVar7) {
      case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 1:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 2:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      default:
        return;
      }
    }
    if (uVar7 == 0) {
      if (uVar6 == 1) {
        iVar9 = FUN_0c0aa094((int)(short)(sVar1 + 0x5a));
        *param_8 = (param_3 + (param_5 * iVar9 >> 0xf)) - iVar8;
        iVar3 = FUN_0c0aa094((int)sVar1);
        iVar9 = (int)sVar2;
        iVar4 = FUN_0c0aa094(iVar9);
        if (iVar3 < iVar4) {
          iVar9 = (int)sVar1;
        }
        iVar9 = FUN_0c0aa094(iVar9);
        param_8[1] = (param_4 + (iVar9 * iVar5 >> 0xf)) - iVar8;
        iVar9 = FUN_0c0aa094((int)(short)(sVar2 + 0x5a));
        param_8[3] = param_4 + param_5 + iVar8;
        param_8[2] = param_3 + (param_5 * iVar9 >> 0xf) + iVar8;
        return;
      }
      goto LAB_0c07e496;
    }
    if (uVar7 == 1) {
      if (uVar6 != 2) goto LAB_0c07e496;
      *param_8 = (param_3 - param_5) - iVar8;
      iVar9 = FUN_0c0aa094((int)sVar1);
      param_8[1] = (param_4 + (param_5 * iVar9 >> 0xf)) - iVar8;
      iVar9 = (int)(short)(sVar2 + 0x5a);
      iVar3 = FUN_0c0aa094(iVar9);
      iVar4 = FUN_0c0aa094((int)(short)(sVar1 + 0x5a));
      if (iVar3 <= iVar4) {
        iVar9 = (int)(short)(sVar1 + 0x5a);
      }
      iVar9 = FUN_0c0aa094(iVar9);
      param_8[2] = param_3 + (iVar9 * iVar5 >> 0xf) + iVar8;
      sVar1 = sVar2;
      goto LAB_0c07e532;
    }
    if (uVar7 == 2) {
      if (uVar6 == 3) goto LAB_0c07e6bc;
      goto LAB_0c07e496;
    }
    if (uVar7 != 3) goto LAB_0c07e496;
  }
  if (uVar6 == 0) {
    iVar9 = (int)(short)(sVar1 + 0x5a);
    iVar3 = FUN_0c0aa094(iVar9);
    iVar4 = FUN_0c0aa094((int)(short)(sVar2 + 0x5a));
    if (iVar4 <= iVar3) {
      iVar9 = (int)(short)(sVar2 + 0x5a);
    }
    iVar9 = FUN_0c0aa094(iVar9);
    *param_8 = (param_3 + (iVar9 * iVar5 >> 0xf)) - iVar8;
    iVar9 = FUN_0c0aa094((int)sVar2);
    param_8[2] = param_3 + param_5 + iVar8;
    param_8[1] = (param_4 + (param_5 * iVar9 >> 0xf)) - iVar8;
LAB_0c07e532:
    iVar9 = FUN_0c0aa094((int)sVar1);
    param_8[3] = param_4 + (param_5 * iVar9 >> 0xf) + iVar8;
    return;
  }
LAB_0c07e496:
  *param_8 = param_3 - param_5;
  param_8[1] = param_4 - param_5;
  param_8[2] = param_5 + param_3;
  param_8[3] = param_5 + param_4;
  return;
}


