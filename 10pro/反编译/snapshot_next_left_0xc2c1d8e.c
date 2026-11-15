// snapshot_next_left @ 0xc2c1d8e  (FUN_0c3a2658)

void snapshot_next_left(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (iVar3 != 0) {
    func_0x0c2bb86c(iVar3,param_3,param_3,param_4,param_4);
    func_0x0c2bb86c(iVar3,param_2);
    *param_1 = 0;
    func_0x0c2bd6fc(iVar3);
    func_0x0c2bea8c(iVar3,*(undefined4 *)(iVar3 + 0x294));
    *(undefined4 *)(iVar3 + 0x294) = 0;
    func_0x0c2bea8c(iVar3,*(undefined4 *)(iVar3 + 0x2e0));
    *(undefined4 *)(iVar3 + 0x2e0) = 0;
    func_0x0c2bea8c(iVar3,*(undefined4 *)(iVar3 + 0x2d0));
    *(undefined4 *)(iVar3 + 0x2d0) = 0;
    func_0x0c2bea8c(iVar3,*(undefined4 *)(iVar3 + 0x230));
    *(undefined4 *)(iVar3 + 0x230) = 0;
    func_0x0c2bea8c(iVar3,*(undefined4 *)(iVar3 + 0x234));
    uVar1 = *(uint *)(iVar3 + 0x25c);
    *(undefined4 *)(iVar3 + 0x234) = 0;
    if ((int)(uVar1 << 0x13) < 0) {
      func_0x0c2bae24(iVar3,*(undefined4 *)(iVar3 + 0x168));
      uVar1 = *(uint *)(iVar3 + 0x25c);
      *(undefined4 *)(iVar3 + 0x168) = 0;
      uVar2 = uVar1 & 0xffffefff;
      *(uint *)(iVar3 + 0x25c) = uVar2;
    }
    else {
      uVar2 = uVar1 & 0xffffefff;
      *(uint *)(iVar3 + 0x25c) = uVar2;
    }
    if ((int)(uVar1 << 0x12) < 0) {
      func_0x0c2bea8c(iVar3,*(undefined4 *)(iVar3 + 0x1dc));
      uVar2 = *(uint *)(iVar3 + 0x25c);
      *(undefined4 *)(iVar3 + 0x1dc) = 0;
    }
    *(uint *)(iVar3 + 0x25c) = uVar2 & 0xffffdfff;
    func_0x0c2315a4(iVar3 + 0xb0);
    func_0x0c2bea8c(iVar3,*(undefined4 *)(iVar3 + 0x204));
    *(undefined4 *)(iVar3 + 0x204) = 0;
    func_0x0c2bea8c(iVar3,*(undefined4 *)(iVar3 + 0x2c0));
    *(undefined4 *)(iVar3 + 0x2c0) = 0;
    func_0x0c2bea8c(iVar3,*(undefined4 *)(iVar3 + 0x270));
    *(undefined4 *)(iVar3 + 0x270) = 0;
    func_0x0c2bea8c(iVar3,*(undefined4 *)(iVar3 + 0x27c));
    *(undefined4 *)(iVar3 + 0x27c) = 0;
    func_0x0c2be8b4(iVar3);
  }
  return;
}


