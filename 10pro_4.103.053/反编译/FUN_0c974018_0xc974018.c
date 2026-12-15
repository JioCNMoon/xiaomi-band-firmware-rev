// FUN_0c974018 @ 0xc974018  (thumb)

uint FUN_0c974018(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort uStack_46;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  
  uStack_46 = 0;
  if (cRam2011c1d4 == '\0') {
    uStack_44 = 0xc3;
    uVar1 = FUN_0c977798(0);
    uVar6 = FUN_0c9776a0(&uStack_44,1);
    uVar2 = FUN_0c977694(1);
    uVar3 = FUN_0c977798(1);
    uVar8 = FUN_0c977694(2);
    uVar8 = uVar1 | uVar6 | uVar2 | uVar3 | uVar8;
    FUN_0c977694(200);
    cRam2011c1d4 = '\x01';
  }
  else {
    uVar8 = 0;
  }
  uVar1 = FUN_0c973c44(param_1,&uStack_46,2);
  uVar6 = (uint)(short)((1 << ((param_3 - param_2) + 1 & 0xff)) + -1 << (param_2 & 0xff));
  uVar6 = ((uStack_46 & 0xff) << 8 | (uint)(uStack_46 >> 8)) & ~uVar6 |
          param_4 << (param_2 & 0xff) & uVar6 & 0xffff;
  uStack_46 = (ushort)uVar6;
  if (cRam2011c1d4 == '\0') {
    uStack_44 = 0xc3;
    uVar2 = FUN_0c977798(0);
    uVar3 = FUN_0c9776a0(&uStack_44,1);
    uVar4 = FUN_0c977694(1);
    uVar5 = FUN_0c977798(1);
    uVar7 = FUN_0c977694(2);
    uVar7 = uVar2 | uVar3 | uVar4 | uVar5 | uVar7;
    FUN_0c977694(200);
    cRam2011c1d4 = '\x01';
  }
  else {
    uVar7 = 0;
  }
  uStack_42 = (undefined1)param_1;
  uStack_44 = 0xf0;
  uStack_43 = (undefined1)((uint)param_1 >> 8);
  uStack_40 = 2;
  uStack_41 = 0;
  uVar2 = FUN_0c977798();
  uStack_3e = (undefined1)uVar6;
  uStack_3f = (undefined1)(uVar6 >> 8);
  uVar6 = FUN_0c9776a0(&uStack_44,7);
  uVar3 = FUN_0c977694(1);
  uVar4 = FUN_0c977798(1);
  uVar5 = FUN_0c977694(2);
  return uVar5 | uVar8 | uVar1 | uVar7 | uVar2 | uVar6 | uVar3 | uVar4;
}


