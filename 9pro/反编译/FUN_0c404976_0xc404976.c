// FUN_0c404976 @ 0xc404976  (thumb)

undefined4 FUN_0c404976(void)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  undefined1 unaff_r8;
  uint uVar8;
  char in_CY;
  float unaff_s16;
  uint in_stack_0000001c;
  
  while( true ) {
    if (in_CY == '\0') {
      if (*(char *)(unaff_r4 + 0xddc) == '\0') {
        *(undefined2 *)(unaff_r4 + 0xddc) = 1;
      }
    }
    else {
      func_0x0c4349c0(&stack0x0000001c,0);
      bVar3 = 0;
      while( true ) {
        uVar6 = (uint)bVar3;
        bVar3 = bVar3 + 1;
        if (unaff_r7 <= uVar6) break;
        bVar1 = *(byte *)(unaff_r6 + uVar6);
        (&stack0x0000001c)[bVar1] = (&stack0x0000001c)[bVar1] + 1;
      }
      uVar2 = 1;
      uVar6 = 0;
      puVar4 = &stack0x0000001c;
      uVar7 = in_stack_0000001c;
      do {
        puVar4 = puVar4 + 1;
        uVar8 = uVar2 & 0xff;
        uVar2 = uVar2 + 1;
        if (uVar7 < *puVar4) {
          uVar7 = *puVar4;
          uVar6 = uVar8;
        }
      } while (uVar2 != 7);
      if ((float)uVar7 / (float)(longlong)(int)unaff_r7 < *(float *)(unaff_r4 + 0xde0)) {
        if ((int)((uint)((float)uVar7 / (float)(longlong)(int)unaff_r7 < unaff_s16) << 0x1f) < 0) {
          *(undefined1 *)(unaff_r4 + 0xddd) = 0;
        }
      }
      else {
        *(char *)(unaff_r4 + 0xddd) = (char)uVar6;
      }
    }
    if (unaff_r5 == 1) break;
    unaff_r5 = 1;
    iVar5 = *(int *)(unaff_r4 + 0xde8);
    *(undefined1 *)(unaff_r4 + iVar5 + 0xdc4) = unaff_r8;
    unaff_r7 = *(uint *)(unaff_r4 + 0xdd8);
    uVar6 = iVar5 + 1;
    if (unaff_r7 <= uVar6) {
      uVar6 = 0;
    }
    *(uint *)(unaff_r4 + 0xde8) = uVar6;
    uVar6 = *(int *)(unaff_r4 + 0xde4) + 1;
    in_CY = unaff_r7 <= uVar6;
    *(uint *)(unaff_r4 + 0xde4) = uVar6;
  }
  bVar3 = *(byte *)(unaff_r4 + 0xddd);
  if ((uint)bVar3 != (int)*(char *)(unaff_r4 + 0xdec)) {
    city_list_create(2,0x2c75e2b1,0x2c75e325,0x49);
    *(byte *)(unaff_r4 + 0xdec) = bVar3;
  }
  return 1;
}


