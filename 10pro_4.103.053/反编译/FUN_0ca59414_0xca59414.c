// FUN_0ca59414 @ 0xca59414  (thumb)

uint FUN_0ca59414(int param_1,undefined4 param_2,undefined4 param_3)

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
  
  iVar5 = param_1 + 0x78;
  iVar4 = *(int *)(param_1 + 0xe4);
  iVar1 = FUN_0ca4eea8(iVar5,0x2ccfdf94,8);
  iVar2 = iVar5;
  if (iVar1 == 0) {
    iVar2 = param_1 + 0x80;
  }
  if (iVar4 < 0) {
    FUN_0ca46938(auStack_a4,0x80,0x2ccfdfa0,iVar2,0x2ccfdfb0);
  }
  else {
    FUN_0ca46938(auStack_a4,0x80,0x2ccfdfb4,iVar2,0x2ccfdfb0,iVar4);
  }
  uStack_24 = 0;
  iVar2 = FUN_0ca29c4c(auStack_a4,auStack_110,1);
  if (((iVar2 < 0) || ((uStack_108 & 0xf000) != 0x1000)) &&
     (uVar3 = FUN_0c9f09d4(auStack_a4,0x1a4,param_2), (int)uVar3 < 0)) {
    return uVar3;
  }
  iVar1 = *(int *)(param_1 + 0xe4);
  iVar2 = FUN_0ca4eea8(iVar5,0x2ccfdf94,8);
  if (iVar2 == 0) {
    iVar5 = param_1 + 0x80;
  }
  if (iVar1 < 0) {
    FUN_0ca46938(auStack_a4,0x80,0x2ccfdfa0,iVar5,0x2cc3dbd0);
  }
  else {
    FUN_0ca46938(auStack_a4,0x80,0x2ccfdfb4,iVar5,0x2cc3dbd0,iVar1);
  }
  uStack_24 = 0;
  iVar5 = FUN_0ca29c4c(auStack_a4,auStack_110,1);
  if ((-1 < iVar5) && ((uStack_108 & 0xf000) == 0x1000)) {
    return 0;
  }
  uVar3 = FUN_0c9f09d4(auStack_a4,0x1a4,param_3);
  return uVar3 & (int)uVar3 >> 0x1f;
}


