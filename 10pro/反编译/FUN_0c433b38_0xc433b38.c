// FUN_0c433b38 @ 0xc433b38  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c433b38(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_b8;
  int iStack_b4;
  undefined1 auStack_a4 [44];
  undefined1 auStack_78 [44];
  undefined1 auStack_4c [48];
  
  func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x3c),0xffffff,0);
  func_0x0c4c8628(*(undefined4 *)(param_1 + 0x3c),0x128,_FUN_0c433c18);
  func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x3c),0);
  FUN_0c141fe0(0,&uStack_b8);
  const_object_test_onRegister(uStack_b8,iStack_b4,auStack_a4);
  const_object_test_onRegister(param_2[3],0,auStack_78);
  const_object_test_onRegister(param_2[4],0,auStack_4c);
  if (-iStack_b4 < (int)(uint)((uint)param_2[4] < uStack_b8)) {
    func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x3c),0x4e4e4e,0);
  }
  uVar3 = *(undefined4 *)(param_1 + 0x3c);
  if (*(char *)*param_2 == '\0') {
    uVar1 = FUN_0c125c38(0x2cb9391c);
    func_0x0c4c9490(uVar3,uVar1);
  }
  else {
    func_0x0c4c9490(uVar3);
  }
  func_0x0c4c8090(*(undefined4 *)(param_1 + 0x3c));
  iVar2 = func_0x0c4c79b0(*(undefined4 *)(param_1 + 0x3c));
  if ((0x8f < iVar2) && (cRam2010f108 == '\0')) {
    func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x3c),1);
    func_0x0c4c8628(*(undefined4 *)(param_1 + 0x3c),0x128,0x90);
    return;
  }
  return;
}


