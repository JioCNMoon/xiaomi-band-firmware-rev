// FUN_0c5e6960 @ 0xc5e6960  (thumb)

void FUN_0c5e6960(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd43274);
  FUN_0c5dfa28(0x20124059,1);
  FUN_0c97db48(1);
  iVar3 = FUN_0c31ae94(uRam200de2c4,0);
  iVar4 = FUN_0c31ae94(uRam200de2e8,0);
  uVar2 = uRam201244dc;
  iVar1 = iRam201244d8;
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  iStack_30 = 0;
  uStack_2c = 0;
  iStack_34 = iVar3;
  FUN_0c130d20(4,0x2cbf9500,0x2cbf71b0,0x2cd431dc,iVar3);
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  iStack_30 = iVar4;
  FUN_0c130d20(4,0x2cbf9524,0x2cbf71b0,0x2cd431dc,iVar4);
  uStack_2c = 1;
  FUN_0c130d20(4,0x2cbf9548,0x2cbf71b0,0x2cd431dc,1);
  iVar3 = FUN_0c131664(0);
  FUN_0c9e447c(0x42,&iStack_34,iVar1,uVar2,iVar3 - iVar1,&iStack_34,3);
  return;
}


