// bt_create_targz @ 0xc42fd68  (FUN_0c3a2658)

uint bt_create_targz(int param_1,int param_2,int param_3)

{
  int iVar1;
  int in_r12;
  uint uVar2;
  
  uVar2 = param_1 - in_r12;
  if (in_r12 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0xc;
  }
  return (((uVar2 + param_3 + (uVar2 >> 2) + uVar2 / 400) - uVar2 / 100) +
         ((param_2 + iVar1) * 0x1f - 0x3eU) / 0xc) % 7;
}


