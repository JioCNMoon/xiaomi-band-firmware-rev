// FUN_0c4d3194 @ 0xc4d3194  (thumb)

void FUN_0c4d3194(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uStack_10;
  uint uStack_c;
  
  cVar2 = cRam200ee518;
  cVar1 = cRam200ee4e0;
  if (cRam200ee4e0 == '\0') {
    if (cRam200ee518 == '\0') {
      return;
    }
    iVar3 = 1;
    uStack_10 = uRam200ee54c;
joined_r0x0c4d31fe:
    if ((cRam200ee518 == '\0') || (uStack_10 != uRam200ee54c)) goto LAB_0c4d31d0;
    iVar4 = 1;
  }
  else {
    uStack_10 = uRam200ee514;
    if (cRam200ee518 == '\0') {
      iVar3 = 1;
      if (cRam200ee4e0 != '\0') goto LAB_0c4d31ba;
      goto joined_r0x0c4d31fe;
    }
    iVar3 = 2;
    uStack_c = uRam200ee54c;
    if (uRam200ee54c < uRam200ee514) {
      uStack_10 = uRam200ee54c;
      uStack_c = uRam200ee514;
    }
    if (cRam200ee4e0 == '\0') goto joined_r0x0c4d31fe;
LAB_0c4d31ba:
    if (uRam200ee514 != uStack_10) goto joined_r0x0c4d31fe;
    iVar4 = 0;
  }
  *(undefined4 *)(iVar4 * 0x38 + 0x200ee514) = 1;
LAB_0c4d31d0:
  if (iVar3 == 2) {
    if ((cVar1 == '\0') || (uRam200ee514 != uStack_c)) {
      if (cVar2 == '\0') {
        return;
      }
      if (uRam200ee54c != uStack_c) {
        return;
      }
      iVar3 = 1;
    }
    else {
      iVar3 = 0;
    }
    *(undefined4 *)(iVar3 * 0x38 + 0x200ee514) = 2;
  }
  return;
}


