// FUN_0c5364f4 @ 0xc5364f4  (thumb)

void FUN_0c5364f4(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined1 uStack_3c;
  uint uStack_38;
  undefined *puStack_30;
  undefined *puStack_24;
  
  if (iRam20119aa0 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f2b8,0x2cb91d64);
    return;
  }
  iVar3 = FUN_0c9a131c();
  if (iVar3 == 0) {
    return;
  }
  iVar3 = *(int *)(iVar3 + 0x24);
  if (iVar3 == 0) {
    return;
  }
  bVar1 = *(byte *)(iVar3 + 0x93);
  if (*(char *)(iVar3 + 0x92) == '\0') {
    FUN_0c130d20(3,0x2cbcc848,0x2cbcc83c,0x2cd2f2b8,iVar3 + 8);
    return;
  }
  puVar9 = (undefined4 *)(iVar3 + 8);
  puVar8 = (undefined4 *)0x20119a38;
  do {
    uVar4 = *puVar9;
    uVar5 = puVar9[1];
    uVar6 = puVar9[2];
    uVar7 = puVar9[3];
    puVar9 = puVar9 + 4;
    *puVar8 = uVar4;
    puVar8[1] = uVar5;
    puVar8[2] = uVar6;
    puVar8[3] = uVar7;
    puVar8 = puVar8 + 4;
  } while (puVar9 != (undefined4 *)(iVar3 + 0x48));
  cRam20119a78 = cRam20119aac;
  func_0x0c4c8980(auStack_44,0,0x2c);
  if (bVar1 == 0) {
    iVar3 = FUN_0c53e608(0x2cbcbd8c);
    if ((iVar3 == 1) && (iVar3 = FUN_0c53e61c(0x2cbcbd8c,0x20119a79,1), iVar3 == 1))
    goto LAB_0c5365f2;
LAB_0c53656a:
    cRam20119a79 = '\0';
    cVar2 = cRam20119aac;
joined_r0x0c5365fe:
    if (cVar2 == '\0') {
      uStack_40 = 3;
      uStack_38 = (uint)bVar1;
      goto LAB_0c536580;
    }
  }
  else {
    iVar3 = FUN_0c53e608(0x2cbcbd30);
    if ((iVar3 != 1) || (iVar3 = FUN_0c53e61c(0x2cbcbd30,0x20119a79,1), iVar3 != 1))
    goto LAB_0c53656a;
LAB_0c5365f2:
    cVar2 = cRam20119a79;
    if (cRam20119aac == '\0') goto joined_r0x0c5365fe;
  }
  uStack_40 = 2;
  puStack_30 = &UNK_0ca461f1;
  puStack_24 = &UNK_0ca4621d;
LAB_0c536580:
  uStack_3e = 2;
  uStack_3c = 9;
  (*pcRam200eb6e4)(auStack_44);
  return;
}


