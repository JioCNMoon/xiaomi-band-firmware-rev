//  @ 0xc23a198  (thumb)

void FUN_0c23a198(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_ec;
  undefined1 uStack_eb;
  char cStack_ea;
  uint uStack_e8;
  uint uStack_e4;
  undefined1 auStack_a0 [64];
  undefined1 auStack_60 [64];
  
  func_0x0c4349c0(&uStack_ec,0,0xcc);
  uStack_ec = 4;
  uStack_eb = *param_2;
  *param_3 = uStack_eb;
  if (param_2[1] == '\0') {
    cStack_ea = -1;
    uStack_e4 = 0xffffffff;
    uStack_e8 = 0xffffffff;
  }
  else {
    *(undefined2 *)(param_3 + 4) = *(undefined2 *)(param_2 + 10);
    *(undefined2 *)(param_3 + 2) = *(undefined2 *)(param_2 + 8);
    param_3[1] = param_2[0xc];
    if (*(int *)(param_2 + 0x10) != 0) {
      func_0x0c0669c8(param_3 + 0x46,*(int *)(param_2 + 0x10),0x40);
      func_0x0c0669c8(auStack_60,param_3 + 0x46,0x40);
    }
    if (*(int *)(param_2 + 0x14) != 0) {
      func_0x0c0669c8(param_3 + 0x86,*(int *)(param_2 + 0x14),0x40);
    }
    if (*(int *)(param_2 + 4) != 0) {
      func_0x0c0669c8(param_3 + 6,*(int *)(param_2 + 4),0x40);
      func_0x0c0669c8(auStack_a0,param_3 + 6,0x40);
    }
    cStack_ea = param_3[1];
    uStack_e8 = (uint)*(ushort *)(param_3 + 2);
    uStack_e4 = (uint)*(ushort *)(param_3 + 4);
  }
  func_0x0c06b0e8(6,0x2c6a5c24,0x2c68b399,0x2c6a8261,uStack_eb,(int)cStack_ea,auStack_a0,auStack_60)
  ;
  if (cRam200cb69c == '\0') {
    if (*(int *)(param_2 + 0x18) == 0) {
      return;
    }
    func_0x0c0669c8(param_3 + 0xc6,*(int *)(param_2 + 0x18),0x40);
  }
  else {
    iVar1 = FUN_0c239f60();
    if (param_1 == 0) {
      return;
    }
    iVar1 = iVar1 * 0x188 + iRam200cb698;
    uVar2 = func_0x0c434888(param_1);
    iVar1 = func_0x0c066608(iVar1 + 1,param_1,uVar2);
    if (iVar1 != 0) {
      return;
    }
  }
  func_0x0c3c8720(&uStack_ec);
  return;
}


