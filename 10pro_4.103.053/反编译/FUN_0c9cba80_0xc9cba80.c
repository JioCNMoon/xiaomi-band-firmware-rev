// FUN_0c9cba80 @ 0xc9cba80  (thumb)

void FUN_0c9cba80(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  bool bVar3;
  
  uVar1 = FUN_0c9e4cc0();
  if (param_2 == 1) {
    if (param_3 == 0) {
      FUN_0c9dbb30();
    }
    else {
      FUN_0c9dbac0();
    }
  }
  if (0x54 < uVar1) {
    func_0x0cbbadf0(0,0x2ce17fe5,uVar1,0x55,unaff_r4,unaff_r5);
    FUN_0ca3dfe4(0x2ce242f2,0xdd,0x2ce18003);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (uVar1 - 0x50 < 2) {
    (*(code *)0x2a1789)();
    return;
  }
  if (2 < uVar1 - 0x52) {
    iVar2 = FUN_0c9db8c8();
    uVar1 = FUN_0c9db944(uVar1);
    bVar3 = param_2 == 1;
    if (bVar3) {
      iVar2 = *(int *)(iVar2 * 4 + 0x2ce24360);
      param_2 = 1 << (uVar1 & 0xff);
    }
    else {
      param_3 = *(int *)(iVar2 * 4 + 0x2ce24360);
      iVar2 = 1 << (uVar1 & 0xff);
    }
    if (bVar3) {
      *(int *)(iVar2 + 4) = param_2;
    }
    if (!bVar3) {
      *(int *)(param_3 + 0x10) = iVar2;
    }
    return;
  }
  (*(code *)0x2a1a91)();
  return;
}


