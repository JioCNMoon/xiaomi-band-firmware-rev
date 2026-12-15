// FUN_0c9dfa62 @ 0xc9dfa62  (thumb)

undefined4 FUN_0c9dfa62(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0cbbadf0(0,0x2ce18c14,param_1,param_4,param_4);
    FUN_0ca3dfe4(0x2ce247f9,0x26f,0x2ce18c28);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar1 = FUN_0c9df6e8();
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = *(int *)(param_1 * 0xc + 0x2ce24860);
    if ((*(uint *)(iVar1 + 0x18) & 8) == 0) {
      *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) & 0xfffffffe;
      FUN_0c9df064(param_1,param_2);
      *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar1 + 0x2c);
      *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) | 1;
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
  }
  return uVar2;
}


