/* CURLOPT_TLSAUTH_USERNAME @ 0xc2ec34c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CURLOPT_TLSAUTH_USERNAME(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  code *pcVar3;
  undefined1 in_ZR;
  undefined1 in_CY;
  
code_r0x0c2ec34c:
  pcVar3 = _DAT_0c2ec39c;
  if ((bool)in_CY && !(bool)in_ZR) goto LAB_0c2ec296;
LAB_0c2ec30e:
  (*pcVar3)(0,0xffffffff,param_3,unaff_r4 + 3);
code_r0x0c2ec220:
  func_0x0c13904c(unaff_r4);
  func_0x0c21cdfc();
  unaff_r4 = *(int **)(unaff_r8 + 0x50);
  if (unaff_r4 == unaff_r5) {
    func_0x0c21ce18();
    return;
  }
  iVar1 = *unaff_r4;
  *(int *)unaff_r4[1] = iVar1;
  *(int *)(iVar1 + 4) = unaff_r4[1];
  *unaff_r4 = 0;
  unaff_r4[1] = 0;
  func_0x0c21ce18();
  param_3 = unaff_r4[2];
  uVar2 = unaff_r4[3];
  if (0x105 < uVar2) {
    pcVar3 = pcRam0c2ec388;
    if (uVar2 < 0x115) goto LAB_0c2ec30e;
    if (unaff_r6 < uVar2) {
      if (uVar2 < uRam0c2ec358) goto LAB_0c2ec30e;
      if (uRam0c2ec35c < uVar2) {
        pcVar3 = pcRam0c2ec394;
        if (uVar2 < uRam0c2ec360) goto LAB_0c2ec30e;
        if (0x1060000 < uVar2) {
          pcVar3 = pcRam0c2ec38c;
          if (uVar2 < uRam0c2ec364) goto LAB_0c2ec30e;
          if (uRam0c2ec368 < uVar2) {
            pcVar3 = pcRam0c2ec390;
            if ((uVar2 < uRam0c2ec36c) ||
               ((0x11a0000 < uVar2 && (pcVar3 = pcRam0c2ec398, uVar2 < uRam0c2ec36c + 0x10000))))
            goto LAB_0c2ec30e;
          }
          else if (0x1160000 < uVar2) {
            pcVar3 = pcRam0c2ec384;
            if (uVar2 < uRam0c2ec374) goto LAB_0c2ec30e;
            if (uRam0c2ec378 < uVar2) {
              in_CY = uRam0c2ec37c <= uVar2;
              in_ZR = uVar2 == uRam0c2ec37c;
              goto code_r0x0c2ec34c;
            }
          }
        }
      }
    }
    else if (0x116 < uVar2) {
      pcVar3 = pcRam0c2ec394;
      if (uVar2 < 0x119) goto LAB_0c2ec30e;
      if (uVar2 < 0x167) {
        if ((0x120 < uVar2) &&
           ((pcVar3 = pcRam0c2ec390, uVar2 < 0x12d ||
            ((0x12e < uVar2 &&
             ((pcVar3 = pcRam0c2ec398, uVar2 < 0x13a || (pcVar3 = _DAT_0c2ec39c, uVar2 - 0x155 < 6))
             )))))) goto LAB_0c2ec30e;
      }
      else {
        pcVar3 = pcRam0c2ec38c;
        if ((uVar2 < 0x16a) || ((0x16b < uVar2 && (pcVar3 = pcRam0c2ec384, uVar2 < 0x16e))))
        goto LAB_0c2ec30e;
      }
    }
  }
LAB_0c2ec296:
  iVar1 = func_0x0c3042f8(3);
  if (iVar1 != 0) {
    func_0x0c130d74(3,uRam0c2ec370);
  }
  goto code_r0x0c2ec220;
}

