// FUN_0c57f7fe @ 0xc57f7fe  (thumb)

void FUN_0c57f7fe(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_1c0 [4];
  undefined4 uStack_1bc;
  undefined2 uStack_1b8;
  undefined2 uStack_14a;
  byte bStack_148;
  undefined1 auStack_147 [87];
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  uint uStack_28;
  
  func_0x0c596e18(auStack_1c0 + param_3,0);
  auStack_f0[0] = 1;
  func_0x0c595e30(auStack_e8,param_2 + 8,0xc0);
  bVar1 = bRam200d7781;
  uVar3 = (uint)*(byte *)(param_2 + 10);
  uStack_28 = 0x800;
  if (uVar3 == 3) {
    if (bRam200d7781 == 2) {
      if (*(int *)(param_1 + 0x24) < 0) {
        FUN_0ca4ef40(4,0,0x2cc34c6c,0x2cc30ae0,0x2cbcaff0);
      }
      FUN_0c54f0a8(param_1,0x2cdbc31c,0,0,0);
      if (*(short *)(param_2 + 8) == 0x32a) {
        *(undefined4 *)(param_1 + 0x308) = 0;
        FUN_0c54f0a8(param_1,0x2cd93e0c,100,100000,0);
        FUN_0c54f0a8(param_1,0x2cd93edc,100,100000,0);
        func_0x0c596e18(&uStack_1bc,0,0xcc);
        uStack_1b8 = 0x801;
        uStack_14a = 0x101;
        bStack_148 = 1;
        uStack_1bc = 0xb0009;
        func_0x0c596378(auStack_147,0x2cc34c98);
        iVar2 = FUN_0c5668e0(param_1,&uStack_1bc);
        if (iVar2 == 0) {
          FUN_0ca4ef40(6,0,0x2cc34c9c,0x2cc30ae0,0x2cbcaff0);
        }
        FUN_0ca4ef40(6,0,0x2cc34cac,0x2cc30ae0,0x2cbcaff0);
      }
      bRam200d7781 = 0;
      *(undefined4 *)(param_1 + 0x30c) = 0;
      *(undefined4 *)(param_1 + 0x310) = 0;
      uRam201043b0 = *(undefined2 *)(param_2 + 8);
      uRam200d7780 = 2;
      FUN_0ca4ef40(6,0,0x2cc34cc0,0x2cc30ae0,0x2cbcaff0,uStack_d8);
      FUN_0c287554(*(undefined4 *)(param_1 + 0x24),auStack_f0,uRam2cdbc2a0);
      return;
    }
  }
  else if (uVar3 == 5) {
    if (bRam200d7781 == 0) {
      FUN_0c54f0fc(param_1,0x2cdbc31c,0,0);
      if (*(short *)(param_2 + 8) == 0x32a) {
        FUN_0c54f0fc(param_1,0x2cd93e0c,100,0);
        FUN_0c54f0fc(param_1,0x2cd93edc,100,0);
        func_0x0c596e18(&uStack_1bc,0,0xcc);
        uStack_1b8 = 0x801;
        uStack_1bc = 0xb0009;
        uStack_14a = CONCAT11(uStack_14a._1_1_,1);
        bStack_148 = 1;
        func_0x0c596378(auStack_147,0x2cc34c98);
        iVar2 = FUN_0c5668e0(param_1,&uStack_1bc);
        if (iVar2 == 0) {
          FUN_0ca4ef40(6,0,0x2cc34c9c,0x2cc30ae0,0x2cbcaff0);
        }
        FUN_0ca4ef40(6,0,0x2cc34cdc,0x2cc30ae0,0x2cbcaff0);
      }
      bRam200d7781 = 1;
LAB_0c57f884:
      FUN_0c287554(*(undefined4 *)(param_1 + 0x24),auStack_f0,uRam2cdbc2a0);
      return;
    }
  }
  else if (uVar3 == 6) {
    if (bRam200d7781 == 1) {
      FUN_0c54f0a8(param_1,0x2cdbc31c,0,0,0);
      if (*(short *)(param_2 + 8) == 0x32a) {
        FUN_0c54f0a8(param_1,0x2cd93e0c,100,100000,0);
        FUN_0c54f0a8(param_1,0x2cd93edc,100,100000,0);
        func_0x0c596e18(&uStack_1bc,0,0xcc);
        uStack_1b8 = 0x801;
        uStack_1bc = 0xb0009;
        uStack_14a = 0x101;
        bStack_148 = bVar1;
        func_0x0c596378(auStack_147,0x2cc34c98);
        iVar2 = FUN_0c5668e0(param_1,&uStack_1bc);
        if (iVar2 == 0) {
          FUN_0ca4ef40(6,0,0x2cc34c9c,0x2cc30ae0,0x2cbcaff0);
        }
        FUN_0ca4ef40(6,0,0x2cc34cf0,0x2cc30ae0,0x2cbcaff0);
      }
      bRam200d7781 = 0;
      goto LAB_0c57f884;
    }
  }
  else if ((uVar3 == 2) || (uVar3 == 9)) {
    if (bRam200d7781 < 2) {
      FUN_0c54f0fc(param_1,0x2cdbc31c,0);
      FUN_0c54f124(param_1,0x2ce0a7f0,0);
      if (*(short *)(param_2 + 8) == 0x32a) {
        FUN_0c54f0fc(param_1,0x2cd93e0c,100,0);
        FUN_0c54f0fc(param_1,0x2cd93edc,100,0);
        func_0x0c596e18(&uStack_1bc,0,0xcc);
        uStack_1bc = 0xb0009;
        uStack_14a = CONCAT11(uStack_14a._1_1_,1);
        uStack_1b8 = 0x801;
        bStack_148 = 1;
        func_0x0c596378(auStack_147,0x2cc34c98);
        iVar2 = FUN_0c5668e0(param_1,&uStack_1bc);
        if (iVar2 == 0) {
          FUN_0ca4ef40(6,0,0x2cc34c9c,0x2cc30ae0,0x2cbcaff0);
        }
        FUN_0ca4ef40(6,0,0x2cc34d04,0x2cc30ae0,0x2cbcaff0);
      }
      uStack_28 = uStack_28 | 0x1000;
      FUN_0c287554(*(undefined4 *)(param_1 + 0x24),auStack_f0,uRam2cdbc2a0);
      uRam201043b0 = 0;
      bRam200d7781 = 2;
      uRam200d7780 = 5;
      return;
    }
  }
  else if (uVar3 < 0x1b) {
    if ((1 << uVar3 & 0x6602800U) == 0) {
      if (uVar3 != 0x12) {
        if (uVar3 != 0x11) {
          return;
        }
        FUN_0c54f0a8(param_1,0x2ce0a7f0,0,0,0);
        FUN_0c57eb9c(param_1,param_2);
        return;
      }
      FUN_0c54f124(param_1,0x2ce0a7f0,0);
      FUN_0c57eb9c(param_1,param_2);
    }
    else {
      FUN_0c57eb9c(param_1,param_2);
    }
    return;
  }
  return;
}


