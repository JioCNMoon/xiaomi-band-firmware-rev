// FUN_0c94fa58 @ 0xc94fa58  (thumb)

int FUN_0c94fa58(undefined4 param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  byte bStack_2a;
  byte abStack_29 [5];
  
  if (param_3 == 0) {
    return 0;
  }
  uVar5 = 0;
  pcVar7 = (char *)(param_2 + -1);
  do {
    while( true ) {
      iVar4 = (uVar5 >> 1) + 0x18;
      pcVar7 = pcVar7 + 1;
      cVar1 = *pcVar7;
      bStack_2a = 0;
      iVar2 = FUN_0c94e01c(param_1,iVar4,&bStack_2a);
      uVar6 = uVar5 + 1;
      uVar5 = uVar6 & 0xff;
      iVar3 = (uVar6 & 1) << 2;
      if (-1 < iVar2) break;
      FUN_0ca4ef40(3,0,0x2cce835c,0x2ce0d454,0x2cbd6c54,iVar2);
      if (uVar5 == param_3) {
        return iVar2;
      }
    }
    bStack_2a = bStack_2a ^ (bStack_2a ^ cVar1 << iVar3) & (byte)(0xf << iVar3);
    abStack_29[0] = bStack_2a;
    iVar2 = FUN_0c94e234(param_1,iVar4,abStack_29);
    if (iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cce8380,0x2ce0d454,0x2cbd6c54,iVar2);
    }
  } while (uVar5 != param_3);
  return iVar2;
}


