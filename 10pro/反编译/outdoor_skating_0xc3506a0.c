// outdoor_skating @ 0xc3506a0  (FUN_0c3a2658)

void outdoor_skating(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_c4 [184];
  
  if ((param_2 != 0) && ((param_2 * 0xcccd & 0xffffU) < 0x3334)) {
    uVar2 = 0;
    do {
      if (((int)((param_1 >> (uVar2 & 0xff)) << 0x1f) < 0) &&
         (iVar1 = *(int *)(uVar2 * 4 + 0x2cd0b434), iVar1 != 0)) {
        *(short *)(*(int *)(iVar1 + 4) + 2) = (short)param_2;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x14);
    return;
  }
  func_0x0c4c8980(auStack_c4,0,0xb4);
  func_0x0c12a8bc(auStack_c4,0xb4,0x2cb6e5fc,0x2cd0b3e0);
  func_0x0c352810(auStack_c4);
  do {
                    /* WARNING: Do nothing block with FUN_0c44e618 loop */
  } while( true );
}


