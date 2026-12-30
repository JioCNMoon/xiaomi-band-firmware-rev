// FUN_0c0a4770 @ 0xc0a4770  (thumb)

void FUN_0c0a4770(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_54 [8];
  undefined2 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 auStack_38 [10];
  
  uVar2 = *(undefined4 *)(param_1 + 4);
  iVar1 = FUN_0c0a4118();
  FUN_0c0ada24(auStack_38,0,0x28);
  auStack_38[0] = uVar2;
  if (*(int *)(iVar1 + 0x10) != 0) {
    FUN_0c0ada24(auStack_54,0,0x1c);
    puStack_44 = auStack_38;
    uStack_4c = 0x24;
    uStack_48 = 0;
    (**(code **)(iVar1 + 0x10))(auStack_54);
    return;
  }
  FUN_0c0a9fa0(3,0x2cb38774,0xda,0x2cce5270,0x2cb387f0);
  return;
}


