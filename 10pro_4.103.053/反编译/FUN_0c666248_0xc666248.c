// FUN_0c666248 @ 0xc666248  (thumb)

void FUN_0c666248(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int aiStack_24 [2];
  
  iVar1 = iRam20106ebc;
  aiStack_24[0] = 0;
  iVar4 = FUN_0c917174(aiStack_24);
  iVar3 = aiStack_24[0];
  iVar2 = iRam20106ebc;
  if (iVar4 < 1) {
    *(undefined4 *)(iRam20106ebc + 0xa4c) = 0;
  }
  else {
    if (aiStack_24[0] == 0) {
      *(undefined4 *)(iRam20106ebc + 0xa4c) = 0;
      goto LAB_0c666290;
    }
    if (iVar4 < 0x1f) {
      iVar5 = iVar4 * 0x2c;
      iVar6 = iVar4;
    }
    else {
      iVar6 = 0x1e;
      FUN_0ca4ef40(4,0,0x2cc5a248,0x2cc57734,0x2cdcc0c0,iVar4,0x1e);
      iVar5 = 0x528;
    }
    func_0x0c595e30(iVar2 + 0x524,iVar3,iVar5);
    *(int *)(iVar2 + 0xa4c) = iVar6;
  }
  if (aiStack_24[0] != 0) {
    FUN_0ca57f88(aiStack_24[0]);
  }
LAB_0c666290:
  *(undefined1 *)(iVar1 + 0xa51) = 0;
  return;
}


