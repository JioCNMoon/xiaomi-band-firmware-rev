// FUN_0c331940 @ 0xc331940  (thumb)

void FUN_0c331940(int param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  puVar1 = (undefined2 *)FUN_0c071170(2);
  *puVar1 = *(undefined2 *)(param_1 + 0x24);
  uVar2 = FUN_0c46a600(*(undefined4 *)(param_1 + 8),uRam200d5350,30000,1,&UNK_0c3b25e5,puVar1,1);
  if ((*(uint *)(param_1 + 0x20) & 0x80) == 0) {
    uVar3 = 6;
  }
  else {
    uVar3 = 7;
  }
  *(undefined4 *)(param_1 + 8) = uVar2;
  FUN_0c31a1a8(param_2 + -0x14,uVar3 | (uint)*(ushort *)(param_1 + 0x24) << 0x10);
  return;
}


