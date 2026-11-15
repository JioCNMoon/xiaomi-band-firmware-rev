/* Dieresissmall @ 0xc7c7a2a */

void Dieresissmall(void)

{
  int in_r3;
  int unaff_r4;
  bool bVar1;
  
  in_r3 = in_r3 + 1;
  bVar1 = in_r3 != 0;
  if (bVar1) {
    in_r3 = -1;
  }
  if (bVar1) {
    *(int *)(unaff_r4 + 0x88) = in_r3;
  }
  return;
}

