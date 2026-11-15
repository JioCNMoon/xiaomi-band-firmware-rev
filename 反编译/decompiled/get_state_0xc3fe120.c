/* get_state @ 0xc3fe120 */

void get_state(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  uint unaff_r4;
  int unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  uint *unaff_r11;
  
code_r0x0c3fe120:
  func_0x0c130d74(param_1,param_2);
  do {
    unaff_r4 = unaff_r4 + 1;
    if ((uint)*(byte *)(unaff_r5 + 4) <= (unaff_r4 & 0xff)) {
      return;
    }
    uVar2 = (uint)*(byte *)(unaff_r5 + unaff_r4 * 8 + 8);
    switch(uVar2) {
    case 0:
    case 1:
      puVar1 = *(uint **)(unaff_r7 + 4);
      break;
    default:
      goto code_r0x0c3fe116;
    case 0x10:
    case 0x15:
      puVar1 = unaff_r11;
      break;
    case 0x11:
    case 0x12:
      puVar1 = unaff_r6;
    }
    *puVar1 = uVar2;
    puVar1[1] = (uint)*(ushort *)(unaff_r4 * 8 + unaff_r5 + 9);
    func_0x0c130d74(6);
  } while( true );
code_r0x0c3fe116:
  param_1 = 3;
  param_2 = uRam0c3fe164;
  goto code_r0x0c3fe120;
}

