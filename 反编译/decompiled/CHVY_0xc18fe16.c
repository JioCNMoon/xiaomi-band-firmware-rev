/* CHVY @ 0xc18fe16 */

void CHVY(void)

{
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  
  do {
    func_0x0c184738(unaff_r4 + 0x18);
    do {
      unaff_r5 = unaff_r5 + 1;
      if (*(uint *)(unaff_r6 + 0x78) <= unaff_r5) {
        func_0x0c13904c();
        func_0x0c199744();
        return;
      }
      unaff_r4 = *(int *)(unaff_r6 + 0x74) + unaff_r5 * 0x24;
    } while (unaff_r4 == 0);
    func_0x0c184738(unaff_r4);
    func_0x0c184738(unaff_r4 + 0xc);
  } while( true );
}

