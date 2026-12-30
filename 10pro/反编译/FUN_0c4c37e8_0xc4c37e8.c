// FUN_0c4c37e8 @ 0xc4c37e8  (thumb)

void FUN_0c4c37e8(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int aiStack_28 [4];
  
  iVar2 = 0;
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  FUN_0c141fe0(1,aiStack_28);
  uVar3 = FUN_0c131664(0);
  iVar1 = *param_1;
  if (iVar1 == 1) {
    FUN_0c141fe0(1,0x201142c8);
    iVar1 = *param_1;
  }
  else if (iVar1 == 2) {
    iVar2 = aiStack_28[0] - iRam201142c8;
    iVar1 = 2;
  }
  else {
    FUN_0c130d20(6,0x2cbb2a90,0x2cb7aa24,0x2cd275f8,iVar1);
    iVar1 = *param_1;
  }
  FUN_0c9e447c(iVar1,0x18,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),iVar2,param_1 + 1,0x18);
  return;
}


