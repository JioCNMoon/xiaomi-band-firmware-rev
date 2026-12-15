// FUN_0c666724 @ 0xc666724  (thumb)

void FUN_0c666724(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_1c = 0;
  iStack_28 = 2 - param_2;
  uStack_24 = param_3;
  uStack_20 = param_4;
  uVar2 = FUN_0c8fadf4();
  uVar1 = (uint)uVar2 - *(uint *)(param_1 + 0x208);
  if ((int)(((int)((ulonglong)uVar2 >> 0x20) - *(int *)(param_1 + 0x20c)) -
           (uint)((uint)uVar2 < *(uint *)(param_1 + 0x208))) < (int)(uint)(uVar1 < 3)) {
    uVar1 = 3;
  }
  FUN_0c8fa7bc(7,uVar1 - 3,*(uint *)(param_1 + 0x200) + 3,
               *(int *)(param_1 + 0x204) + (uint)(0xfffffffc < *(uint *)(param_1 + 0x200)),uVar1 - 3
               ,&iStack_28,6);
  return;
}


