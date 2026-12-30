// FUN_0c16f9dc @ 0xc16f9dc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c16f9d2) */

void FUN_0c16f9dc(uint param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  undefined8 uVar8;
  
  puVar6 = *(uint **)(param_3 + 0x2ccdac18);
  iVar4 = param_1 * 0x78;
  if (*(char *)(iVar4 + 0x200fe722) == '\0') {
    *(undefined1 *)(iVar4 + 0x200fe722) = 0;
    *(undefined1 *)(iVar4 + 0x200fe721) = *(undefined1 *)(iVar4 + 0x200fe720);
    *(undefined1 *)(iVar4 + 0x200fe6bc) = 1;
    uVar2 = func_0x0c4c8818();
    uVar5 = (uint)bRam200fe6ac & ~(1 << (param_1 & 0xff));
    bRam200fe6ac = (byte)uVar5;
    if (uVar5 == 0) {
      func_0x0c4c9450(2);
    }
    (*(code *)0x29cf13)(uVar2);
    return;
  }
  uVar3 = (uint)*(byte *)(iVar4 + 0x200fe721);
  uVar8 = CONCAT44(iVar4 + 0x200fe6b0,uVar3);
  uVar5 = param_1;
  if (uVar3 < 2) goto LAB_0c16fa2c;
  func_0x0c4c83c0(0x13,0x2cccf2e2,0x2ccdabc6,param_1,uVar3,param_2);
  uVar2 = 0x45d;
  iVar4 = 0x2cccf2f5;
  while( true ) {
    uVar8 = FUN_0c124180(0x2ccdabb1,uVar2);
    uVar5 = uVar3;
LAB_0c16fa2c:
    uVar3 = uVar5;
    iVar4 = (int)uVar8 * 0x30 + iVar4;
    cVar1 = *(char *)(iVar4 + 0x200fe6dc);
    if (*(int *)(iVar4 + 0x200fe6c0) != 0) break;
    uVar5 = (uint)*(byte *)((int)((ulonglong)uVar8 >> 0x20) + 1) << 0x1d;
    if (-1 < (int)uVar5) goto LAB_0c16fa40;
    func_0x0c4c83c0(0x11,0x2cccf31e,param_1);
    uVar2 = 0x465;
    iVar4 = 0x2cccf347;
  }
  uVar5 = 2;
  puVar6[0xf] = 2;
LAB_0c16fa40:
  bVar7 = cVar1 == '\x02';
  if (bVar7) {
    uVar5 = 5;
  }
  if (bVar7) {
    puVar6[0xe] = uVar5;
  }
  puVar6[0xc] = 0xaff;
  if ((int)(puVar6[0x27] << 0x1f) < 0) {
    return;
  }
  *puVar6 = *puVar6 | 0x20;
  if ((int)((uint)*(byte *)(param_1 * 0x78 + 0x200fe6b1) << 0x1d) < 0) {
    iVar4 = (int)uVar8 * 0x30 + param_1 * 0x78;
    FUN_0c16f9b0(puVar6,*(undefined2 *)(iVar4 + 0x200fe6d6),0x30,iVar4,uVar3);
  }
  puVar6[0x1b] = puVar6[0x1b] | 1;
  return;
}


