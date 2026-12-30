// FUN_0c33d4e4 @ 0xc33d4e4  (thumb)

int FUN_0c33d4e4(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte abStack_21 [5];
  
  FUN_0c130d20(6,0x2cb67628,0x2cd066b0);
  iVar2 = (*(code *)*puRam200cb8a0)(param_1);
  iVar4 = iRam200cb8a4;
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar5 = param_1 + 0xc0;
  *(undefined4 **)(param_1 + 0x574) = puRam200cb8a0;
  iVar3 = FUN_0c130c48(iVar4,iVar5,8);
  iVar2 = iVar4;
  if (iVar3 != 0) {
    iVar2 = iVar4 + 0xc;
    iVar3 = FUN_0c130c48(iVar2,iVar5,8);
    if (iVar3 != 0) {
      iVar2 = iVar4 + 0x18;
      iVar4 = FUN_0c130c48(iVar2,iVar5,8);
      if (iVar4 != 0) {
        FUN_0c130d20(3,0x2cb67604,0x2cd066c4);
        goto LAB_0c33d546;
      }
    }
  }
  pbVar7 = *(byte **)(iVar2 + 8);
  if (*pbVar7 != 0) {
    iVar4 = 0;
    pbVar6 = pbVar7;
    do {
      pbVar1 = pbVar6 + 1;
      pbVar6 = pbVar6 + 2;
      abStack_21[0] = *pbVar6;
      FUN_0c33d31c(param_1,*pbVar1,1,abStack_21);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*pbVar7);
  }
LAB_0c33d546:
  FUN_0c130d20(6,0x2cb67648,0x2cd066b0,0);
  return 0;
}


