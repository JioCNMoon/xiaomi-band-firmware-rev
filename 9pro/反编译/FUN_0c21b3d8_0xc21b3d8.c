//  @ 0xc21b3d8  (thumb)

undefined4 FUN_0c21b3d8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r5;
  
  software_bkpt(0xb1);
  uVar1 = func_0x0c1bf09c(param_1,unaff_r5 >> 0x10);
  func_0x0c1baf58(uVar1,0x146,0xd2);
  func_0x0c1c2f3a(uVar1,0xff262626,0);
  func_0x0c1c309a(uVar1,0x24,0);
  func_0x0c1c2faa(uVar1,0);
  func_0x0c1c2fba(uVar1,0);
  func_0x0c1f0074(uVar1,0);
  func_0x0c1bbaba(uVar1,0x10);
  iVar2 = func_0x0c3db8cc(uVar1,2);
  func_0x0c1bba44(iVar2,0x4000);
  func_0x0c1baf58(iVar2,0x146,0xd2);
  func_0x0c1c309a(iVar2,0x24,0);
  func_0x0c1c2faa(iVar2,0);
  func_0x0c1bc880(iVar2);
  func_0x0c46d848(iVar2,0x3821,0);
  func_0x0c3dcf68(iVar2,1);
  func_0x0c3dd1dc(iVar2);
  func_0x0c3dcf68(iVar2,0);
  func_0x0c1c1158(iVar2,&UNK_0c2997c5,5,0);
  *(undefined4 *)(iVar2 + 0x10) = 0x3821;
  return uVar1;
}


