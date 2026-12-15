// FUN_0c9e2634 @ 0xc9e2634  (thumb)

undefined4 FUN_0c9e2634(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  byte *pbVar3;
  
  pbVar3 = *(byte **)(param_1 + 0xb4);
  pbVar3[0x5a] = 0;
  pbVar3[0x20] = 0;
  pbVar3[0x21] = 0;
  pbVar3[0x22] = 0;
  pbVar3[0x23] = 0;
  FUN_0c9cb848(*pbVar3,0,0);
  uVar2 = (uint)*pbVar3;
  if (3 < uVar2) {
    func_0x0cbbadf0(0,0x2ce18c14);
    FUN_0ca3dfe4(0x2ce24776,0x337,0x2ce18c28);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar1 = *(undefined4 *)(uVar2 * 4 + 0x2012850c);
  *(undefined4 *)(uVar2 * 4 + 0x2012850c) = 0;
  return uVar1;
}


