// FUN_0c220a70 @ 0xc220a70  (FUN_0c3a2658)

undefined4 FUN_0c220a70(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_r1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar2 = (uint)*(byte *)(param_1 + 8);
  if (((uVar2 & 0xfd) == 0xc) || (uVar2 == 7)) {
    uVar2 = *(uint *)(param_1 + 0x5c) & 0xfffff7ff | 0x1000;
    *(uint *)(param_1 + 0x5c) = uVar2;
    if (-1 < *(int *)(param_1 + 0x98)) {
      if (param_2 != 0) {
        *(int *)(param_1 + 100) = param_2;
        *(undefined4 *)(param_1 + 0x68) = param_3;
        func_0x0c21c1b0(*(undefined4 *)(param_1 + 4),param_1 + 0x74,1);
        uVar2 = *(uint *)(param_1 + 0x5c);
        if ((-1 < (int)(uVar2 << 0x1d)) &&
           (*(uint *)(param_1 + 0x5c) = uVar2 | 4, (int)(uVar2 << 0x1c) < 0)) {
          *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + 1;
        }
        return 0;
      }
      goto LAB_0c220ae0;
    }
  }
  else {
    func_0x0c124180(0x2cb3ea14,0x5a6,0);
  }
  func_0x0c124180(0x2cb3ea14,0x5af,0);
  param_2 = extraout_r1;
LAB_0c220ae0:
  uVar4 = 0xc220aed;
  iVar1 = func_0x0c124180(0x2cb3ea14,0x5b0,param_2);
  if (-1 < (int)(*(uint *)(iVar1 + 0x5c) << 0x13)) {
    return 0;
  }
  uVar3 = *(uint *)(iVar1 + 0x5c) & 0xffffefff;
  *(uint *)(iVar1 + 0x5c) = uVar3;
  FUN_0c21c32c(*(undefined4 *)(iVar1 + 4),iVar1 + 0x74,1,uVar3,uVar2,param_1,&stack0xfffffff0,uVar4);
  uVar2 = *(uint *)(iVar1 + 0x5c);
  if (((int)(uVar2 << 0x1d) < 0) &&
     (*(uint *)(iVar1 + 0x5c) = uVar2 & 0xfffffffb, (int)(uVar2 << 0x1c) < 0)) {
    *(int *)(*(int *)(iVar1 + 4) + 4) = *(int *)(*(int *)(iVar1 + 4) + 4) + -1;
  }
  *(undefined4 *)(iVar1 + 100) = 0;
  *(undefined4 *)(iVar1 + 0x68) = 0;
  return 0;
}


