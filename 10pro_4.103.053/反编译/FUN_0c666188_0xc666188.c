// FUN_0c666188 @ 0xc666188  (thumb)

undefined4 FUN_0c666188(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int aiStack_24 [2];
  
  iVar1 = iRam20106ebc;
  iVar3 = FUN_0c6653fc();
  if (iVar3 == 0) {
    if (*(char *)(iVar1 + 0xa50) != '\0') {
      FUN_0c666104();
    }
    goto LAB_0c6661a2;
  }
  uVar6 = 0;
  aiStack_24[0] = 0;
  iVar4 = FUN_0c665104(aiStack_24);
  iVar2 = aiStack_24[0];
  iVar3 = iRam20106ebc;
  iVar5 = aiStack_24[0];
  if (iVar4 < 1) {
LAB_0c666210:
    *(undefined4 *)(iVar3 + 0x520) = uVar6;
    if (iVar5 != 0) {
      FUN_0ca57f88(iVar5);
    }
  }
  else {
    if (aiStack_24[0] != 0) {
      if (iVar4 != 1) {
        FUN_0ca4ef40(4,0,0x2cc5a220,0x2cc57734,0x2cdcc0ac,iVar4);
      }
      iVar5 = aiStack_24[0];
      func_0x0c595e30(iVar3 + 0x79,iVar2,0x4a4);
      uVar6 = 1;
      goto LAB_0c666210;
    }
    *(undefined4 *)(iRam20106ebc + 0x520) = 0;
  }
  *(undefined1 *)(iVar1 + 0xa50) = 1;
LAB_0c6661a2:
  if (param_1 != (int *)0x0) {
    if (*(int *)(iVar1 + 0x520) < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar1 + 0x79;
    }
    *param_1 = iVar3;
  }
  return *(undefined4 *)(iVar1 + 0x520);
}


