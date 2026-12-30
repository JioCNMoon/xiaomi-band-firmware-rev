// FUN_0c217f1c @ 0xc217f1c  (thumb)

void FUN_0c217f1c(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short unaff_r4;
  short unaff_r5;
  int unaff_r7;
  int iVar4;
  
  for (iVar4 = 0; iVar4 < param_1; iVar4 = iVar4 + 1) {
    uVar2 = FUN_0c1c073c();
    uVar3 = FUN_0c217eb4();
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    sVar1 = FUN_0c217edc(uVar2);
    FUN_0c1baf42(uVar2,(int)(short)*(undefined4 *)(unaff_r7 + 4),
                 (int)(short)(sVar1 + (unaff_r5 - unaff_r4)));
  }
  FUN_0c1c0b20();
  return;
}


