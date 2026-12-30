// FUN_0c21b3d8 @ 0xc21b3d8  (thumb)

undefined4 FUN_0c21b3d8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r5;
  
  software_bkpt(0xb1);
  uVar1 = FUN_0c1bf09c(param_1,unaff_r5 >> 0x10);
  FUN_0c1baf58(uVar1,0x146,0xd2);
  FUN_0c1c2f3a(uVar1,0xff262626,0);
  FUN_0c1c309a(uVar1,0x24,0);
  FUN_0c1c2faa(uVar1,0);
  FUN_0c1c2fba(uVar1,0);
  FUN_0c1f0074(uVar1,0);
  FUN_0c1bbaba(uVar1,0x10);
  iVar2 = FUN_0c3db8cc(uVar1,2);
  FUN_0c1bba44(iVar2,0x4000);
  FUN_0c1baf58(iVar2,0x146,0xd2);
  FUN_0c1c309a(iVar2,0x24,0);
  FUN_0c1c2faa(iVar2,0);
  FUN_0c1bc880(iVar2);
  FUN_0c46d848(iVar2,0x3821,0);
  FUN_0c3dcf68(iVar2,1);
  FUN_0c3dd1dc(iVar2);
  FUN_0c3dcf68(iVar2,0);
  close_sync_timer(iVar2,&UNK_0c2997c5,5,0);
  *(undefined4 *)(iVar2 + 0x10) = 0x3821;
  return uVar1;
}


