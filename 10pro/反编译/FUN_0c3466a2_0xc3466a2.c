// FUN_0c3466a2 @ 0xc3466a2  (FUN_0c3a2658)

void FUN_0c3466a2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  byte bStack_45;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_44 = param_4;
  uStack_40 = param_4;
  uStack_3c = param_4;
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb6c834);
    return;
  }
  func_0x0c142194(&uStack_38);
  uVar1 = uStack_38 * 0x3e01;
  iVar5 = iStack_34 +
          ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
           (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
  uVar2 = iStack_30 / 1000;
  uVar6 = uStack_38 * 0xf8040;
  bVar7 = CARRY4(uStack_38 * 999999,uStack_38);
  uVar3 = uStack_38 * 1000000;
  uStack_38 = uVar3 + uVar2;
  iStack_34 = iStack_34 +
              (((iVar5 * 0x40 | uVar1 >> 0x1a) - iVar5) - (uint)(uVar6 < uVar1)) + (uint)bVar7 +
              ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
  iVar5 = func_0x0c345fa8(param_1,9,&bStack_45);
  if (iVar5 < 0) {
    func_0x0c130d20(3,0x2cb6c84c);
  }
  else if ((iVar5 == 0) && ((int)((uint)bStack_45 << 0x1f) < 0)) {
    cVar4 = *(char *)(param_1 + 0x24);
    goto LAB_0c346730;
  }
  cVar4 = *(char *)(param_1 + 0x24);
  if (*(byte *)(param_1 + 0x58) < 10) {
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) + 1;
    if (cVar4 == '\0') {
      *(undefined1 *)(param_1 + 0x58) = 0;
      return;
    }
    func_0x0c14a59c(0,param_1 + 0x30,&UNK_0c4066a1,param_1,0x32);
    return;
  }
LAB_0c346730:
  *(undefined1 *)(param_1 + 0x58) = 0;
  if (cVar4 != '\0') {
    func_0x0c14a59c(0,param_1 + 0x30,&UNK_0c4066a1,param_1,*(uint *)(param_1 + 0x28) / 100,0);
  }
  uStack_24 = 0x41bb3333;
  uStack_20 = 0;
  func_0x0c34643c(param_1,&uStack_44);
  iStack_30 = uStack_44;
  uStack_2c = uStack_40;
  uStack_28 = uStack_3c;
  if (iVar5 == 0) {
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c),&uStack_38,0x20);
  }
  return;
}


