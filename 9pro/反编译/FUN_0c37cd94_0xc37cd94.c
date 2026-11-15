//  @ 0xc37cd94  (thumb)

void FUN_0c37cd94(int param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x244);
  bVar3 = (int)(uVar2 << 0x1f) < 0;
  if (bVar3) {
    uVar2 = *(uint *)(param_1 + 0x248);
  }
  if (!bVar3) {
    uVar2 = uVar2 >> 1;
  }
  func_0x0c1dc18c(*(undefined4 *)(param_1 + 600),0,*(undefined4 *)(param_1 + 0x250));
  func_0x0c1dc18c(*(undefined4 *)(param_1 + 600),1,*(undefined4 *)(param_1 + 0x254));
  if (uVar2 == 0) {
    func_0x0c398e48(1,0x2c7427cd,0x2c7427a4);
    func_0x0c1d8e88(*(undefined4 *)(param_1 + 600),*(undefined4 *)(param_1 + 0x250),0xff);
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x244) << 0x1f) < 0) {
      iVar1 = *(int *)(param_1 + 0x24c);
    }
    else {
      iVar1 = param_1 + 0x245;
    }
    iVar1 = func_0x0c1ca570(*(undefined4 *)(param_1 + 600),iVar1,uVar2);
    if (iVar1 != 1) {
      if ((int)((uint)*(byte *)(param_1 + 0x244) << 0x1f) < 0) {
        iVar1 = *(int *)(param_1 + 0x24c);
      }
      else {
        iVar1 = param_1 + 0x245;
      }
      func_0x0c398e48(2,0x2c7427cd,0x2c7427dd,iVar1);
    }
  }
  func_0x0c1c1c88(*(int *)(param_1 + 600) + 0x3c);
  return;
}


