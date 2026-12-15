// FUN_0c5b5a2c @ 0xc5b5a2c  (thumb)

void FUN_0c5b5a2c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  int iStack_28;
  int iStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  
  FUN_0c5b5944(param_1,*(undefined4 *)(param_1 + 0xc),3,0);
  func_0x0c596e18(auStack_30,0,0x20);
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 == 2) {
      uStack_20 = *(undefined1 *)(param_1 + 8);
      auStack_30[0] = 3;
    }
    else {
      if (iVar3 != 1) {
        FUN_0ca4ef40(3,0,0x2cc38328,0x2cc38010,iVar3);
        goto LAB_0c5b5aae;
      }
      uStack_20 = *(undefined1 *)(param_1 + 4);
      auStack_30[0] = 4;
    }
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    FUN_0ca61a5c(1,&uStack_40);
    uVar1 = uStack_3c;
    uVar2 = uStack_40;
    if (uStack_3c == 0 && (599 < uStack_40) <= uStack_3c) {
      uVar2 = 600;
      uVar1 = 0;
    }
    iStack_28 = uVar2 - 600;
    iStack_24 = (uVar1 - 1) + (uint)(599 < uVar2);
    if (*(uint *)(param_1 + 0x14) == 0) {
      uStack_1f = 0;
    }
    else {
      uStack_1f = (undefined1)(*(uint *)(param_1 + 0x10) / *(uint *)(param_1 + 0x14));
    }
    (**(code **)(param_1 + 0x28))(auStack_30,*(undefined4 *)(param_1 + 0x2c));
  }
LAB_0c5b5aae:
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0c5b4824(*(undefined4 *)(param_1 + 0x34),0x2cd80e48,4);
    if (*(int *)(param_1 + 0x1c) == 0) {
      FUN_0ca4ef40(3,0,0x2cc3815c,0x2cc38010);
    }
    else {
      FUN_0c5613e4();
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    return;
  }
  return;
}


