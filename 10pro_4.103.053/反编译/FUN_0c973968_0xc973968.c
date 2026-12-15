// FUN_0c973968 @ 0xc973968  (thumb)

uint FUN_0c973968(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ushort uStack_46;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  
  iVar1 = (param_1 + 0x1d5) * 2;
  if (param_2 == 0) {
    iVar7 = 8;
    iVar8 = 10;
  }
  else {
    if (param_2 != 1) {
      return 0;
    }
    iVar7 = 0xc;
    iVar8 = 0xe;
  }
  uStack_46 = 0;
  if (cRam2011c1d4 == '\0') {
    uStack_44 = 0xc3;
    uVar2 = FUN_0c977798(0);
    uVar9 = FUN_0c9776a0(&uStack_44,1);
    uVar3 = FUN_0c977694(1);
    uVar4 = FUN_0c977798(1);
    uVar11 = FUN_0c977694(2);
    uVar11 = uVar2 | uVar9 | uVar3 | uVar4 | uVar11;
    FUN_0c977694(200);
    cRam2011c1d4 = '\x01';
  }
  else {
    uVar11 = 0;
  }
  uVar2 = FUN_0c973c44(iVar1,&uStack_46,2);
  uVar9 = (uint)(short)((1 << ((iVar8 - iVar7) + 1U & 0xff)) + -1 << iVar7);
  uVar9 = ((uStack_46 & 0xff) << 8 | (uint)(uStack_46 >> 8)) & ~uVar9 |
          param_3 << iVar7 & uVar9 & 0xffff;
  uStack_46 = (ushort)uVar9;
  if (cRam2011c1d4 == '\0') {
    uStack_44 = 0xc3;
    uVar3 = FUN_0c977798(0);
    uVar4 = FUN_0c9776a0(&uStack_44,1);
    uVar5 = FUN_0c977694(1);
    uVar6 = FUN_0c977798(1);
    uVar10 = FUN_0c977694(2);
    uVar10 = uVar3 | uVar4 | uVar5 | uVar6 | uVar10;
    FUN_0c977694(200);
    cRam2011c1d4 = '\x01';
  }
  else {
    uVar10 = 0;
  }
  uStack_42 = (undefined1)iVar1;
  uStack_44 = 0xf0;
  uStack_43 = (undefined1)((uint)iVar1 >> 8);
  uStack_40 = 2;
  uStack_41 = 0;
  uVar3 = FUN_0c977798();
  uStack_3e = (undefined1)uVar9;
  uStack_3f = (undefined1)(uVar9 >> 8);
  uVar9 = FUN_0c9776a0(&uStack_44,7);
  uVar4 = FUN_0c977694(1);
  uVar5 = FUN_0c977798(1);
  uVar6 = FUN_0c977694(2);
  return uVar6 | uVar11 | uVar2 | uVar10 | uVar3 | uVar9 | uVar4 | uVar5;
}


