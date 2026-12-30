// FUN_0c3506b4 @ 0xc3506b4  (thumb)

void FUN_0c3506b4(uint param_1,short param_2,uint param_3,short param_4)

{
  int iVar1;
  uint uVar2;
  int unaff_r7;
  
  if ((ushort)(param_2 + param_4 * 0x404) <= param_3) {
    uVar2 = 0;
    do {
      if (((int)((param_1 >> (uVar2 & 0xff)) << 0x1f) < 0) &&
         (iVar1 = *(int *)(uVar2 * 4 + 0x2cd0b434), iVar1 != 0)) {
        *(short *)(*(int *)(iVar1 + 4) + 2) = param_2;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x14);
    return;
  }
  func_0x0c4c8980(unaff_r7 + 4,0,0xb4);
  FUN_0c12a8bc(unaff_r7 + 4,0xb4,0x2cb6e5fc,0x2cd0b3e0);
  electronic(unaff_r7 + 4);
  do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
  } while( true );
}


