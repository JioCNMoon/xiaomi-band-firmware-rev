// FUN_0c666104 @ 0xc666104  (thumb)

void FUN_0c666104(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int aiStack_24 [2];
  
  iVar1 = iRam20106ebc;
  uVar6 = 0;
  aiStack_24[0] = 0;
  iVar4 = FUN_0c916ff8(aiStack_24);
  iVar3 = aiStack_24[0];
  iVar2 = iRam20106ebc;
  iVar5 = aiStack_24[0];
  if (0 < iVar4) {
    if (aiStack_24[0] == 0) {
      *(undefined4 *)(iRam20106ebc + 0x520) = 0;
      goto LAB_0c66615e;
    }
    if (iVar4 != 1) {
      FUN_0ca4ef40(4,0,0x2cc5a220,0x2cc57734,0x2cdcc0ac,iVar4);
    }
    iVar5 = aiStack_24[0];
    func_0x0c595e30(iVar2 + 0x79,iVar3,0x4a4);
    uVar6 = 1;
  }
  *(undefined4 *)(iVar2 + 0x520) = uVar6;
  if (iVar5 != 0) {
    FUN_0ca57f88(iVar5);
  }
LAB_0c66615e:
  *(undefined1 *)(iVar1 + 0xa50) = 0;
  return;
}


