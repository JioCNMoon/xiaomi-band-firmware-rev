//  @ 0xc0ee000  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0ee0e8) */
/* WARNING: Removing unreachable block (ram,0x0c0ee13a) */
/* WARNING: Removing unreachable block (ram,0x0c0ee142) */
/* WARNING: Removing unreachable block (ram,0x0c0ee146) */
/* WARNING: Removing unreachable block (ram,0x0c0ee154) */
/* WARNING: Removing unreachable block (ram,0x0c0ee15a) */
/* WARNING: Removing unreachable block (ram,0x0c0ee10a) */
/* WARNING: Removing unreachable block (ram,0x0c0ee116) */
/* WARNING: Removing unreachable block (ram,0x0c0ee15e) */
/* WARNING: Removing unreachable block (ram,0x0c0ee16a) */
/* WARNING: Removing unreachable block (ram,0x0c0ee17c) */
/* WARNING: Removing unreachable block (ram,0x0c0ee186) */
/* WARNING: Removing unreachable block (ram,0x0c0ee192) */
/* WARNING: Removing unreachable block (ram,0x0c0ee1a0) */
/* WARNING: Removing unreachable block (ram,0x0c0ee1a6) */
/* WARNING: Removing unreachable block (ram,0x0c0ee18a) */
/* WARNING: Removing unreachable block (ram,0x0c0ee120) */

void FUN_0c0ee000(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_r3;
  int iVar5;
  int iVar6;
  int unaff_r6;
  int iVar7;
  int iVar8;
  int unaff_r9;
  int unaff_r11;
  
  iVar6 = -0x1d600000;
  iVar3 = *(short *)(unaff_r6 + 0xb) + -0x4b6;
  iVar7 = (int)*(short *)(&UNK_0c0ee2a0 + unaff_r6);
  in_r3 = in_r3 + -5;
  do {
    *(int *)(iVar7 + 4) = in_r3;
    *(int *)(iVar7 + 8) = iVar3;
    iVar2 = func_0x0c3451cc(iVar6);
    iVar3 = *(int *)(iVar7 + 8) + 0x1c;
    iVar8 = iVar6;
    if (iVar2 != 0) goto LAB_0c0edf06;
    in_r3 = *(int *)(iVar7 + 4) + 1;
    while (unaff_r11 <= in_r3) {
      func_0x0c3451e0(iVar6);
      func_0x0c06b0e8(6,0x2c643b05,0x2c7439c5);
      draw_detail_page_content(iVar6);
      iVar8 = iVar6;
LAB_0c0edf06:
      do {
        unaff_r9 = unaff_r9 + 1;
        iVar6 = iVar8 + 0xf0;
        if (unaff_r6 <= unaff_r9) {
          func_0x0c070790();
          iVar3 = func_0x0c0f0f14(0);
          if ((iVar3 == 0) || (iVar6 = func_0x0c071170(iVar3 * 0xf0), iVar6 == 0)) {
            iVar6 = 0;
            goto LAB_0c0ee0ca;
          }
          func_0x0c0f0f14(iVar6,iVar3);
          iVar8 = 0;
          goto LAB_0c0edf40;
        }
        puVar1 = (uint *)(iVar8 + 0x13c);
        iVar8 = iVar6;
      } while ((*puVar1 & 0x201f00) == 0x200400);
      iVar3 = *(int *)(iVar7 + 0xc) + 0x10;
      in_r3 = 0;
    }
  } while( true );
LAB_0c0edf40:
  if (iVar3 <= iVar8) {
LAB_0c0ee0ca:
    if (*(int *)(iVar7 + 0x10) != 0) {
      func_0x0c070790();
    }
    if (iVar6 != 0) {
      func_0x0c070790(iVar6);
    }
    func_0x0c45948c(0x200ba49e);
    func_0x0c0efcaa(0);
    return;
  }
  iVar5 = iVar8 * 0xf0 + iVar6;
  iVar2 = *(int *)(iVar7 + 0xc) + 0x16;
  iVar4 = 0;
  while (iVar4 < unaff_r11) {
    *(int *)(iVar7 + 4) = iVar4;
    *(int *)(iVar7 + 8) = iVar2;
    iVar4 = func_0x0c3451cc(iVar5);
    iVar2 = *(int *)(iVar7 + 8) + 0x1c;
    if (iVar4 != 0) goto LAB_0c0ee0c2;
    iVar4 = *(int *)(iVar7 + 4) + 1;
  }
  iVar2 = func_0x0c34137c(iVar5);
  if (iVar2 == 0) {
    func_0x0c3451e0(iVar5);
    func_0x0c06b0e8(6,0x2c643a9e,0x2c7439c5,0x2c645f37);
    draw_detail_page_content(iVar5);
    func_0x0c0f1028(iVar5);
    func_0x0c0f22d0(iVar5);
  }
LAB_0c0ee0c2:
  iVar8 = iVar8 + 1;
  goto LAB_0c0edf40;
}


