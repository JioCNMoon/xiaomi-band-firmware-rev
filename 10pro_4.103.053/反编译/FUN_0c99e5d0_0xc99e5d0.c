// FUN_0c99e5d0 @ 0xc99e5d0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9a77aa) */
/* WARNING: Removing unreachable block (ram,0x0c9a77ae) */
/* WARNING: Removing unreachable block (ram,0x0c9a77b4) */
/* WARNING: Removing unreachable block (ram,0x0c99e5aa) */
/* WARNING: Removing unreachable block (ram,0x0c99e52a) */
/* WARNING: Removing unreachable block (ram,0x0c99fb34) */

int FUN_0c99e5d0(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auStack_c4 [2];
  undefined1 uStack_c2;
  char cStack_bf;
  char acStack_be [2];
  undefined1 auStack_bc [8];
  char acStack_b4 [7];
  char acStack_ad [116];
  undefined1 auStack_39 [5];
  undefined4 auStack_34 [3];
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 != 1) {
    if (param_1 == 2) {
      if ((*(char *)(param_2 + 1) == '\0') || (*(char *)(param_2 + 1) == '\x03')) {
        cRam2011e7bd = '\0';
      }
      if ((int)(uRam2011e778 << 0x19) < 0) {
        uRam2011e778 = uRam2011e778 & 0xffffffbf;
        auStack_bc[0] = *(byte *)(param_2 + 1) - 1 < 2;
        param_1 = (*pcRam2011e79c)(6,auStack_bc);
      }
      uRam2011e7cc = 0;
      if ((uRam2011e778 & 4) == 0) {
        param_1 = FUN_0c99faa8(uRam2011e7a8);
        uRam2011e7a8 = 0xffff;
        if ((int)(uRam2011e778 << 0x1c) < 0) {
          uRam2011e778 = uRam2011e778 & 0xfffffff7;
          auStack_bc[0] = 0;
          param_1 = (*pcRam2011e79c)(1,auStack_bc);
        }
      }
    }
    return param_1;
  }
  if (cRam2011e7c5 == '\0') {
    uRam2011e7cc = *(undefined1 *)(param_2 + 0x10);
  }
  iRam2011e7ac = FUN_0c99c990(0x9b);
  if (iRam2011e7ac == 0) {
    uVar3 = (uint)bRam2011e7c4;
    auStack_39[0] = 3;
    if ((uVar3 != 0) && (uVar3 != 1)) {
      auStack_34[0] = uRam2ce121b4;
      auStack_34[1] = uRam2ce121b8;
      auStack_34[2] = uRam2ce121bc;
      uStack_28 = uRam2ce121c0;
      uStack_24 = uRam2ce121c4;
      iStack_20 = uRam2ce121c8;
      uStack_1c = uRam2ce121cc;
      uStack_18 = uRam2ce121d0;
      uStack_14 = uRam2ce121d4;
      if (uVar3 < 9) {
        (*(code *)auStack_34[uVar3])(6,auStack_39);
      }
      return 0;
    }
    return 3;
  }
  func_0x0cbbb388(iRam2011e7ac,param_2,0x9b);
  uVar3 = (uint)bRam2011e7c8;
  if (uVar3 == 5) {
    if ((cRam2011e7c7 != '\x03') || ((cRam2011e648 == '\x01' && (cRam2011e9d6 == '\0'))))
    goto LAB_0c99e69e;
    if (-1 < (int)(uRam2011e778 << 0x12)) {
      return uRam2011e778 << 0x12;
    }
  }
  else {
    if ((uVar3 - 2 < 3) || (uVar3 == 0x80)) {
      uStack_1c = CONCAT31(uStack_1c._1_3_,1);
      uStack_28 = CONCAT22(uStack_28._2_2_,0x301);
      iStack_20 = param_2;
      iVar1 = FUN_0c9a7598(&uStack_28);
      return iVar1;
    }
LAB_0c99e69e:
    FUN_0c9a95cc(0xc99e04d);
  }
  if (iRam2011e7ac == 0) {
    return 0;
  }
  if (bRam2011e7c4 < 2) {
    if (bRam2011e7c8 != 5) {
      FUN_0c99fb14(3);
    }
    goto LAB_0c99e4fc;
  }
  func_0x0cbbb388(auStack_c4,iRam2011e7ac,0x9b);
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  switch(uStack_c2) {
  case 0:
    if (cStack_bf != '\0') {
      pcVar2 = acStack_be;
      cRam2011e7bd = cStack_bf;
      break;
    }
    uRam2011e7b4 = 0;
    cRam2011e7bd = '\0';
    goto code_r0x0c99e554;
  case 1:
    cRam2011e7bd = '\x04';
    pcVar2 = acStack_b4;
    break;
  case 2:
    cRam2011e7bd = '\b';
    pcVar2 = acStack_ad;
    break;
  default:
    uRam2011e7b4 = uStack_c2;
    cRam2011e7bd = '\0';
    goto code_r0x0c99e554;
  case 6:
    cRam2011e7bd = '\b';
    pcVar2 = &cStack_bf;
  }
  uRam2011e7b4 = uStack_c2;
  func_0x0cbbb388(0x2011e7b5,pcVar2,cRam2011e7bd);
code_r0x0c99e554:
  uRam2011e778 = uRam2011e778 | 0x40;
  if (-1 < (int)((uint)uRam2011e7c2 << 0x1c)) {
    (*pcRam2011e79c)(5,auStack_c4);
  }
LAB_0c99e4fc:
  iVar1 = FUN_0c99cc54(iRam2011e7ac);
  iRam2011e7ac = 0;
  return iVar1;
}


