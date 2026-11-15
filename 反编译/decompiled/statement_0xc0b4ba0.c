/* statement @ 0xc0b4ba0 */

void statement(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  while( true ) {
    if (*(char *)(param_4 + 2) != *(char *)(unaff_r5 + 0x3e)) goto code_r0x0c0b4b8a;
    func_0x0c0b4098(*(undefined4 *)(unaff_r5 + 0x34),*(char *)(param_4 + 3) + unaff_r6 + 6,0x8000);
    param_1 = *(uint *)(unaff_r5 + 0x44);
    unaff_r4 = unaff_r4 + 1;
    if (param_1 <= unaff_r4) break;
    while (param_4 = *(int *)(unaff_r5 + 0x40) + unaff_r4 * 4,
          *(short *)(*(int *)(unaff_r5 + 0x40) + unaff_r4 * 4) != *(short *)(unaff_r5 + 0x3c)) {
code_r0x0c0b4b8a:
      unaff_r4 = unaff_r4 + 1;
      if (param_1 <= unaff_r4) goto code_r0x0c0b4bc6;
    }
  }
code_r0x0c0b4bc6:
  if (((*(uint *)(unaff_r5 + 0x3c) ^ *(uint *)(unaff_r5 + 0x38)) & 0xffffff) != 0) {
    return;
  }
  func_0x0c0b4098(*(undefined4 *)(unaff_r5 + 0x34),unaff_r6 + *(char *)(unaff_r5 + 0x3b) + 6,0x4000)
  ;
  return;
}

