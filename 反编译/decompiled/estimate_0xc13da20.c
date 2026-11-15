/* estimate @ 0xc13da20 */

/* WARNING: Removing unreachable block (ram,0x0c13da7a) */
/* WARNING: Removing unreachable block (ram,0x0c13da7c) */
/* WARNING: Removing unreachable block (ram,0x0c13da80) */
/* WARNING: Removing unreachable block (ram,0x0c13da84) */

undefined4 estimate(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 *unaff_r4;
  undefined1 *unaff_r5;
  undefined4 unaff_r6;
  
  *(undefined4 *)(unaff_r4 + 4) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 8) = unaff_r6;
  *unaff_r4 = *unaff_r5;
  unaff_r4[1] = unaff_r5[1];
  pcVar3 = *(code **)(unaff_r5 + 8);
  *(code **)(unaff_r4 + 8) = pcVar3;
  *(undefined4 *)(unaff_r4 + 4) = *(undefined4 *)(unaff_r5 + 4);
  if ((pcVar3 != (code *)0x0) && (pcVar3 = *(code **)(pcVar3 + 8), pcVar3 != (code *)0x0)) {
    (*pcVar3)();
    func_0x0c141ba4();
    return unaff_r6;
  }
  iVar1 = func_0x0c1241d4(uRam0c13da50,0x53,0);
  if (iVar1 == 0) {
    func_0x0c1241d4(uRam0c13daa4,0x3c,0);
    func_0x0c1241d4(uRam0c13daa4,0x40,pcVar3);
    return 0xffffffa1;
  }
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      uVar2 = func_0x0c139fe0();
      return uVar2;
    }
    return 0;
  }
  return uRam0c13da70;
}

