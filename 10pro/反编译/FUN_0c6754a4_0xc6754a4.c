// FUN_0c6754a4 @ 0xc6754a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6754a4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  undefined4 *in_lr;
  
  uVar4 = unaff_r4[1];
  uVar5 = unaff_r4[2];
  uVar6 = unaff_r4[3];
  *in_lr = *unaff_r4;
  in_lr[1] = uVar4;
  in_lr[2] = uVar5;
  *(short *)(in_lr + 3) = (short)uVar6;
  FUN_0c130d20(7,0x2cc1a0a0,unaff_r7 + 0x28);
  iVar1 = aKz(unaff_r7 + 0x28,0x2cb64d10);
  if (iVar1 == 0) {
    FUN_0c130d20(7,0x2cc1a0b4);
    *unaff_r6 = 0;
    unaff_r6[1] = 0;
    return;
  }
  FUN_0c12b198(iVar1,0,2);
  iVar2 = location(iVar1);
  FUN_0c130d20(7,0x2cc197c8,iVar2);
  FUN_0c12b198(iVar1,0);
  iVar3 = FUN_0c6560d4(iVar2);
  if (iVar3 != 0) {
    FUN_0c12afd0(iVar3,iVar2,1,iVar1);
    iRam20128b38 = iVar3;
    *_FUN_0c6755a4 = iVar2;
    FUN_0c12aea0(iVar1);
    *unaff_r6 = iVar3;
    unaff_r6[1] = iVar2;
    return;
  }
  FUN_0c130d20(7,0x2cc197ec);
  FUN_0c12aea0(iVar1);
  *unaff_r6 = 0;
  unaff_r6[1] = iVar2;
  return;
}


