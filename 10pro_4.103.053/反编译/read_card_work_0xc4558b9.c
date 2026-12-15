// read_card_work @ 0xc4558b9  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4407aa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void read_card_work(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  
  *(undefined1 *)(param_1 + 199) = 0;
  func_0x0c455828();
  func_0x0c455768(param_1);
  func_0x0c4555ec(param_1,extraout_r1,0x80000,0);
  uVar3 = *(undefined4 *)(param_1 + 8);
  bVar1 = func_0x0c595e18(uVar3);
  iVar2 = func_0x0c596490(uVar3,0x10);
  if ((iVar2 == 0) || ((bVar1 & 3) == 0)) {
    return;
  }
  iVar2 = func_0x0c5960f0(uVar3);
  if (iVar2 == 0) {
    bVar1 = bVar1 & 0xfe;
  }
  else {
    bVar1 = bVar1 | 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596078. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c59607c)(uVar3,bVar1);
  return;
}


