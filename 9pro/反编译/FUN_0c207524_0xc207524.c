//  @ 0xc207524  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c207524(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uStack_6c;
  int iStack_68;
  int aiStack_64 [2];
  undefined1 auStack_5c [64];
  
  piVar9 = *(int **)(param_1 + 0xc);
  iVar8 = *piVar9;
  sVar1 = *(short *)(iVar8 + 0x90);
  func_0x0c1bc880(iVar8);
  sVar3 = *(short *)(iVar8 + 0x82);
  for (sVar2 = *(short *)(iVar8 + 0x80); iVar7 = (int)sVar2, iVar7 <= sVar3; sVar2 = sVar2 + 1) {
    iVar5 = func_0x0c3bdcb2(iVar8,iVar7);
    if ((iVar5 != 0) &&
       ((iVar6 = (int)*(short *)(iVar8 + 0x16) + (int)sVar1, iVar6 <= *(short *)(iVar5 + 0x16) ||
        (iVar6 <= *(short *)(iVar5 + 0x1a))))) goto LAB_0c207548;
  }
  iVar7 = 0;
LAB_0c207548:
  iRam200ca970 = iVar7 + 1;
  iStack_68 = 1;
  aiStack_64[0] = 2000;
  uStack_6c = 1;
  func_0x0c433c14(aiStack_64,&iStack_68,&uStack_6c);
  iVar8 = aiStack_64[0];
  if ((aiStack_64[0] != iRam200ca9d4) || (iStack_68 != iRam200ca9d0)) {
    aiStack_64[1] = 0;
    func_0x0c4349c0(auStack_5c,0,0x3c);
    uVar4 = func_0x0c0645e0(0x2c6950f4);
    iVar7 = iStack_68;
    func_0x0c068350(aiStack_64 + 1,0x40,uVar4,iVar8,iStack_68);
    FUN_0c1f01be(piVar9[1],aiStack_64 + 1);
    iRam200ca9d4 = iVar8;
    iRam200ca9d0 = iVar7;
  }
  return;
}


