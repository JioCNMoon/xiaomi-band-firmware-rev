// FUN_0c13a750 @ 0xc13a750  (thumb)

uint FUN_0c13a750(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_110 [8];
  uint uStack_108;
  undefined1 auStack_a4 [128];
  undefined1 uStack_24;
  
  iVar4 = param_1 + 0x70;
  iVar5 = *(int *)(param_1 + 0xdc);
  iVar1 = FUN_0c130c48(iVar4,0x2cb2ad0c,8);
  iVar2 = iVar4;
  if (iVar1 == 0) {
    iVar2 = param_1 + 0x78;
  }
  if (iVar5 < 0) {
    FUN_0c12a8bc(auStack_a4,0x80,0x2cb2ad18,iVar2,0x2cb7f524);
  }
  else {
    FUN_0c12a8bc(auStack_a4,0x80,0x2cb2ad2c,iVar2,0x2cb7f524,iVar5);
  }
  uStack_24 = 0;
  iVar2 = FUN_0c111df0(auStack_a4,auStack_110,1);
  if ((iVar2 < 0) || ((uStack_108 & 0xf000) != 0x1000)) {
    uVar6 = 0;
  }
  else {
    uVar6 = exceeded(auStack_a4);
    uVar6 = uVar6 & (int)uVar6 >> 0x1f;
  }
  iVar1 = *(int *)(param_1 + 0xdc);
  iVar2 = FUN_0c130c48(iVar4,0x2cb2ad0c,8);
  if (iVar2 == 0) {
    iVar4 = param_1 + 0x78;
  }
  if (iVar1 < 0) {
    FUN_0c12a8bc(auStack_a4,0x80,0x2cb2ad18,iVar4,0x2cb2ad28);
  }
  else {
    FUN_0c12a8bc(auStack_a4,0x80,0x2cb2ad2c,iVar4,0x2cb2ad28,iVar1);
  }
  uStack_24 = 0;
  iVar2 = FUN_0c111df0(auStack_a4,auStack_110,1);
  if ((iVar2 < 0) || ((uStack_108 & 0xf000) != 0x1000)) {
    uVar3 = 0;
  }
  else {
    uVar3 = exceeded(auStack_a4);
    uVar3 = uVar3 & (int)uVar3 >> 0x1f;
  }
  if (uVar6 != 0) {
    uVar3 = uVar6;
  }
  return uVar3;
}


