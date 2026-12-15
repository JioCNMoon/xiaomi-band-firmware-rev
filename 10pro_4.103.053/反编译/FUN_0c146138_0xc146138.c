// FUN_0c146138 @ 0xc146138  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c146138(float param_1,float param_2,int param_3,int param_4,int param_5,int param_6,
                 char param_7,int *param_8)

{
  short sVar1;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short sVar2;
  
  iVar8 = (int)param_1;
  iVar9 = (int)param_2;
  if (iVar8 + 0x168 == iVar9) goto LAB_0c1461ba;
  if (0x168 < iVar8) {
    iVar8 = iVar8 + -0x168;
  }
  iVar4 = param_5 - param_6;
  if (0x168 < iVar9) {
    iVar9 = iVar9 + -0x168;
  }
  if (param_7 == '\0') {
    iVar7 = 0;
  }
  else {
    iVar7 = param_6 / 2 + 1;
  }
  uVar6 = iVar8 / 0x5a & 0xff;
  uVar5 = iVar9 / 0x5a & 0xff;
  sVar1 = (short)iVar9;
  sVar2 = (short)iVar8;
  if (uVar6 == 4) {
    if ((uVar5 == 4) || (uVar5 == 3)) goto LAB_0c1462d4;
  }
  else {
    if (uVar5 == 4) {
      if (uVar6 != 3) {
        if (uVar6 == 2) {
LAB_0c1463e0:
          iVar9 = FUN_0c175e00((int)(short)(sVar2 + 0x5a));
          *param_8 = (param_3 + (param_5 * iVar9 >> 0xf)) - iVar7;
          param_8[1] = (param_4 - param_5) - iVar7;
          iVar8 = FUN_0c175e00((int)(short)(sVar1 + 0x5a));
          iVar9 = (int)sVar1;
          param_8[2] = param_3 + (param_5 * iVar8 >> 0xf) + iVar7;
          iVar8 = FUN_0c175e00(iVar9);
          iVar3 = FUN_0c175e00((int)sVar2);
          if (iVar4 * iVar8 - iVar4 * iVar3 == 0 || iVar4 * iVar8 < iVar4 * iVar3) {
            iVar9 = (int)sVar2;
          }
          iVar9 = FUN_0c175e00(iVar9);
          param_8[3] = (iVar9 * iVar4 >> 0xf) + param_4 + iVar7;
          return;
        }
        goto LAB_0c1461ba;
      }
LAB_0c1462d4:
      if (iVar8 <= iVar9) {
        iVar9 = FUN_0c175e00((int)(short)(sVar2 + 0x5a));
        *param_8 = (param_3 + (iVar4 * iVar9 >> 0xf)) - iVar7;
        iVar9 = FUN_0c175e00((int)sVar2);
        param_8[1] = (param_4 + (param_5 * iVar9 >> 0xf)) - iVar7;
        iVar9 = FUN_0c175e00((int)(short)(sVar1 + 0x5a));
        param_8[2] = param_3 + (param_5 * iVar9 >> 0xf) + iVar7;
        iVar9 = FUN_0c175e00((int)sVar1);
        param_8[3] = param_4 + (iVar4 * iVar9 >> 0xf) + iVar7;
        return;
      }
      goto LAB_0c1461ba;
    }
    if ((uVar6 == uVar5) && (iVar8 <= iVar9)) {
      switch(uVar6) {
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
    if (uVar6 == 0) {
      if (uVar5 == 1) {
        iVar9 = FUN_0c175e00((int)(short)(sVar1 + 0x5a));
        *param_8 = (param_3 + (param_5 * iVar9 >> 0xf)) - iVar7;
        iVar8 = FUN_0c175e00((int)sVar1);
        iVar9 = (int)sVar2;
        iVar3 = FUN_0c175e00(iVar9);
        if (iVar8 < iVar3) {
          iVar9 = (int)sVar1;
        }
        iVar9 = FUN_0c175e00(iVar9);
        param_8[1] = (param_4 + (iVar9 * iVar4 >> 0xf)) - iVar7;
        iVar9 = FUN_0c175e00((int)(short)(sVar2 + 0x5a));
        param_8[3] = param_4 + param_5 + iVar7;
        param_8[2] = param_3 + (param_5 * iVar9 >> 0xf) + iVar7;
        return;
      }
      goto LAB_0c1461ba;
    }
    if (uVar6 == 1) {
      if (uVar5 != 2) goto LAB_0c1461ba;
      *param_8 = (param_3 - param_5) - iVar7;
      iVar9 = FUN_0c175e00((int)sVar1);
      param_8[1] = (param_4 + (param_5 * iVar9 >> 0xf)) - iVar7;
      iVar9 = (int)(short)(sVar2 + 0x5a);
      iVar8 = FUN_0c175e00(iVar9);
      iVar3 = FUN_0c175e00((int)(short)(sVar1 + 0x5a));
      if (iVar8 <= iVar3) {
        iVar9 = (int)(short)(sVar1 + 0x5a);
      }
      iVar9 = FUN_0c175e00(iVar9);
      param_8[2] = param_3 + (iVar9 * iVar4 >> 0xf) + iVar7;
      sVar1 = sVar2;
      goto LAB_0c146256;
    }
    if (uVar6 == 2) {
      if (uVar5 == 3) goto LAB_0c1463e0;
      goto LAB_0c1461ba;
    }
    if (uVar6 != 3) goto LAB_0c1461ba;
  }
  if (uVar5 == 0) {
    iVar9 = (int)(short)(sVar1 + 0x5a);
    iVar8 = FUN_0c175e00(iVar9);
    iVar3 = FUN_0c175e00((int)(short)(sVar2 + 0x5a));
    if (iVar3 <= iVar8) {
      iVar9 = (int)(short)(sVar2 + 0x5a);
    }
    iVar9 = FUN_0c175e00(iVar9);
    *param_8 = (param_3 + (iVar9 * iVar4 >> 0xf)) - iVar7;
    iVar9 = FUN_0c175e00((int)sVar2);
    param_8[2] = param_3 + param_5 + iVar7;
    param_8[1] = (param_4 + (param_5 * iVar9 >> 0xf)) - iVar7;
LAB_0c146256:
    iVar9 = FUN_0c175e00((int)sVar1);
    param_8[3] = param_4 + (param_5 * iVar9 >> 0xf) + iVar7;
    return;
  }
LAB_0c1461ba:
  *param_8 = param_3 - param_5;
  param_8[1] = param_4 - param_5;
  param_8[2] = param_5 + param_3;
  param_8[3] = param_5 + param_4;
  return;
}


