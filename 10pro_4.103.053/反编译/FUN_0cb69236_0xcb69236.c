// FUN_0cb69236 @ 0xcb69236  (thumb)

void FUN_0cb69236(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = param_2 + (param_4 - 1U & 0xff) * 0x10 + 10;
  do {
    while( true ) {
      uVar1 = *(undefined1 *)(iVar6 + 6);
      uVar3 = *(undefined1 *)(iVar6 + -2);
      uVar2 = *(ushort *)(iVar6 + 4);
      uVar4 = FUN_0cb5fba0(*piRam2014f51c + 8);
      if (0x80 < uVar4) break;
      iVar7 = FUN_0cb6a16c(iVar6 + -8,0,0x42);
      *(undefined1 *)(iVar7 + 0x4f) = uVar3;
      iVar5 = iVar6 + -0x10;
      FUN_0cb69eb8(1,iVar7,iVar6,uVar1,0,0);
      *(ushort *)(iVar7 + 0x4c) = uVar2 | 0x8000;
      iVar6 = iVar5;
      if (iVar5 == param_2 + -6) {
        return;
      }
    }
    iVar7 = iVar6 + -0x10;
    FUN_0cb5f1e4(0x2cd1f2f0,*(undefined1 *)(iVar6 + -3),*(undefined1 *)(iVar6 + -4),
                 *(undefined1 *)(iVar6 + -5),*(undefined1 *)(iVar6 + -6),*(undefined1 *)(iVar6 + -7)
                 ,*(undefined1 *)(iVar6 + -8),uVar1);
    iVar6 = iVar7;
  } while (iVar7 != param_2 + -6);
  return;
}


