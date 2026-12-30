// FUN_0c140a80 @ 0xc140a80  (FUN_0c3a2658)

undefined4 FUN_0c140a80(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (-1 < param_2 << 0x1e) {
    return 0xffffffa1;
  }
  func_0x0c1400fc(*(undefined4 *)(param_1 + 4));
  func_0x0c141b40();
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    func_0x0c124180(0x2cb2b3a0,0x6f,0);
    return 0xffffffa1;
  }
  uVar2 = *(byte *)(iVar3 + 0x40) - 2;
  if (uVar2 < 3) {
    iVar1 = func_0x0c13923c(*(undefined4 *)(iVar3 + 0x90),iVar3 + 8,iVar3 + 0xc,uVar2,param_4);
    *(int *)(iVar3 + 0xa4) = iVar1;
    if (iVar1 == 0) {
      uVar4 = 0xfffffff0;
      goto LAB_0c140aa4;
    }
    *(undefined2 *)(iVar1 + 0x14) = 0x10;
    *(undefined **)(*(int *)(iVar3 + 0xa4) + 0xc) = &UNK_0c200a51;
    *(int *)(*(int *)(iVar3 + 0xa4) + 0x10) = iVar3;
    func_0x0c13c6d4(*(undefined4 *)(iVar3 + 0x90));
  }
  uVar4 = 0;
LAB_0c140aa4:
  func_0x0c141b50();
  return uVar4;
}


