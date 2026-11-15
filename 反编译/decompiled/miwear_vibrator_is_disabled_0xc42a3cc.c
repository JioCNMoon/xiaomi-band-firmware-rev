/* miwear_vibrator_is_disabled @ 0xc42a3cc */

void miwear_vibrator_is_disabled(void)

{
  int iVar1;
  byte bVar2;
  int in_r3;
  int unaff_r4;
  
  func_0x0c9d9b9c(in_r3 >> 3);
  iVar1 = *(int *)(unaff_r4 + 0x18);
  bVar2 = *(char *)(unaff_r4 + 0x30) + 1;
  *puRam0c42a41c = uRam0c42a414;
  *(int *)(unaff_r4 + 0x18) = iVar1 + -10;
  *(byte *)(unaff_r4 + 0x30) = bVar2;
  if (2 < bVar2) {
    dnd_rule_to_json();
    return;
  }
  func_0x0c423dec();
  if (*(char *)(unaff_r4 + 0x30) != '\x02') {
    return;
  }
  func_0x0c4298e4();
  return;
}

