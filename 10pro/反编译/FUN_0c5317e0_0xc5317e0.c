// FUN_0c5317e0 @ 0xc5317e0  (thumb)

void FUN_0c5317e0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  
  uVar4 = *param_2;
  iVar3 = param_2[1];
  if ((iVar3 < 0) || (*(int *)(param_1 + 0x50) <= iVar3)) {
    func_0x0c4c8960(uVar4,1);
    return;
  }
  func_0x0c4c91b0(uVar4,1);
  if (*(undefined4 **)(param_1 + 0x40) == param_2) {
    uVar2 = 0xff;
  }
  else {
    uVar2 = 0x7f;
  }
  func_0x0c4c81b8(uVar4,0x100);
  func_0x0c4c8e30(uVar4,uVar2,0);
  iVar1 = *(int *)(*(int *)(param_1 + 0x54) + iVar3 * 4);
  if (iVar1 == 1) {
    func_0x0c4c7d08(uVar4,0);
    return;
  }
  uStack_1c = CONCAT22(CONCAT11(uStack_1c._3_1_,(char)((uint)iVar1 >> 0x10)),
                       *(undefined2 *)(*(int *)(param_1 + 0x54) + iVar3 * 4));
  func_0x0c4c85c8(uVar4,uStack_1c,0);
  func_0x0c4c7d08(uVar4,0xff,0);
  return;
}


