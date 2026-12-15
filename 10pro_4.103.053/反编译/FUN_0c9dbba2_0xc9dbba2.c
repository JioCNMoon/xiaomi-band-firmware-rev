// FUN_0c9dbba2 @ 0xc9dbba2  (thumb)

void FUN_0c9dbba2(uint param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char in_ZR;
  bool bVar3;
  
  if (in_ZR != '\0') {
    if (param_3 == 0) {
      FUN_0c9dbb30();
    }
    else {
      FUN_0c9dbac0();
    }
  }
  if (0x54 < param_1) {
    func_0x0cbbadf0(0,0x2ce17fe5,param_1,0x55,unaff_r4,unaff_r5);
    FUN_0ca3dfe4(0x2ce242f2,0xdd,0x2ce18003);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_1 - 0x50 < 2) {
    (*(code *)0x2a1789)();
    return;
  }
  if (2 < param_1 - 0x52) {
    iVar1 = FUN_0c9db8c8();
    uVar2 = FUN_0c9db944(param_1);
    bVar3 = param_2 == 1;
    if (bVar3) {
      iVar1 = *(int *)(iVar1 * 4 + 0x2ce24360);
      param_2 = 1 << (uVar2 & 0xff);
    }
    else {
      param_3 = *(int *)(iVar1 * 4 + 0x2ce24360);
      iVar1 = 1 << (uVar2 & 0xff);
    }
    if (bVar3) {
      *(int *)(iVar1 + 4) = param_2;
    }
    if (!bVar3) {
      *(int *)(param_3 + 0x10) = iVar1;
    }
    return;
  }
  (*(code *)0x2a1a91)();
  return;
}


