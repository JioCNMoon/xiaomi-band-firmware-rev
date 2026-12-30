// FUN_0c43b044 @ 0xc43b044  (thumb)

void FUN_0c43b044(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int aiStack_28 [5];
  
  FUN_0c130d20(4,0x2cb94c94,0x2cb94aac,0x2cd1e658);
  FUN_0c9aea98(*(undefined4 *)(iRam2010f9a4 + 0x30));
  if (iRam2010f9a4 == 0) {
    return;
  }
  iVar2 = FUN_0c43a138();
  iVar3 = *(int *)(iVar2 + 0x4c8);
  iVar2 = FUN_0c43a14c();
  if (iVar2 == 0) {
    iVar2 = func_0x0c4c81e0(0,0);
    FUN_0c43a160();
    if (iVar3 == 0) {
      FUN_0c130d20(4,0x2cb94cc0,0x2cb94ac8,0x2cd1e658);
      iVar3 = FUN_0c43a434(0);
      FUN_0c43af68();
      if (iVar2 != 0) goto LAB_0c43b0dc;
    }
    else if (iVar2 != 0) goto LAB_0c43b078;
    FUN_0c130d20(4,0x2cb94ca8,0x2cb94ac8,0x2cd1e658);
  }
  else {
    if (iVar3 == 0) {
      FUN_0c130d20(4,0x2cb94cc0,0x2cb94ac8,0x2cd1e658);
      iVar3 = FUN_0c43a434(0);
      FUN_0c43af68();
LAB_0c43b0dc:
      if (iVar3 == 0) goto LAB_0c43b080;
    }
LAB_0c43b078:
    func_0x0c4c8d00(iVar3,iVar2);
  }
LAB_0c43b080:
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  FUN_0c141fe0(1,aiStack_28);
  FUN_0c9e447c(0x17,aiStack_28[0] - iRam2010f978,uRam2010f988,uRam2010f98c,
               aiStack_28[0] - iRam2010f978,0,0);
  puVar1 = (undefined4 *)(iRam2010f9a4 + 0x28);
  *(undefined4 *)(iRam2010f9a4 + 0x14) = 0;
  func_0x0c4c8c08(*puVar1);
  func_0x0c4c7aa8(iRam2010f9a4);
  iRam2010f9a4 = 0;
  return;
}


