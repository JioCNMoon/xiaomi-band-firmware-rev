// FUN_0c68f9f4 @ 0xc68f9f4  (thumb)

void FUN_0c68f9f4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  int iStack_64;
  undefined8 uStack_60;
  undefined1 auStack_54 [12];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  
  if ((((param_1 == 0) || (*(int *)(param_1 + 0x114) == 0)) || (*(int *)(param_1 + 0x118) == 0)) ||
     (*(char *)(*(int *)(param_1 + 0x114) + 8) != '\x04')) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc62460,0x2cc61a9c);
  uVar6 = 0;
  iStack_64 = 0;
  iVar1 = FUN_0c68f07c();
  if ((iVar1 != 0) && (iVar1 = FUN_0c68cd78(), iVar1 != 0)) {
    if ((*(char *)(iVar1 + 0x2c) != '\x01') && (uVar6 = (uint)*(byte *)(iVar1 + 0x48), uVar6 != 1))
    {
      if (*(char *)(iVar1 + 100) != '\x01') goto LAB_0c68f9b0;
      uVar6 = 2;
    }
    iVar1 = iVar1 + uVar6 * 0x1c;
    uVar6 = *(uint *)(iVar1 + 0x14);
    uVar7 = *(uint *)(iVar1 + 0x18);
    if (((uVar6 & 0xffff) != 0) && ((uVar7 & 0xffff) != 0)) {
      uStack_60 = FUN_0ca4fa14(0);
      uVar6 = uVar6 & 0xffff;
      FUN_0ca52f8c(&uStack_60,auStack_54);
      uVar9 = iStack_44 + 1;
      iVar1 = iStack_40 + 0x76c;
      uVar7 = uVar7 & 0xffff;
      if (((int)uVar6 < (int)uVar9) || ((iVar8 = iVar1, uVar9 == uVar6 && ((int)uVar7 < iStack_48)))
         ) {
        iVar8 = iStack_40 + 0x76d;
      }
      if (uVar6 < 3) {
        iVar8 = iVar8 + -1;
      }
      if (uVar6 < 3) {
        uVar6 = uVar6 + 0xc;
      }
      uVar10 = FUN_0ca9d338(iVar8 + 0x126c);
      FUN_0ca9d40c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x4076d400);
      iVar2 = FUN_0ca9d96c();
      uVar10 = FUN_0ca9d338(uVar6 + 1);
      FUN_0ca9d40c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x27525461,0x403e99a0);
      iVar3 = FUN_0ca9d96c();
      if ((int)uVar9 < 3) {
        iVar1 = iStack_40 + 0x76b;
      }
      if (uVar9 == 2 || iStack_44 + -1 < 0 != SBORROW4(uVar9,2)) {
        uVar9 = iStack_44 + 0xd;
      }
      uVar10 = FUN_0ca9d338(iVar1 + 0x126c);
      FUN_0ca9d40c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x4076d400);
      iVar4 = FUN_0ca9d96c();
      uVar10 = FUN_0ca9d338(uVar9 + 1);
      FUN_0ca9d40c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x27525461,0x403e99a0);
      iVar5 = FUN_0ca9d96c();
      iStack_64 = (iVar2 + iVar3 + uVar7 + (2 - iVar8 / 100) + iVar8 / 400) -
                  (iVar4 + iVar5 + iStack_48 + (2 - iVar1 / 100) + iVar1 / 400);
      FUN_0c8f7474(0x4d,&iStack_64,1);
      return;
    }
  }
LAB_0c68f9b0:
  iStack_64 = -1;
  FUN_0c8f7474(0x4d,&iStack_64,1);
  return;
}


