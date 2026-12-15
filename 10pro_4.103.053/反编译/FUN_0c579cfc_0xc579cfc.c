// FUN_0c579cfc @ 0xc579cfc  (thumb)

void FUN_0c579cfc(undefined1 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uStack_124;
  undefined1 auStack_120 [260];
  
  func_0x0c596e18(auStack_120,0,0xff);
  iVar2 = FUN_0c54c588(0x2cc33c04,auStack_120,0x2ccef414);
  if (iVar2 < 1) {
    return;
  }
  iVar2 = FUN_0ca4ea60(auStack_120,0x2cc46f50);
  if (iVar2 == 0) {
LAB_0c579d3e:
    FUN_0ca4ef40(3,0,0x2cc33c2c,0x2cc331a8,auStack_120);
    return;
  }
  iVar3 = func_0x0c5975d8(0x2cc46f50);
  if (*(char *)(iVar2 + iVar3) != '=') goto LAB_0c579d3e;
  uStack_124 = 0;
  iVar2 = FUN_0ca46c20(iVar3 + iVar2 + 1,0x2cca9584,&uStack_124);
  if (iVar2 != 1) goto LAB_0c579d3e;
  iVar2 = FUN_0ca4ea60(auStack_120,0x2cbd2120);
  uVar1 = uStack_124;
  if (iVar2 == 0) {
LAB_0c579d8e:
    uVar6 = 0;
    uVar7 = 0;
  }
  else {
    iVar3 = func_0x0c5975d8(0x2cbd2120);
    if (*(char *)(iVar2 + iVar3) != '=') goto LAB_0c579d8e;
    uStack_124 = 0;
    iVar2 = FUN_0ca46c20(iVar3 + iVar2 + 1,0x2cca9584,&uStack_124);
    if (iVar2 != 1) goto LAB_0c579d8e;
    uVar6 = uStack_124 & 0xff;
    uVar7 = (undefined1)uStack_124;
  }
  iVar2 = FUN_0ca4ea60(auStack_120,0x2cc33c44);
  if (iVar2 != 0) {
    iVar3 = func_0x0c5975d8(0x2cc33c44);
    if (*(char *)(iVar2 + iVar3) == '=') {
      uStack_124 = 0;
      iVar2 = FUN_0ca46c20(iVar3 + iVar2 + 1,0x2cca9584,&uStack_124);
      if (iVar2 == 1) {
        uVar5 = uStack_124 & 0xff;
        uVar4 = (undefined1)uStack_124;
        goto LAB_0c579db4;
      }
    }
  }
  uVar5 = 0;
  uVar4 = 0;
LAB_0c579db4:
  param_1[9] = uVar4;
  *(uint *)(param_1 + 4) = uVar1;
  param_1[8] = uVar7;
  *param_1 = 1;
  FUN_0ca4ef40(6,0,0x2cc33c48,0x2cc331a8,uVar1,uVar6,uVar5);
  return;
}


