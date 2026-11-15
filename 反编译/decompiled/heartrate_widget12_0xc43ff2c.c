/* heartrate_widget12 @ 0xc43ff2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void heartrate_widget12(int param_1)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  int unaff_r5;
  
  uVar5 = uRam0c43ff7c;
  uVar4 = uRam0c43ff78;
  uVar3 = uRam0c43ff74;
  puVar2 = _DAT_0c43ff70;
  uVar1 = *(undefined1 *)(unaff_r5 * 2);
  puVar7 = *(undefined8 **)(param_1 + 0xc);
  *_DAT_0c43ff70 = *puVar7;
  func_0x0c130d74(4,uVar3,uVar5,uVar4,uVar1);
  iVar6 = func_0x0c43e8ac(*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
  if (iVar6 != 0) {
    return;
  }
  func_0x0c43eb1c(puVar2,8);
  func_0x0c43fea8();
  func_0x0c4406bc();
  return;
}

