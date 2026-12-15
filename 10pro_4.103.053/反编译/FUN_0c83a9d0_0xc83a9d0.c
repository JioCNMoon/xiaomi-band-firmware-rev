// FUN_0c83a9d0 @ 0xc83a9d0  (thumb)

void FUN_0c83a9d0(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  longlong lVar6;
  longlong lStack_c0;
  longlong lStack_b8;
  longlong lStack_b0;
  undefined1 auStack_a4 [8];
  uint uStack_9c;
  undefined1 auStack_78 [44];
  undefined1 auStack_4c [44];
  
  iVar2 = iRam20115d4c;
  if ((param_1 == 0) || (iRam20115d4c == 0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310,0x2cdedd14);
    return;
  }
  lVar6 = FUN_0ca4fa14(0);
  lStack_b0 = lVar6;
  func_0x0c596e18(auStack_4c,0,0x2c);
  if (lVar6 == -1) {
LAB_0c83ab92:
    FUN_0ca4ef40(3,0,0x2ccb40c4,0x2ccbb310,0x2cdedd04);
  }
  else {
    iVar3 = FUN_0ca52f8c(&lStack_b0,auStack_4c);
    if (iVar3 == 0) goto LAB_0c83ab92;
    FUN_0ca4f288(iVar2 + 0x1551,0x21,0x2ccb40f4,auStack_4c);
  }
  iVar2 = iRam20115d4c;
  lVar6 = FUN_0ca4fa14(0);
  lStack_b8 = lVar6;
  func_0x0c596e18(auStack_78,0,0x2c);
  if (lVar6 == -1) {
LAB_0c83abbc:
    FUN_0ca4ef40(3,0,0x2ccb40c4,0x2ccbb310,0x2cdedd04);
  }
  else {
    iVar3 = FUN_0ca52f8c(&lStack_b8,auStack_78);
    if (iVar3 == 0) goto LAB_0c83abbc;
    FUN_0ca4f288(iVar2 + 0x404d,0x21,0x2ccb40f4,auStack_78);
  }
  iVar2 = iRam20115d4c;
  *(undefined2 *)(iRam20115d4c + 0x1ddc) = 2;
  func_0x0c595e30(iVar2 + 0x1dde,iVar2 + 4,0x660);
  func_0x0c595e30(iVar2 + 0x243e,iVar2 + 0x664,0x660);
  lVar6 = FUN_0ca4fa14(0);
  lStack_c0 = lVar6;
  func_0x0c596e18(auStack_a4,0,0x2c);
  if (lVar6 != -1) {
    iVar3 = FUN_0ca52f8c(&lStack_c0,auStack_a4);
    if (iVar3 != 0) {
      if (uStack_9c < 0x18) {
        *(undefined4 *)(iVar2 + 0x161c) = *(undefined4 *)(uStack_9c * 4 + 0x2cdedd34);
        puVar4 = (undefined2 *)(iVar2 + 0x1942);
        do {
          uStack_9c = uStack_9c + 1;
          uVar1 = *(undefined2 *)((uStack_9c % 0x18) * 4 + 0x2cdedd34);
          puVar4[2] = *(undefined2 *)((uStack_9c % 0x18) * 4 + 0x2cdedd36);
          puVar5 = puVar4 + 0x18;
          *puVar4 = uVar1;
          puVar4 = puVar5;
        } while ((undefined2 *)(iVar2 + 0x1d92) != puVar5);
      }
      goto LAB_0c83ab36;
    }
  }
  FUN_0ca4ef40(3,0,0x2ccb4108,0x2ccbb310,0x2cdedcf4);
LAB_0c83ab36:
  iVar2 = iRam20115d4c;
  *(int *)(param_1 + 4) = iRam20115d4c + 0x1550;
  *(undefined2 *)(param_1 + 10) = 2;
  func_0x0c595e30(param_1 + 0xc,iVar2 + 0x3760,0x62);
  func_0x0c595e30(param_1 + 0x6e,iVar2 + 0x625c,0x62);
  func_0x0c595e30(param_1 + 0x3e0,iVar2 + 0x1550,0x2210);
  func_0x0c595e30(param_1 + 0x25f0,iVar2 + 0x404c,0x2210);
  return;
}


