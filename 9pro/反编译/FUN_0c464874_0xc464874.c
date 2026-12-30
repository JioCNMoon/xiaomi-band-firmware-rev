// FUN_0c464874 @ 0xc464874  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c464874(undefined4 param_1,short param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int iVar4;
  
  uVar1 = *(undefined2 *)(unaff_r4 + 0x36);
  *(short *)(unaff_r6 + 0x2e) = (short)unaff_r6;
  if (0x6c < unaff_r4) {
    uVar2 = FUN_0c1bf09c();
    FUN_0c1baf58(uVar2,100,(int)param_2);
    FUN_0c1c2f4a(uVar2,0);
    FUN_0c1c2faa(uVar2,0);
    FUN_0c1c309a(uVar2,0);
    FUN_0c1f0074(uVar2,0);
    FUN_0c1bbaba(uVar2,2);
    return;
  }
  *(undefined4 *)(unaff_r7 + 4) = param_4;
  FUN_0c06b0e8(6,0x2c77fcbf,0x2c63be27,0x2c791677,param_1,param_3);
  iVar3 = FUN_0c4fb3d0(unaff_r7 + 8,unaff_r7 + 4,0x200a2cf8);
  FUN_0c06b0e8(3,0x2c77fce2,0x2c63be27,0x2c791677,iVar3);
  iVar4 = iVar3;
  FUN_0c06b0e8(6,0x2c77fd06,0x2c63be27,0x2c791677,iVar3);
  if ((iVar3 - 3U < 2) || ((iVar3 - 0xcU & 0xffff) < 2)) {
    FUN_0c202e58();
  }
  else if (iVar3 == 5) {
    FUN_0c202f60();
  }
  else {
    if (iVar3 == 0) {
      FUN_0c06b0e8(6,_FUN_0c46499c,0x2c63be27,0x2c791677,iVar4);
    }
    FUN_0c435086(uVar1,0xff);
    FUN_0c1bafe2(uVar1,9,0);
    FUN_0c1ca570(uVar1,unaff_r7 + 8,*(undefined4 *)(unaff_r7 + 4));
    uVar2 = async_cb();
    FUN_0c1c2f9a(uVar1,uVar2,0);
    FUN_0c1c2faa(uVar1,0);
  }
  return;
}


