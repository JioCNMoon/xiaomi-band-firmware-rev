// FUN_0c85ae46 @ 0xc85ae46  (thumb)

void FUN_0c85ae46(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  *param_2 = 0x2cda9e9c;
  if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
    uVar5 = *(uint *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    if (uVar5 < 0xb) {
      iVar2 = (int)param_2 + 5;
      *(char *)(param_2 + 1) = (char)(uVar5 << 1);
    }
    else {
      if (0xffffffef < uVar5) {
        iVar2 = heapcheck();
        if (-1 < (int)((uint)*(byte *)(iVar2 + 4) << 0x1f)) {
          return;
        }
        FUN_0c688864(*(undefined4 *)(iVar2 + 0xc),*(uint *)(iVar2 + 4) & 0xfffffffe);
        return;
      }
      uVar6 = uVar5 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar6);
      param_2[1] = uVar6 | 1;
      param_2[2] = uVar5;
      param_2[3] = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar3,uVar5 + 1);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 8);
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    param_2[1] = *(undefined4 *)(param_1 + 4);
    param_2[2] = uVar3;
    param_2[3] = uVar4;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = *(undefined1 *)(param_1 + 0x18);
  param_2[4] = *(undefined4 *)(param_1 + 0x10);
  param_2[5] = uVar3;
  *(undefined1 *)(param_2 + 6) = uVar1;
  return;
}


