// __bxor @ 0xc058914  (thumb)

void __bxor(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [180];
  
  if ((param_2 != 0) && (param_2 % 5 == 0)) {
    uVar2 = 0;
    do {
      if (((int)((param_1 >> (uVar2 & 0xff)) << 0x1f) < 0) &&
         (iVar1 = *(int *)(uVar2 * 4 + 0x2c5de738), iVar1 != 0)) {
        *(short *)(*(int *)(iVar1 + 4) + 2) = (short)param_2;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x14);
    return;
  }
  uStack_c4 = 0;
  func_0x0c4349c0(auStack_c0,0,0xb0);
  func_0x0c068350(&uStack_c4,0xb4,0x2c5dd67a,0x2c5de5ce);
  FUN_0c058904(&uStack_c4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


