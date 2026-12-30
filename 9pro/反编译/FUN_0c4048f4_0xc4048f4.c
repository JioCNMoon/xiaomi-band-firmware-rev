// FUN_0c4048f4 @ 0xc4048f4  (thumb)

undefined4 FUN_0c4048f4(void)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  byte bVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r4;
  int iVar9;
  int unaff_r6;
  uint uVar10;
  uint uVar11;
  char in_NG;
  uint in_stack_0000001c;
  
  if (in_NG != '\0') {
    city_list_create(2);
    *(undefined1 *)(unaff_r4 + 0xdbc) = 0;
  }
  FUN_0c486028();
  city_list_create(2,0x2c75e2ec,0x2c75e310,0x49);
  iVar9 = 2;
  uVar2 = *(undefined1 *)(unaff_r4 + 0xdbc);
  *(undefined4 *)(unaff_r4 + 0xdc0) = 0;
  while( true ) {
    iVar6 = *(int *)(unaff_r4 + 0xde8);
    *(undefined1 *)(unaff_r4 + iVar6 + 0xdc4) = uVar2;
    uVar10 = *(uint *)(unaff_r4 + 0xdd8);
    uVar7 = iVar6 + 1;
    if (uVar10 <= uVar7) {
      uVar7 = 0;
    }
    *(uint *)(unaff_r4 + 0xde8) = uVar7;
    uVar7 = *(int *)(unaff_r4 + 0xde4) + 1;
    *(uint *)(unaff_r4 + 0xde4) = uVar7;
    if (uVar7 < uVar10) {
      if (*(char *)(unaff_r4 + 0xddc) == '\0') {
        *(undefined2 *)(unaff_r4 + 0xddc) = 1;
      }
    }
    else {
      func_0x0c4349c0(&stack0x0000001c,0);
      bVar4 = 0;
      while( true ) {
        uVar7 = (uint)bVar4;
        bVar4 = bVar4 + 1;
        if (uVar10 <= uVar7) break;
        bVar1 = *(byte *)(unaff_r6 + 0x2dc4 + uVar7);
        (&stack0x0000001c)[bVar1] = (&stack0x0000001c)[bVar1] + 1;
      }
      uVar3 = 1;
      uVar7 = 0;
      puVar5 = &stack0x0000001c;
      uVar8 = in_stack_0000001c;
      do {
        puVar5 = puVar5 + 1;
        uVar11 = uVar3 & 0xff;
        uVar3 = uVar3 + 1;
        if (uVar8 < *puVar5) {
          uVar8 = *puVar5;
          uVar7 = uVar11;
        }
      } while (uVar3 != 7);
      if ((float)uVar8 / (float)(longlong)(int)uVar10 < *(float *)(unaff_r4 + 0xde0)) {
        if ((int)((uint)((float)uVar8 / (float)(longlong)(int)uVar10 < 0.3) << 0x1f) < 0) {
          *(undefined1 *)(unaff_r4 + 0xddd) = 0;
        }
      }
      else {
        *(char *)(unaff_r4 + 0xddd) = (char)uVar7;
      }
    }
    if (iVar9 == 1) break;
    iVar9 = 1;
  }
  bVar4 = *(byte *)(unaff_r4 + 0xddd);
  if ((uint)bVar4 != (int)*(char *)(unaff_r4 + 0xdec)) {
    city_list_create(2,0x2c75e2b1,0x2c75e325,0x49);
    *(byte *)(unaff_r4 + 0xdec) = bVar4;
  }
  return 1;
}


