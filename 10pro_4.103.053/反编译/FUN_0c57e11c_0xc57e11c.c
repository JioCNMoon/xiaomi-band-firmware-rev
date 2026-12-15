// FUN_0c57e11c @ 0xc57e11c  (thumb)

void FUN_0c57e11c(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [2];
  undefined2 uStack_de;
  undefined4 uStack_1c;
  
  *(undefined1 *)(param_1 + 0x58) = 1;
  if (*(int *)(param_1 + 0x24) < 0) {
    FUN_0ca4ef40(4,0,0x2cc346c4,0x2cc30ae0,0x2cbcaff0);
  }
  iVar1 = FUN_0c924c18(*(undefined2 *)(param_2 + 8),2);
  if (iVar1 != 0) {
    func_0x0c596e18(auStack_e8,0,0xcc);
    auStack_e8[0] = 1;
    func_0x0c595e30(auStack_e0,param_2 + 8,0xc0);
    uStack_de = 1;
    uStack_1c = 0x800000;
    if (*(int *)(param_1 + 0x24) < 0) {
      FUN_0ca4ef40(3,0,0x2cc346f4,0x2cc30ae0,0x2cbcaff0);
      return;
    }
    FUN_0c287554(*(int *)(param_1 + 0x24),auStack_e8,uRam2cdbc2a0);
  }
  return;
}


