// FUN_0c9d2210 @ 0xc9d2210  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca6c0dc) */

undefined4 FUN_0c9d2210(void)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  piVar2 = piRam2012706c;
  uVar6 = 0;
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    uVar6 = getBasePriority();
  }
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    setBasePriority(0x80);
  }
  if (iRam20127074 == 0) {
    bVar7 = (bool)isCurrentModePrivileged();
    if (bVar7) {
      setBasePriority(uVar6 & 0xff);
    }
    return 0xffffffea;
  }
  *(int **)(iRam20127068 + 4) = piRam2012706c;
  bVar7 = iRam20135940 == 0x20127068;
  *piVar2 = iRam20127068;
  iRam20127074 = 0;
  if ((bVar7) && (cRam20135920 == '\0')) {
    if (iRam20135940 == 0x20135940) {
      FUN_0ca625c8(0x20135928);
    }
    else {
      uVar5 = *(uint *)(iRam20135940 + 0x10) - uRam20135918;
      iVar3 = (*(int *)(iRam20135940 + 0x14) - iRam2013591c) -
              (uint)(*(uint *)(iRam20135940 + 0x10) < uRam20135918);
      if ((int)((0x29f1 - iVar3) - (uint)(0x6b11c6d1 < uVar5)) < 0 ==
          (SBORROW4(0x29f1,iVar3) != SBORROW4(0x29f1 - iVar3,(uint)(0x6b11c6d1 < uVar5)))) {
        if (iVar3 < 0) {
          uVar5 = 0;
          iVar3 = 0;
        }
        lVar1 = (ulonglong)(uVar5 + uRam20135918) * 100000;
        uVar4 = (undefined4)lVar1;
        iVar3 = (iRam2013591c + iVar3 + (uint)CARRY4(uVar5,uRam20135918)) * 100000 +
                (int)((ulonglong)lVar1 >> 0x20);
      }
      else {
        uVar4 = (undefined4)((ulonglong)uRam20135918 * 100000);
        iVar3 = iRam2013591c * 100000 + (int)((ulonglong)uRam20135918 * 100000 >> 0x20) + 0x40000000
        ;
      }
      FUN_0ca627e0(0x20135928,&UNK_0ca6bdd9,uVar4,iVar3,in_r3);
    }
  }
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    setBasePriority(uVar6 & 0xff);
  }
  return 0;
}


