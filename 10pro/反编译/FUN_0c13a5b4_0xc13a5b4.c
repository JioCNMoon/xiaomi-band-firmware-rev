// FUN_0c13a5b4 @ 0xc13a5b4  (thumb)

uint FUN_0c13a5b4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_110 [8];
  uint uStack_108;
  undefined1 auStack_a4 [128];
  undefined1 uStack_24;
  
  iVar5 = param_1 + 0x70;
  iVar4 = *(int *)(param_1 + 0xdc);
  iVar1 = FUN_0c130c48(iVar5,0x2cb2ad0c,8);
  iVar2 = iVar5;
  if (iVar1 == 0) {
    iVar2 = param_1 + 0x78;
  }
  if (iVar4 < 0) {
    FUN_0c12a8bc(auStack_a4,0x80,0x2cb2ad18,iVar2,0x2cb2ad28);
  }
  else {
    FUN_0c12a8bc(auStack_a4,0x80,0x2cb2ad2c,iVar2,0x2cb2ad28,iVar4);
  }
  uStack_24 = 0;
  iVar2 = FUN_0c111df0(auStack_a4,auStack_110,1);
  if (((iVar2 < 0) || ((uStack_108 & 0xf000) != 0x1000)) &&
     (uVar3 = iBi(auStack_a4,0x1a4,param_2), (int)uVar3 < 0)) {
    return uVar3;
  }
  iVar2 = FUN_0c130c48(iVar5,0x2cb2ad0c,8);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0xdc);
    iVar5 = param_1 + 0x78;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xdc);
  }
  if (iVar2 < 0) {
    FUN_0c12a8bc(auStack_a4,0x80,0x2cb2ad18,iVar5,0x2cb7f524);
  }
  else {
    FUN_0c12a8bc(auStack_a4,0x80,0x2cb2ad2c,iVar5,0x2cb7f524,iVar2);
  }
  uStack_24 = 0;
  iVar5 = FUN_0c111df0(auStack_a4,auStack_110,1);
  if ((-1 < iVar5) && ((uStack_108 & 0xf000) == 0x1000)) {
    return 0;
  }
  uVar3 = iBi(auStack_a4,0x1a4,param_3);
  return uVar3 & (int)uVar3 >> 0x1f;
}


