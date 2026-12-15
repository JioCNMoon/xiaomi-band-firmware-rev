// FUN_0c1f96b8 @ 0xc1f96b8  (thumb)

undefined4 FUN_0c1f96b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x58);
  if (3 < uVar1) {
    func_0x0cbbadf0(0,0x2ce18c14,uVar1,param_4,param_4);
    FUN_0ca3dfe4(0x2ce247f9,0x26f,0x2ce18c28);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar2 = FUN_0c9df6e8();
  if (iVar2 == 0) {
    uVar3 = 1;
  }
  else {
    iVar2 = *(int *)(uVar1 * 0xc + 0x2ce24860);
    if ((*(uint *)(iVar2 + 0x18) & 8) == 0) {
      *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) & 0xfffffffe;
      FUN_0c9df064(uVar1,param_2);
      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar2 + 0x2c);
      *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) | 1;
      uVar3 = 0;
    }
    else {
      uVar3 = 2;
    }
  }
  return uVar3;
}


