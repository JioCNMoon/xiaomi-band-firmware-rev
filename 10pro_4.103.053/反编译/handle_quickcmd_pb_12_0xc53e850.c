// handle_quickcmd_pb_12 @ 0xc53e850  (thumb)

void handle_quickcmd_pb_12(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0x2cdbb258;
  iVar3 = (uint)*(byte *)(param_1 + 4) << 0x1f;
  if (-1 < iVar3) {
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    param_2[1] = *(undefined4 *)(param_1 + 4);
    param_2[2] = uVar1;
    param_2[3] = uVar2;
    param_2[4] = *(undefined4 *)(param_1 + 0x10);
    return;
  }
  uVar4 = *(uint *)(param_1 + 8);
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  if (uVar4 < 0xb) {
    iVar3 = (int)param_2 + 5;
    *(char *)(param_2 + 1) = (char)(uVar4 << 1);
  }
  else {
    if (0xffffffef < uVar4) {
      FUN_0ca47fd4();
      iVar3 = (int)(char)iVar3;
      if (-1 < (int)((uint)*(byte *)(iVar3 + 4) << 0x1f)) {
        return;
      }
      FUN_0c9c1e9c(*(undefined4 *)(iVar3 + 0xc),*(uint *)(iVar3 + 4) & 0xfffffffe);
      return;
    }
    uVar5 = uVar4 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar5);
    param_2[1] = uVar5 | 1;
    param_2[2] = uVar4;
    param_2[3] = iVar3;
  }
  func_0x0c595c58(iVar3,uVar1,uVar4 + 1);
  param_2[4] = *(undefined4 *)(param_1 + 0x10);
  return;
}


