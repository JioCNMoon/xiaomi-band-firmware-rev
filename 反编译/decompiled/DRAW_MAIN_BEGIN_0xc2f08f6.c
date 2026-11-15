/* DRAW_MAIN_BEGIN @ 0xc2f08f6 */

char DRAW_MAIN_BEGIN(void)

{
  char cVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 *puVar3;
  
  cVar1 = func_0x0c2ec4d0();
  puVar3 = *(undefined4 **)(unaff_r4 + 0xc);
  func_0x0c2e9324(*(undefined4 *)(unaff_r5 + 0xcc));
  *puVar3 = unaff_r6;
  iVar2 = func_0x0c2e9248(*(undefined4 *)(unaff_r5 + 0xcc));
  if (iVar2 == 0) {
    func_0x0c2e9174(*(undefined4 *)(unaff_r5 + 0xcc));
    *(undefined4 *)(unaff_r5 + 0xcc) = 0;
  }
  if (cVar1 == '\0') {
    cVar1 = *(char *)(unaff_r7 + 0x10);
  }
  return cVar1;
}

