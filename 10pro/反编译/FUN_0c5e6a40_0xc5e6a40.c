// FUN_0c5e6a40 @ 0xc5e6a40  (thumb)

void FUN_0c5e6a40(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  iVar3 = func_0x0c4c8310();
  uRam201244d8 = FUN_0c131664(0);
  if (iVar3 == 1) {
    iVar3 = FUN_0c31ae94(uRam200de2e8,0);
    if ((iVar3 == 0) && (iVar4 = FUN_0c9e0c68(), iVar4 != 0)) {
      FUN_0c5e0da0();
      FUN_0c5e68c8(1);
    }
    else {
      bVar1 = iVar3 == 0;
      FUN_0c5df658(bVar1);
      FUN_0c130d20(6,0x2cbf956c,0x2cbf71b0,0x2cd4312c,uRam200de2e8,bVar1);
      FUN_0c97db78(bVar1);
    }
  }
  else if (iVar3 == 2) {
    iVar3 = FUN_0c5df9d0(0x20124059);
    if (iVar3 == 0) {
      FUN_0c5e0da0();
      FUN_0c5e68c8(2);
    }
    else {
      FUN_0c5dfa28(0x20124059,0);
      FUN_0c130d20(6,0x2cbf9588,0x2cbf71b0,0x2cd4312c,0);
      FUN_0c97db48(0);
    }
  }
  else if (iVar3 == 0) {
    iVar3 = FUN_0c31ae94(uRam200de2c4,0);
    if ((iVar3 == 0) && (iVar4 = FUN_0c9e0c68(), iVar4 != 0)) {
      FUN_0c5e0da0();
      FUN_0c5e68c8(0);
    }
    else {
      bVar1 = iVar3 == 0;
      FUN_0c5e0360(bVar1);
      FUN_0c130d20(6,0x2cbf956c,0x2cbf71b0,0x2cd4312c,uRam200de2c4,bVar1);
      FUN_0c97db1c(bVar1);
    }
  }
  iVar4 = FUN_0c31ae94(uRam200de2c4,0);
  iVar5 = FUN_0c31ae94(uRam200de2e8,0);
  uVar6 = FUN_0c5df9d0(0x20124059);
  uVar2 = uRam201244d8._4_4_;
  iVar3 = (int)uRam201244d8;
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  uStack_24 = 0;
  iStack_28 = 0;
  iStack_2c = iVar4;
  FUN_0c130d20(4,0x2cbf9500,0x2cbf71b0,0x2cd431dc,iVar4);
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  iStack_28 = iVar5;
  FUN_0c130d20(4,0x2cbf9524,0x2cbf71b0,0x2cd431dc,iVar5);
  uStack_24 = uVar6;
  FUN_0c130d20(4,0x2cbf9548,0x2cbf71b0,0x2cd431dc,uVar6);
  iVar4 = FUN_0c131664(0);
  FUN_0c9e447c(0x42,&iStack_2c,iVar3,uVar2,iVar4 - iVar3,&iStack_2c,3);
  return;
}


