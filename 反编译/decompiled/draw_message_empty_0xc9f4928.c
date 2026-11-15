/* draw_message_empty @ 0xc9f4928 */

void draw_message_empty(undefined4 param_1,undefined4 param_2,code *param_3)

{
  uint uVar1;
  char *unaff_r4;
  char *pcVar2;
  byte *unaff_r5;
  byte *pbVar3;
  uint unaff_r6;
  int *unaff_r8;
  uint unaff_r9;
  byte *unaff_r10;
  
  do {
    (*param_3)(1);
    uVar1 = (uint)(byte)unaff_r4[4];
    pbVar3 = unaff_r5;
    do {
      while( true ) {
        *pbVar3 = (byte)((uVar1 << 0x1e) >> 0x1f);
        do {
          pcVar2 = unaff_r4;
          unaff_r6 = unaff_r6 + 1;
          unaff_r4 = pcVar2 + 0x48;
          if (unaff_r9 <= unaff_r6) {
            return;
          }
        } while (*unaff_r4 != '\0');
        uVar1 = (uint)(byte)pcVar2[0x4c];
        if ((pcVar2[0x4c] & 2U) != 0) break;
        pbVar3 = unaff_r10;
        if ((*unaff_r10 != 0) && ((code *)*unaff_r8 != (code *)0x0)) {
          (*(code *)*unaff_r8)();
          uVar1 = (uint)(byte)pcVar2[0x4c];
        }
      }
      param_3 = (code *)*unaff_r8;
      pbVar3 = pbRam0c9f4974;
      unaff_r5 = unaff_r10;
    } while (param_3 == (code *)0x0);
  } while( true );
}

