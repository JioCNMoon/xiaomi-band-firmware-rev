// FUN_0c85b1b8 @ 0xc85b1b8  (thumb)

void FUN_0c85b1b8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 uVar4;
  
  uVar1 = *unaff_r4;
  uVar4 = unaff_r4[1];
  uVar3 = unaff_r4[2];
  *unaff_r5 = uVar1;
  unaff_r5[1] = uVar4;
  unaff_r5[2] = uVar3;
  iVar2 = charger_wakup(uVar1,&UNK_0c91b035);
  if (iVar2 == 0) {
    FUN_0c688864();
    return;
  }
  return;
}


