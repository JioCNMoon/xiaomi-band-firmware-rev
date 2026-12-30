// FUN_0c384888 @ 0xc384888  (thumb)

void FUN_0c384888(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r11;
  uint in_r12;
  uint in_lr;
  bool bVar7;
  
code_r0x0c384888:
  uVar6 = unaff_r6;
  if (param_2 <= unaff_r6) {
    uVar6 = unaff_r6 - param_2 * (unaff_r6 / param_2);
  }
  do {
    piVar4 = *(int **)(*unaff_r11 + uVar6 * 4);
    if (piVar4 != (int *)0x0) {
      for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        uVar5 = piVar4[1];
        if (unaff_r6 == uVar5) {
          if (piVar4[2] == unaff_r6) {
            if (param_4 != 0) {
              FUN_0c07833a(unaff_r7 + 0x14);
            }
            if ((int)((uint)*(byte *)(piVar4 + 3) << 0x1f) < 0) {
              uVar6 = piVar4[4];
              iVar2 = piVar4[5];
            }
            else {
              iVar2 = (int)piVar4 + 0xd;
              uVar6 = (uint)(*(byte *)(piVar4 + 3) >> 1);
            }
            FUN_0c0782c0(unaff_r7 + 0x14,iVar2,uVar6);
            param_4 = 1;
            break;
          }
        }
        else {
          if (in_lr == 0) {
            uVar5 = uVar5 & in_r12;
          }
          else if (param_2 <= uVar5) {
            uVar5 = uVar5 - param_2 * (uVar5 / param_2);
          }
          if (uVar6 != uVar5) break;
        }
      }
    }
    do {
      unaff_r8 = unaff_r8 + -1;
      unaff_r6 = unaff_r6 << 1;
      if (unaff_r8 == 0) {
        *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x14);
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x18);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x1c);
        *(undefined4 *)(unaff_r7 + 0x14) = 0;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        FUN_0c0761d8((undefined4 *)(unaff_r7 + 0x14));
        if ((int)((uint)*(byte *)(unaff_r4 + 0xd8) << 0x1f) < 0) {
          FUN_0c4908d4(*(undefined4 *)(unaff_r4 + 0xe0),*(uint *)(unaff_r4 + 0xd8) & 0xfffffffe);
        }
        uVar1 = *(undefined4 *)(unaff_r7 + 0xc);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
        *(undefined4 *)(unaff_r4 + 0xd8) = *(undefined4 *)(unaff_r7 + 8);
        *(undefined4 *)(unaff_r4 + 0xdc) = uVar1;
        *(undefined4 *)(unaff_r4 + 0xe0) = uVar3;
        bVar7 = (int)((uint)*(byte *)(unaff_r4 + 0xd8) << 0x1f) < 0;
        if (bVar7) {
          unaff_r4 = *(int *)(unaff_r4 + 0xe0);
        }
        if (!bVar7) {
          unaff_r4 = unaff_r4 + 0xd9;
        }
        **(int **)(unaff_r7 + 4) = unaff_r4;
        return;
      }
      param_2 = unaff_r11[1];
    } while (param_2 == 0);
    in_r12 = param_2 - 1;
    in_lr = param_2 & in_r12;
    if (in_lr != 0) goto code_r0x0c384888;
    uVar6 = unaff_r6 & in_r12;
  } while( true );
}


