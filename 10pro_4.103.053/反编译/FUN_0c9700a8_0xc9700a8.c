// FUN_0c9700a8 @ 0xc9700a8  (thumb)

undefined4 FUN_0c9700a8(uint param_1)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  uint uVar4;
  
  uVar4 = param_1;
  if (799 < param_1) {
    uVar4 = 800;
  }
  if (uVar4 < 3) {
    uVar4 = 3;
  }
  FUN_0c9711dc(10,uVar4);
  if (param_1 - 1 < 2) {
    FUN_0c9712e4(0x502,4,4,1);
    iVar2 = FUN_0c96b460();
    psVar3 = (short *)**(undefined4 **)**(undefined4 **)(iVar2 + 0x70);
    sVar1 = *psVar3;
    while (sVar1 != -1) {
      if (sVar1 == 0x502) {
        psVar3[1] = psVar3[1] | 0x10;
        break;
      }
      psVar3 = psVar3 + 2;
      sVar1 = *psVar3;
    }
  }
  else {
    FUN_0c9712e4(0x502,4,4,0);
    iVar2 = FUN_0c96b460();
    psVar3 = (short *)**(undefined4 **)**(undefined4 **)(iVar2 + 0x70);
    sVar1 = *psVar3;
    while (sVar1 != -1) {
      if (sVar1 == 0x502) {
        psVar3[1] = psVar3[1] & 0xffef;
        break;
      }
      psVar3 = psVar3 + 2;
      sVar1 = *psVar3;
    }
  }
  sRam2011c16c = (short)uVar4;
  iVar2 = FUN_0c96b460();
  psVar3 = (short *)**(undefined4 **)**(undefined4 **)(iVar2 + 0x70);
  sVar1 = *psVar3;
  while( true ) {
    if (sVar1 == -1) {
      return 0;
    }
    if (sVar1 == 10) break;
    psVar3 = psVar3 + 2;
    sVar1 = *psVar3;
  }
  psVar3[1] = (short)uVar4;
  return 0;
}


