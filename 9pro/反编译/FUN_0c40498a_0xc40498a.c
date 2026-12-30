// FUN_0c40498a @ 0xc40498a  (thumb)

undefined4 FUN_0c40498a(undefined4 param_1,undefined4 param_2,byte param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  undefined1 unaff_r8;
  uint uVar7;
  float unaff_s16;
  uint in_stack_0000001c;
  
  do {
    param_3 = param_3 + 1;
    if (param_4 < unaff_r7) {
      (&stack0x0000001c)[*(byte *)(unaff_r6 + param_4)] =
           (&stack0x0000001c)[*(byte *)(unaff_r6 + param_4)] + 1;
    }
    else {
      uVar3 = 1;
      uVar2 = 0;
      puVar4 = &stack0x0000001c;
      uVar6 = in_stack_0000001c;
      do {
        puVar4 = puVar4 + 1;
        uVar7 = uVar3 & 0xff;
        uVar3 = uVar3 + 1;
        if (uVar6 < *puVar4) {
          uVar6 = *puVar4;
          uVar2 = uVar7;
        }
      } while (uVar3 != 7);
      if ((float)uVar6 / (float)(longlong)(int)unaff_r7 < *(float *)(unaff_r4 + 0xde0)) {
        if ((int)((uint)((float)uVar6 / (float)(longlong)(int)unaff_r7 < unaff_s16) << 0x1f) < 0) {
          *(undefined1 *)(unaff_r4 + 0xddd) = 0;
        }
      }
      else {
        *(char *)(unaff_r4 + 0xddd) = (char)uVar2;
      }
      while( true ) {
        if (unaff_r5 == 1) {
          bVar1 = *(byte *)(unaff_r4 + 0xddd);
          if ((uint)bVar1 != (int)*(char *)(unaff_r4 + 0xdec)) {
            city_list_create(2,0x2c75e2b1,0x2c75e325,0x49);
            *(byte *)(unaff_r4 + 0xdec) = bVar1;
          }
          return 1;
        }
        unaff_r5 = 1;
        iVar5 = *(int *)(unaff_r4 + 0xde8);
        *(undefined1 *)(unaff_r4 + iVar5 + 0xdc4) = unaff_r8;
        unaff_r7 = *(uint *)(unaff_r4 + 0xdd8);
        uVar2 = iVar5 + 1;
        if (unaff_r7 <= uVar2) {
          uVar2 = 0;
        }
        *(uint *)(unaff_r4 + 0xde8) = uVar2;
        uVar2 = *(int *)(unaff_r4 + 0xde4) + 1;
        *(uint *)(unaff_r4 + 0xde4) = uVar2;
        if (unaff_r7 <= uVar2) break;
        if (*(char *)(unaff_r4 + 0xddc) == '\0') {
          *(undefined2 *)(unaff_r4 + 0xddc) = 1;
        }
      }
      func_0x0c4349c0(&stack0x0000001c,0);
      param_3 = 0;
    }
    param_4 = (uint)param_3;
  } while( true );
}


