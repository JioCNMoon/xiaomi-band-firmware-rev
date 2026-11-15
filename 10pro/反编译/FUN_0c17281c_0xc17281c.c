// FUN_0c17281c @ 0xc17281c  (FUN_0c3a2658)

void FUN_0c17281c(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = func_0x0c4c9240();
  uVar5 = uVar2 >> 4;
  bVar1 = uVar2 >> 4 < param_2;
  if (bVar1) {
    uVar5 = uVar5 << 1;
  }
  switch(param_1) {
  case 0:
    func_0x0c4c80b0();
    break;
  case 1:
    goto code_r0x0c172874;
  case 2:
    func_0x0c4c7fd0();
    break;
  case 3:
    func_0x0c4c8488(bVar1);
  }
  while( true ) {
    uVar4 = ((param_2 >> 1) + uVar5 * 0x40) / param_2;
    uVar2 = uVar4 >> 6;
    if (uVar2 - 1 < 0xfffe) break;
    func_0x0c4c83c0(0x11,0x2cccfd63,param_2);
    func_0x0c124180(0x2ccdafda,0x106,0x2cccbfbc);
code_r0x0c172874:
    func_0x0c4c93c8();
  }
  iVar3 = *(int *)(param_1 * 0xc + 0x2ccdb008);
  *(uint *)(iVar3 + 0x24) = uVar2;
  *(uint *)(iVar3 + 0x28) = uVar4 & 0x3f;
  return;
}


