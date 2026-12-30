// FUN_0c19f404 @ 0xc19f404  (thumb)

int FUN_0c19f404(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = refresh_cur_watchface();
  uVar2 = page_out(uVar1,8);
  iVar3 = num_connects(0);
  iVar4 = FUN_0c1878a8();
  if (uVar2 < (uint)(iVar3 - iVar4)) {
    iVar3 = 0;
  }
  else {
    uVar1 = refresh_cur_watchface();
    iVar3 = page_out(uVar1,9);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
  }
  return iVar3;
}


