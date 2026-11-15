/* PAIR511 @ 0xc128be0 */

undefined4 PAIR511(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint in_r12;
  uint in_lr;
  
  uVar1 = *unaff_r4;
  do {
    uVar2 = in_r12 - 0x30;
    if (uVar2 < 10) {
code_r0x0c128bfe:
      *(char *)(unaff_r5 + 1) = (char)uVar2 + (char)(in_lr << 4);
    }
    else {
      if (5 < in_r12 - 0x61) {
        if (5 < in_r12 - 0x41) {
          return 0;
        }
        uVar2 = in_r12 - 0x37;
        goto code_r0x0c128bfe;
      }
      *(char *)(unaff_r5 + 1) = (char)in_r12 + -0x57 + (char)(in_lr << 4);
    }
    if ((char *)(unaff_r4 + 1) == param_3) {
      if (*(char *)(unaff_r4 + 1) != '\0') {
        return 0;
      }
      return uVar1;
    }
    unaff_r5 = unaff_r5 + 1;
    if (*param_3 != ':') {
      return 0;
    }
    uVar2 = (uint)(byte)param_3[1];
    in_lr = uVar2 - 0x30;
    if (9 < in_lr) {
      if (uVar2 - 0x61 < 6) {
        in_lr = uVar2 - 0x57;
      }
      else {
        if (5 < uVar2 - 0x41) {
          return 0;
        }
        in_lr = uVar2 - 0x37;
      }
    }
    in_r12 = (uint)(byte)param_3[2];
    param_3 = param_3 + 3;
  } while( true );
}

