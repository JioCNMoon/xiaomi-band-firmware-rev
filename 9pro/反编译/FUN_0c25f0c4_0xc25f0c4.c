// FUN_0c25f0c4 @ 0xc25f0c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c25f0c4(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r10;
  
  iVar4 = FUN_0c068350(param_1 + unaff_r7,0x100 - unaff_r6,0x2c64bb12);
  FUN_0c068350(iVar4 + unaff_r6 + unaff_r7 + 8,0x100 - (iVar4 + unaff_r6),uRam0c25ef04,0x200cd581);
  uVar1 = func_0x0c434888(unaff_r7 + 8);
  FUN_0c06b0e8(6,0x2c6b2fa0,0x2c6655dc,0x2c6b374d);
  if (iRam200cd13c != 0) {
    FUN_0c1c2784();
    iRam200cd13c = 0;
  }
  FUN_0c1c2cf2(*unaff_r10);
  uRam200cd124 = 0;
  uVar2 = FUN_0c1debbc(*unaff_r10);
  FUN_0c2eee14(uVar2,0x200ba28c,0xff,0);
  FUN_0c1b913a(uVar2,0x130);
  FUN_0c1c308a(uVar2,2,0);
  uVar3 = FUN_0c0645e0(0x2c6b2fbb);
  check_support_language(uVar2,0x2c5ea4d9,uVar3,*(undefined4 *)(unaff_r4 + 0x28));
  FUN_0c1bafe2(uVar2,2,0,0x41);
  uVar2 = FUN_0c1bf09c(*unaff_r10);
  FUN_0c1baf58(uVar2,0x14e);
  FUN_0c1bafe2(uVar2,2,0,0x84);
  FUN_0c1f0074(uVar2,0,0);
  FUN_0c1c309a(uVar2,0x1c,0);
  uVar3 = async_cb();
  FUN_0c1c2f3a(uVar2,uVar3,0);
  uVar3 = async_cb();
  *(undefined4 *)(unaff_r7 + 4) = uVar3;
  uVar3 = FUN_0c1c13a8();
  uVar2 = FUN_0c1c9738(uVar2,0x12a,uVar3,*(undefined4 *)(unaff_r7 + 4));
  FUN_0c1efff6();
  FUN_0c1ca570(uVar2,unaff_r7 + 8,uVar1);
  FUN_0c1c2f9a(uVar2,uVar3,0);
  FUN_0c1c2faa(uVar2,0,0);
  uVar1 = FUN_0c1bf09c(*unaff_r10);
  FUN_0c1baf58(uVar1,0x50);
  FUN_0c1c2f4a(uVar1,0,0);
  FUN_0c1f0074(uVar1,0,0);
  FUN_0c1c2faa(uVar1,0,0);
  FUN_0c1bbaba(uVar1,0x10);
  FUN_0c1bba44(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c2d6d75,4,0);
  FUN_0c1bafe2(uVar1,6,0,0);
  uVar2 = async_cb();
  FUN_0c1c2f3a(uVar1,uVar2,0);
  FUN_0c25813c(uRam200cd134);
  return;
}


