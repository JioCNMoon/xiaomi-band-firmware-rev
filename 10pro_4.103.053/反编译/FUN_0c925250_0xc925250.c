// FUN_0c925250 @ 0xc925250  (thumb)

void FUN_0c925250(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar4 = (uint)*(byte *)(param_2 + 8);
  FUN_0ca4ef40(6,0,0x2ccde288,0x2ccde280,0x2ce0ae08,uVar4);
  uVar1 = *(undefined1 *)(param_2 + 8);
  iVar2 = FUN_0c925c80();
  uVar5 = *(undefined4 *)(iVar2 + 0x94);
  FUN_0ca4ef40(6,0,0x2ccde2b8,0x2ccde280,0x2ce0adec);
  pcVar3 = *(code **)(*(int *)(param_1 + 0x78) + 0x38);
  if (pcVar3 == (code *)0x0) {
    FUN_0ca4ef40(4,0,0x2ccde2e8,0x2ccde280,0x2ce0adec,uVar4);
  }
  else {
    iVar2 = (*pcVar3)(uVar5,uVar1);
    if (iVar2 != 0) {
      FUN_0ca4ef40(4,0,0x2ccde304,0x2ccde280,0x2ce0adec,uVar4);
      return;
    }
  }
  return;
}


