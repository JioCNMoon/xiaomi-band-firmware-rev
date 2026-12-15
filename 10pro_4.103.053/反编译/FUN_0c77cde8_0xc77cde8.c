// FUN_0c77cde8 @ 0xc77cde8  (thumb)

undefined4 FUN_0c77cde8(int param_1)

{
  short sVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc90944,0x2cca1904,0x2cddd43c);
    uVar3 = 0xffffffff;
  }
  else {
    func_0x0c596e18(param_1,0,0x170);
    psVar5 = (short *)0x200e360c;
    *(undefined4 *)(param_1 + 0x160) = 100;
    *(undefined1 *)(param_1 + 0x168) = 1;
    iVar4 = param_1;
    do {
      sVar1 = *psVar5;
      *(short *)(iVar4 + 8) = sVar1;
      if ((sVar1 != 0x4e) && (sVar1 != 0x52)) {
        uVar2 = *(ushort *)(*(int *)(psVar5 + 2) + 4);
        uVar3 = FUN_0ca58054((uint)uVar2);
        *(undefined4 *)(iVar4 + 0x18) = uVar3;
        *(uint *)(iVar4 + 0x1c) = (uint)uVar2;
      }
      iVar4 = iVar4 + 0x34;
      psVar5 = psVar5 + 8;
    } while (iVar4 != param_1 + 0x138);
    FUN_0c8f7330(0x74,0xc779c69,param_1,0);
    uVar3 = 0;
  }
  return uVar3;
}


