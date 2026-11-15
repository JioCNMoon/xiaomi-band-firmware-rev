//  @ 0xc21addc  (thumb)

void FUN_0c21addc(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  undefined4 in_r3;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  if (iRam200bf388 != 0) {
    return;
  }
  uVar8 = *(uint *)(iRam200cad54 + 0xc);
  uVar3 = func_0x0c0e10b8();
  uVar7 = uRam200cac90;
  if (uRam200cac90 == 0) {
LAB_0c21ae10:
    bVar1 = true;
  }
  else {
    uVar7 = uVar8 & 0xffff;
    iVar9 = uVar7 * 0x38;
    do {
      if (7 < uVar7) goto LAB_0c21ae10;
      iVar6 = uRam200cac90 + iVar9;
      puVar2 = (undefined4 *)(iVar6 + 0x1c);
      if (*(char *)(iVar6 + 0x10) == '\x01') {
        puVar2 = (undefined4 *)(iVar6 + 0x18);
      }
      func_0x0c1c1c78(*puVar2,0,0,*(char *)(iVar6 + 0x10),in_r3);
      uVar4 = func_0x0c1d967e(uVar3);
      uVar7 = uVar7 + 1 & 0xffff;
      iVar9 = iVar9 + 0x38;
    } while (uVar4 < 0x11);
    bVar1 = false;
  }
  bVar5 = bVar1;
  if (iRam200cac4c != 0) {
    uVar8 = uVar8 >> 0x10;
    iVar9 = uVar8 * 0xc;
    do {
      if (2 < uVar8) {
        bVar5 = true;
        goto LAB_0c21ae5e;
      }
      puVar2 = (undefined4 *)(iRam200cac4c + iVar9 + 8);
      if (*(char *)(iRam200cac4c + iVar9) == '\x02') {
        puVar2 = (undefined4 *)(iRam200cac4c + iVar9 + 4);
      }
      func_0x0c1c1c78(*puVar2,0,0,*(char *)(iRam200cac4c + iVar9),in_r3);
      uVar4 = func_0x0c1d967e(uVar3);
      uVar8 = uVar8 + 1 & 0xffff;
      iVar9 = iVar9 + 0xc;
    } while (uVar4 < 0x11);
    bVar5 = false;
LAB_0c21ae5e:
    uVar7 = uVar7 | uVar8 << 0x10;
    if (!bVar1) goto LAB_0c21ae7a;
  }
  if ((bVar5) && (iRam200cad54 != 0)) {
    func_0x0c1d8698();
    iRam200cad54 = 0;
  }
LAB_0c21ae7a:
  if (iRam200cad54 != 0) {
    *(uint *)(iRam200cad54 + 0xc) = uVar7;
  }
  return;
}


