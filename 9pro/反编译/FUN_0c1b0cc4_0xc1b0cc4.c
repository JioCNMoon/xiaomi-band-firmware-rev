// FUN_0c1b0cc4 @ 0xc1b0cc4  (thumb)

int FUN_0c1b0cc4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = FUN_0c1878a8();
  iVar2 = num_connects(0);
  uVar3 = refresh_cur_watchface();
  iVar4 = page_out(uVar3,9);
  uVar3 = refresh_cur_watchface();
  uVar5 = page_out(uVar3,8);
  if ((uVar5 < (uint)(iVar2 - iVar1)) || ((iVar2 - iVar1) + 0xe10U <= uVar5)) {
    iVar4 = 0;
  }
  else if (iVar4 != 0) {
    iVar4 = 1;
  }
  return iVar4;
}


