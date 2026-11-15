/* page_same_newguide_sport @ 0xc2d6966 */

undefined4 page_same_newguide_sport(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 in_r3;
  undefined1 *puVar5;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined1 *puVar6;
  
  unaff_r4[0x68] = in_r3;
  unaff_r4[8] = 0;
  unaff_r4[9] = 0;
  puVar1 = (undefined1 *)func_0x0c2d09e8(*unaff_r4);
  unaff_r4[0x71] = puVar1;
  if (puVar1 == (undefined1 *)0x0) {
    func_0x0c2d327c(unaff_r4[1],uRam0c2d69b0);
    unaff_r5 = 0xffffffff;
  }
  else {
    iVar3 = unaff_r4[0x6f];
    puVar2 = puVar1 + iVar3;
    if ((((puVar1 < puVar2) && (*puVar1 = 0, puVar1 + 1 < puVar2)) &&
        (puVar1[1] = 0, puVar1 + 2 < puVar2)) && (puVar1[2] = 0, puVar1 + 3 < puVar2)) {
      puVar2 = puVar1 + (iVar3 - 1U & 0xfffffffc);
      puVar5 = puVar1 + (iVar3 - 3U & 0xfffffffc);
      puVar4 = puVar1 + (iVar3 - 2U & 0xfffffffc);
      puVar6 = puVar1 + (iVar3 - 4U & 0xfffffffc) + 4;
      do {
        puVar1[3] = 0;
        if (puVar1 == puVar2) {
          return unaff_r5;
        }
        puVar1[4] = 0;
        if (puVar1 == puVar4) {
          return unaff_r5;
        }
        puVar1[5] = 0;
        if (puVar1 == puVar5) {
          return unaff_r5;
        }
        puVar1[6] = 0;
        puVar1 = puVar1 + 4;
      } while (puVar1 != puVar6);
    }
  }
  return unaff_r5;
}

