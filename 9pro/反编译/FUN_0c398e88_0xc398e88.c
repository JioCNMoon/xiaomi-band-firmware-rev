// FUN_0c398e88 @ 0xc398e88  (thumb)

int FUN_0c398e88(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 == 0) {
    FUN_0c398e48(1,0x2c744a87,0x2c744a5e);
  }
  uVar2 = FUN_0c1d8286(*(undefined4 *)(param_1 + 0x30),0,*(undefined4 *)(param_1 + 0x2c),0,0x400);
  uVar1 = FUN_0c418174(uVar2,*(undefined2 *)(iVar3 + 0x14),0x100);
  *(undefined2 *)(iVar3 + 0x14) = uVar1;
  iVar3 = FUN_0c1d81a0(uVar1,0,0x66,0x400,0x400);
  return *(int *)(param_1 + 0x20) +
         ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) * iVar3 >> 10);
}


