// FUN_0c690074 @ 0xc690074  (thumb)

void FUN_0c690074(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  int iStack_64;
  undefined8 uStack_60;
  undefined1 auStack_54 [12];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  
  FUN_0ca4ef40(6,0,0x2cc62330,0x2cc61a9c);
  uVar1 = func_0x0c596e18(0x2010847c,0,0x14d);
  FUN_0c68c6ac(uVar1,0x14d);
  FUN_0c68df1c();
  FUN_0c68cd8c();
  FUN_0c6901d8(0);
  uVar7 = 0;
  iStack_64 = 0;
  iVar2 = FUN_0c68f07c();
  if ((iVar2 != 0) && (iVar2 = FUN_0c68cd78(), iVar2 != 0)) {
    if ((*(char *)(iVar2 + 0x2c) != '\x01') && (uVar7 = (uint)*(byte *)(iVar2 + 0x48), uVar7 != 1))
    {
      if (*(char *)(iVar2 + 100) != '\x01') goto LAB_0c68f9b0;
      uVar7 = 2;
    }
    iVar2 = iVar2 + uVar7 * 0x1c;
    uVar7 = *(uint *)(iVar2 + 0x14);
    uVar8 = *(uint *)(iVar2 + 0x18);
    if (((uVar7 & 0xffff) != 0) && ((uVar8 & 0xffff) != 0)) {
      uStack_60 = FUN_0ca4fa14(0);
      uVar7 = uVar7 & 0xffff;
      FUN_0ca52f8c(&uStack_60,auStack_54);
      uVar10 = iStack_44 + 1;
      iVar2 = iStack_40 + 0x76c;
      uVar8 = uVar8 & 0xffff;
      if (((int)uVar7 < (int)uVar10) ||
         ((iVar9 = iVar2, uVar10 == uVar7 && ((int)uVar8 < iStack_48)))) {
        iVar9 = iStack_40 + 0x76d;
      }
      if (uVar7 < 3) {
        iVar9 = iVar9 + -1;
      }
      if (uVar7 < 3) {
        uVar7 = uVar7 + 0xc;
      }
      uVar11 = FUN_0ca9d338(iVar9 + 0x126c);
      FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x4076d400);
      iVar3 = FUN_0ca9d96c();
      uVar11 = FUN_0ca9d338(uVar7 + 1);
      FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x27525461,0x403e99a0);
      iVar4 = FUN_0ca9d96c();
      if ((int)uVar10 < 3) {
        iVar2 = iStack_40 + 0x76b;
      }
      if (uVar10 == 2 || iStack_44 + -1 < 0 != SBORROW4(uVar10,2)) {
        uVar10 = iStack_44 + 0xd;
      }
      uVar11 = FUN_0ca9d338(iVar2 + 0x126c);
      FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x4076d400);
      iVar5 = FUN_0ca9d96c();
      uVar11 = FUN_0ca9d338(uVar10 + 1);
      FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x27525461,0x403e99a0);
      iVar6 = FUN_0ca9d96c();
      iStack_64 = (iVar3 + iVar4 + uVar8 + (2 - iVar9 / 100) + iVar9 / 400) -
                  (iVar5 + iVar6 + iStack_48 + (2 - iVar2 / 100) + iVar2 / 400);
      FUN_0c8f7474(0x4d,&iStack_64,1);
      return;
    }
  }
LAB_0c68f9b0:
  iStack_64 = -1;
  FUN_0c8f7474(0x4d,&iStack_64,1);
  return;
}


