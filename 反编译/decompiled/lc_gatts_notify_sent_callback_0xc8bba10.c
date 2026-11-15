/* lc_gatts_notify_sent_callback @ 0xc8bba10 */

void lc_gatts_notify_sent_callback(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  int unaff_r5;
  uint *unaff_r6;
  
  puVar2 = *(uint **)(param_1 + 0x274);
  if (unaff_r6 != puVar2) {
    do {
      while (puVar1 = puVar2 + -7, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
        puVar2 = puVar1;
        if (unaff_r6 == puVar1) goto code_r0x0c8bba24;
      }
      func_0x0c6888b8(puVar2[-5],*puVar1 & 0xfffffffe);
      puVar2 = puVar1;
    } while (unaff_r6 != puVar1);
code_r0x0c8bba24:
    puVar2 = *(uint **)(unaff_r5 + 0x270);
  }
  *(uint **)(unaff_r5 + 0x274) = unaff_r6;
  func_0x0c6888b8(puVar2,*(int *)(unaff_r5 + 0x278) - (int)puVar2);
  func_0x0c8dd8b0();
  func_0x0c6888b8();
  return;
}

