// rest_total_time_label @ 0xc2d4f34  (FUN_0c3a2658)

undefined4 rest_total_time_label(undefined1 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c110a98(0x2cb24088,0x401);
  if (-1 < iVar1) {
    iVar2 = func_0x0c11129c(iVar1,param_1,param_2);
    if (0 < iVar2) {
      func_0x0c0f9e48(iVar1);
      return 0;
    }
    func_0x0c0f9e48(iVar1);
  }
  uVar3 = func_0x0c1493ec();
  if (param_1 != (undefined1 *)0x0) {
    if (param_2 == 0) {
      return 0;
    }
    *param_1 = (char)uVar3;
    if (param_2 == 1) {
      return 0;
    }
    param_1[1] = (char)((uint)uVar3 >> 8);
    if (param_2 == 2) {
      return 0;
    }
    param_1[2] = (char)((uint)uVar3 >> 0x10);
    if (param_2 == 3) {
      return 0;
    }
    uStack_29 = (undefined1)((uint)uVar3 >> 0x18);
    param_1[3] = uStack_29;
  }
  if (param_2 < 0x14) {
    return 0;
  }
  func_0x0c1315c8(&uStack_28,0);
  *(undefined4 *)(param_1 + 8) = uStack_24;
  *(undefined4 *)(param_1 + 4) = uStack_28;
  *(undefined4 *)(param_1 + 0xc) = uStack_20;
  *(undefined4 *)(param_1 + 0x10) = uStack_1c;
  return 0;
}


