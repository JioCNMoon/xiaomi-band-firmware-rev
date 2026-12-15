// FUN_0c751892 @ 0xc751892  (thumb)

void FUN_0c751892(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint unaff_r6;
  code *unaff_r11;
  
  uVar1 = *(undefined1 *)(param_3 + 0xe);
  *(undefined2 *)((unaff_r6 >> 0x11) + 8) = 0x34;
  iVar3 = (*unaff_r11)(uVar1);
  iVar2 = iRam2010d338;
  if (iRam2010d338 != 0) {
    iVar4 = *(int *)(iRam2010d338 + 0x18);
    *(undefined1 *)(iRam2010d338 + 0xc) = *(undefined1 *)(iVar3 + 0xc);
    *(undefined4 *)(iVar2 + 8) = 0x33;
                    /* WARNING: Could not recover jumptable at 0x0c7518cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 + 0x80))(iVar4,iVar2 + 8);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda6a4,0x2cc8812c,0x2cc52434);
  return;
}


