// FUN_0c2102b6 @ 0xc2102b6  (thumb)

int FUN_0c2102b6(void)

{
  uint uVar1;
  int iVar2;
  uint unaff_r5;
  undefined8 unaff_d8;
  undefined8 uVar3;
  undefined8 in_d18;
  
  uVar3 = VectorAdd(in_d18,unaff_d8,4,1);
  SatQ(uVar3,4,1);
  iVar2 = iRam200caa68;
  if (iRam200caa68 != 0) {
    uVar1 = interconnect_state_clear
                      (iRam200caa68,unaff_r5 >> 0x10,0x22,0x200caa5c,
                       *(undefined1 *)((unaff_r5 >> 0x10) + 0xc));
    if (uVar1 < 7) {
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}


