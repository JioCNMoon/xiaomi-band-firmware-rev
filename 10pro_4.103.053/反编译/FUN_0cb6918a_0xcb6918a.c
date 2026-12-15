// FUN_0cb6918a @ 0xcb6918a  (thumb)

void FUN_0cb6918a(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_2 + (param_4 - 1U & 0xff) * 0x10 + 0xc;
  do {
    while( true ) {
      uVar2 = *(undefined1 *)(iVar5 + -4);
      uVar1 = *(ushort *)(iVar5 + 4);
      uVar3 = FUN_0cb5fba0(*piRam2014f51c + 8);
      if (0x80 < uVar3) break;
      iVar6 = FUN_0cb6a16c(iVar5 + -10,0,0x42);
      *(undefined1 *)(iVar6 + 0x4f) = uVar2;
      iVar4 = iVar5 + -0x10;
      FUN_0cb69eb8(1,iVar6,iVar5,0,0,0);
      *(ushort *)(iVar6 + 0x4c) = uVar1 | 0x8000;
      iVar5 = iVar4;
      if (iVar4 == param_2 + -4) {
        return;
      }
    }
    iVar6 = iVar5 + -0x10;
    FUN_0cb5f1e4(0x2cd1f2f0,*(undefined1 *)(iVar5 + -5),*(undefined1 *)(iVar5 + -6),
                 *(undefined1 *)(iVar5 + -7),*(undefined1 *)(iVar5 + -8),*(undefined1 *)(iVar5 + -9)
                 ,*(undefined1 *)(iVar5 + -10),0);
    iVar5 = iVar6;
  } while (iVar6 != param_2 + -4);
  return;
}


