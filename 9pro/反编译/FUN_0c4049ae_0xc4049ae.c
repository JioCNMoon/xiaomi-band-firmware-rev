// FUN_0c4049ae @ 0xc4049ae  (thumb)

undefined4 FUN_0c4049ae(uint param_1,uint param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  undefined1 unaff_r8;
  uint in_r12;
  undefined1 in_ZR;
  undefined1 in_CY;
  float unaff_s16;
  uint in_stack_0000001c;
  
  do {
    if ((bool)in_CY && !(bool)in_ZR) {
      param_4 = in_r12;
    }
    if (param_2 == 7) {
      if ((float)param_4 / (float)(longlong)(int)unaff_r7 < *(float *)(unaff_r4 + 0xde0)) {
        if ((int)((uint)((float)param_4 / (float)(longlong)(int)unaff_r7 < unaff_s16) << 0x1f) < 0)
        {
          *(undefined1 *)(unaff_r4 + 0xddd) = 0;
        }
      }
      else {
        *(char *)(unaff_r4 + 0xddd) = (char)param_1;
      }
      while( true ) {
        if (unaff_r5 == 1) {
          bVar2 = *(byte *)(unaff_r4 + 0xddd);
          if ((uint)bVar2 != (int)*(char *)(unaff_r4 + 0xdec)) {
            city_list_create(2,0x2c75e2b1,0x2c75e325,0x49);
            *(byte *)(unaff_r4 + 0xdec) = bVar2;
          }
          return 1;
        }
        unaff_r5 = 1;
        iVar3 = *(int *)(unaff_r4 + 0xde8);
        *(undefined1 *)(unaff_r4 + iVar3 + 0xdc4) = unaff_r8;
        unaff_r7 = *(uint *)(unaff_r4 + 0xdd8);
        uVar4 = iVar3 + 1;
        if (unaff_r7 <= uVar4) {
          uVar4 = 0;
        }
        *(uint *)(unaff_r4 + 0xde8) = uVar4;
        uVar4 = *(int *)(unaff_r4 + 0xde4) + 1;
        *(uint *)(unaff_r4 + 0xde4) = uVar4;
        if (unaff_r7 <= uVar4) break;
        if (*(char *)(unaff_r4 + 0xddc) == '\0') {
          *(undefined2 *)(unaff_r4 + 0xddc) = 1;
        }
      }
      func_0x0c4349c0(&stack0x0000001c,0);
      bVar2 = 0;
      while( true ) {
        uVar4 = (uint)bVar2;
        bVar2 = bVar2 + 1;
        if (unaff_r7 <= uVar4) break;
        bVar1 = *(byte *)(unaff_r6 + uVar4);
        (&stack0x0000001c)[bVar1] = (&stack0x0000001c)[bVar1] + 1;
      }
      param_2 = 1;
      param_1 = 0;
      param_3 = &stack0x0000001c;
      param_4 = in_stack_0000001c;
    }
    param_3 = param_3 + 1;
    in_r12 = *param_3;
    uVar4 = param_2 & 0xff;
    in_CY = param_4 <= in_r12;
    in_ZR = in_r12 == param_4;
    param_2 = param_2 + 1;
    if ((bool)in_CY && !(bool)in_ZR) {
      param_1 = uVar4;
    }
  } while( true );
}


