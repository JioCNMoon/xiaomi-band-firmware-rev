// FUN_0c790fbc @ 0xc790fbc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c790c74) */

void FUN_0c790fbc(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = FUN_0c790c58();
  *(undefined1 *)(param_1 + 0xa4) = 3;
  *(undefined4 *)(param_1 + 0x9c) = uVar2;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined **)(param_1 + 0xc) = &UNK_0c791545;
  *(undefined **)(param_1 + 0x10) = &UNK_0c791369;
  *(undefined **)(param_1 + 0x18) = &UNK_0c79148d;
  *(undefined **)(param_1 + 0x24) = &UNK_0c7912ad;
  *(undefined **)(param_1 + 0x28) = &UNK_0c79129d;
  *(undefined **)(param_1 + 0x1c) = &UNK_0c792169;
  *(undefined **)(param_1 + 0x20) = &UNK_0c7912c1;
  *(undefined **)(param_1 + 0x14) = &UNK_0c7912d1;
  func_0x0c596b90(param_1 + 0xa8,0);
  func_0x0c597080(param_1 + 200,0);
  *(undefined **)(param_1 + 0x2c) = &UNK_0c791289;
  *(undefined **)(param_1 + 0x30) = &UNK_0c791275;
  *(undefined **)(param_1 + 0x34) = &UNK_0c791215;
  *(undefined **)(param_1 + 0x38) = &UNK_0c792251;
  *(undefined **)(param_1 + 0x40) = &UNK_0c7911c9;
  *(undefined **)(param_1 + 0x44) = &UNK_0c791261;
  *(undefined **)(param_1 + 0x48) = &UNK_0c7917f1;
  *(undefined **)(param_1 + 0x4c) = &UNK_0c791179;
  *(undefined **)(param_1 + 0x50) = &UNK_0c791735;
  *(undefined **)(param_1 + 0x54) = &UNK_0c79164d;
  *(undefined **)(param_1 + 0x58) = &UNK_0c7915fd;
  *(undefined **)(param_1 + 0x5c) = &UNK_0c7915cd;
  *(undefined **)(param_1 + 0x60) = &UNK_0c791581;
  *(undefined **)(param_1 + 100) = &UNK_0c791ded;
  *(undefined **)(param_1 + 0x68) = &UNK_0c791db1;
  *(undefined **)(param_1 + 0x6c) = &UNK_0c791d75;
  *(undefined **)(param_1 + 0x70) = &UNK_0c791d39;
  *(undefined **)(param_1 + 0x74) = &UNK_0c791cfd;
  *(undefined **)(param_1 + 0x78) = &UNK_0c791cc1;
  *(undefined **)(param_1 + 0x7c) = &UNK_0c791b91;
  *(undefined **)(param_1 + 0x80) = &UNK_0c791ad9;
  *(undefined **)(param_1 + 0x84) = &UNK_0c7918e5;
  *(undefined **)(param_1 + 0x88) = &UNK_0c7916f9;
  *(undefined **)(param_1 + 0x3c) = &UNK_0c791b15;
  func_0x0c596b70(param_1 + 0xe8,param_1 + 0x108,param_1 + 0x148,0x40,0x2ccef414);
  *(int *)(param_1 + 0x324) = param_1 + 0x1a8;
  *(undefined1 *)(param_1 + 0x328) = 0;
  func_0x0c597080(param_1 + 0x188,param_1 + 0x324);
  *(undefined **)(param_1 + 0x8c) = &UNK_0c791451;
  *(undefined **)(param_1 + 0x90) = &UNK_0c791169;
  iVar3 = *(int *)(param_1 + 0x9c);
  *(undefined **)(param_1 + 0x94) = &UNK_0c791409;
  *(undefined4 *)(param_1 + 0x98) = 0xc791155;
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc946f0,0x2cde0c38);
    return;
  }
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910,0x2cdc42a8);
    return;
  }
  piVar1 = (int *)FUN_0ca58054(0x14);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910,0x2cdc42a8);
  }
  else {
    piVar1[2] = (int)&UNK_0c791391;
    piVar1[3] = param_1;
    *(undefined1 *)(piVar1 + 4) = 0;
    iVar4 = *(int *)(iVar3 + 0x10);
    *piVar1 = iVar3 + 0xc;
    piVar1[1] = iVar4;
    **(int **)(iVar3 + 0x10) = (int)piVar1;
    *(int **)(iVar3 + 0x10) = piVar1;
  }
  return;
}


