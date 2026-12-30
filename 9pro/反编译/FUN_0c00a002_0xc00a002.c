// FUN_0c00a002 @ 0xc00a002  (thumb)

undefined4 FUN_0c00a002(int param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  bool in_ZR;
  bool in_CY;
  int iVar6;
  byte *pbVar7;
  
  if (in_CY && !in_ZR) {
    uVar2 = 1;
  }
  else {
    iVar6 = param_1;
    pbVar7 = param_2;
    uVar2 = LD2OS_writeFile();
    bVar5 = bRam20082b61;
    if (bRam20082b60 != 0) {
      bVar5 = 1;
    }
    uVar4 = *param_2 & 1;
    bVar1 = (byte)(((uint)*param_2 << 0x1f) >> 0x1f);
    if (param_1 == 0x50) {
      bRam20082b60 = bVar1;
      uRam20082b64 = *(undefined4 *)(param_2 + 4);
      FUN_0c006454(0x3046,&stack0xffffffde,uVar4,0x20082b60,iVar6,pbVar7);
      uVar3 = 0x3046;
    }
    else {
      bRam20082b61 = bVar1;
      uRam20082b68 = *(undefined4 *)(param_2 + 4);
      FUN_0c006454(0x3047,&stack0xffffffde,uVar4,0x20082b60,iVar6,pbVar7);
      uVar3 = 0x3047;
    }
    FUN_0c006504(uVar3);
    if ((int)((uint)*param_2 << 0x1f) < 0) {
      FUN_0c006454(0x3045,&stack0xffffffde);
      FUN_0c006504(0x3045);
      if (param_2[1] != 1) {
        if (param_1 == 0x50) {
          FUN_0c006454(0x3043,&stack0xffffffde);
          uVar3 = 0x3043;
        }
        else {
          FUN_0c006454(0x3047,&stack0xffffffde);
          uVar3 = 0x3047;
        }
        FUN_0c006504(uVar3);
      }
    }
    if ((*param_2 & 1) != (bVar5 & 1)) {
      uVar3 = 0x27ccc9;
      if ((*param_2 & 1) == 0) {
        uVar3 = 0;
      }
      FUN_0c009b88(3,uVar3);
    }
    BreamHelper_EnableBlindGalSearch(uVar2);
    uVar2 = 0;
  }
  return uVar2;
}


