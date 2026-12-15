// FUN_0c774184 @ 0xc774184  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7e364a) */

void FUN_0c774184(undefined4 param_1)

{
  longlong lVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  FUN_0ca61a5c(2,&uStack_38);
  uVar3 = uRam200e3580;
  bVar2 = bRam200e357e;
  lVar1 = CONCAT44(uRam200e359c,uRam200e3598);
  uVar6 = iStack_30 / 1000000;
  uVar7 = uStack_38 * 1000 + uVar6;
  uVar8 = ((iStack_34 +
           ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
            (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
           (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
          ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar6);
  uVar6 = uRam200e358c;
  do {
    uVar6 = uVar6 + 1;
    uVar4 = (uint)((ulonglong)bVar2 * (ulonglong)uVar6);
    iVar5 = (int)((ulonglong)bVar2 * (ulonglong)uVar6 >> 0x20);
    iVar5 = iVar5 + ((((iVar5 << 5 | uVar4 >> 0x1b) - iVar5) - (uint)(uVar4 * 0x20 < uVar4)) * 4 |
                    uVar4 * 0x1f >> 0x1e) + (uint)CARRY4(uVar4 * 0x7c,uVar4);
    lVar9 = FUN_0ca9dd58(uVar4 * 60000,
                         (((iVar5 * 0x10 | uVar4 * 0x7d >> 0x1c) - iVar5) -
                         (uint)(uVar4 * 2000 < uVar4 * 0x7d)) * 0x20 | uVar4 * 0x753 >> 0x1b,uVar3,0
                        );
    lVar9 = lVar9 + lVar1;
    uVar4 = (uint)((ulonglong)lVar9 >> 0x20);
  } while (uVar4 < uVar8 || uVar8 - uVar4 < (uint)((uint)lVar9 <= uVar7));
  lVar9 = lVar9 - CONCAT44(uVar8,uVar7);
  uRam200e358c = uVar6;
  FUN_0c280bc0(param_1,0xc774185,(int)lVar9,(int)((ulonglong)lVar9 >> 0x20),0,0);
  if (cRam200e3584 == '\x06') {
    return;
  }
  FUN_0c8fb0e8(&stack0xffffffe4);
  return;
}


