// FUN_0ca595b0 @ 0xca595b0  (thumb)

uint FUN_0ca595b0(int param_1)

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
  
  iVar4 = param_1 + 0x78;
  iVar5 = *(int *)(param_1 + 0xe4);
  iVar1 = FUN_0ca4eea8(iVar4,0x2ccfdf94,8);
  iVar2 = iVar4;
  if (iVar1 == 0) {
    iVar2 = param_1 + 0x80;
  }
  if (iVar5 < 0) {
    FUN_0ca46938(auStack_a4,0x80,0x2ccfdfa0,iVar2,0x2cc3dbd0);
  }
  else {
    FUN_0ca46938(auStack_a4,0x80,0x2ccfdfb4,iVar2,0x2cc3dbd0,iVar5);
  }
  uStack_24 = 0;
  iVar2 = FUN_0ca29c4c(auStack_a4,auStack_110,1);
  if ((iVar2 < 0) || ((uStack_108 & 0xf000) != 0x1000)) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_0ca2a390(auStack_a4);
    uVar6 = uVar6 & (int)uVar6 >> 0x1f;
  }
  iVar1 = *(int *)(param_1 + 0xe4);
  iVar2 = FUN_0ca4eea8(iVar4,0x2ccfdf94,8);
  if (iVar2 == 0) {
    iVar4 = param_1 + 0x80;
  }
  if (iVar1 < 0) {
    FUN_0ca46938(auStack_a4,0x80,0x2ccfdfa0,iVar4,0x2ccfdfb0);
  }
  else {
    FUN_0ca46938(auStack_a4,0x80,0x2ccfdfb4,iVar4,0x2ccfdfb0,iVar1);
  }
  uStack_24 = 0;
  iVar2 = FUN_0ca29c4c(auStack_a4,auStack_110,1);
  if ((iVar2 < 0) || ((uStack_108 & 0xf000) != 0x1000)) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0ca2a390(auStack_a4);
    uVar3 = uVar3 & (int)uVar3 >> 0x1f;
  }
  if (uVar6 != 0) {
    uVar3 = uVar6;
  }
  return uVar3;
}


