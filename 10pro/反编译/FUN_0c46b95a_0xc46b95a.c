// FUN_0c46b95a @ 0xc46b95a  (thumb)

void FUN_0c46b95a(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int unaff_r5;
  undefined4 unaff_r6;
  char cVar6;
  undefined4 in_cr9;
  
  iVar2 = coprocessor_movefromRt(0xc,0xb,in_cr9);
  iVar5 = coprocessor_movefromRt2(0xc,0xb,in_cr9);
  if (!SBORROW4(unaff_r5 + iVar5,0xd2)) {
    uRam20110f02 = 1;
    FUN_0c46b360();
    uRam20110f02 = (char)unaff_r5;
    return;
  }
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = unaff_r5;
  *(undefined4 *)(iVar2 + 8) = unaff_r6;
  if ((iRam20110f70 != 0) && (cRam20110f41 != '\0')) {
    if (cRam200d11b0 == '\0') {
      cRam200d11b0 = 1;
      return;
    }
    uVar3 = (uint)bRam00000011;
    if (uVar3 == 4) {
      if (bRam0000002d != 0) {
        cVar6 = '\0';
        piVar4 = piRam00000029;
        do {
          iVar2 = *piVar4;
          piVar1 = piVar4 + 1;
          piVar4 = piVar4 + 2;
          if (iRam20110f3c == *piVar1 && iRam20110f38 == iVar2) {
            cVar6 = cRam200d11b0;
          }
        } while (piRam00000029 + (uint)bRam0000002d * 2 != piVar4);
        if (cVar6 == '\0') {
          return;
        }
        goto LAB_0c46b9ba;
      }
    }
    else if (uVar3 < 5) {
      if ((uVar3 - 2 < 2) && (iRam0000001d == iRam20110f3c && iRam00000019 == iRam20110f38)) {
LAB_0c46b9ba:
        FUN_0c9d9860(0x140000);
        return;
      }
    }
    else if (uVar3 == 5) goto LAB_0c46b9ba;
  }
  return;
}


