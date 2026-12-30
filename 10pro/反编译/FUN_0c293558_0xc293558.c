// FUN_0c293558 @ 0xc293558  (thumb)

undefined4 FUN_0c293558(int param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  int iVar4;
  byte *unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  byte *unaff_r8;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r11;
  
code_r0x0c293558:
  FUN_0c27e194(param_1,param_2);
  do {
    unaff_r7[6] = unaff_r6;
    uVar7 = 0;
    uVar8 = 0;
    unaff_r7[2] = (uint)unaff_r8;
    do {
      while( true ) {
        uVar3 = (uint)unaff_r5[1] << 8 | (uint)*unaff_r5 << 0x10 | (uint)unaff_r5[2];
        uVar1 = *(ushort *)(unaff_r5 + 3);
        unaff_r5 = unaff_r5 + 5;
        if (0x10ffff < uVar3) {
          FUN_0c27e194(unaff_r11,8);
        }
        if (uVar3 < uVar8) {
          FUN_0c27e194(unaff_r11,8);
        }
        uVar8 = uVar3 + 1;
        if ((*(char *)(unaff_r11 + 0x74) == '\0') ||
           (((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) < *(uint *)(unaff_r11 + 0x7c))) break;
        uVar7 = uVar7 + 1;
        FUN_0c27e194(unaff_r11,0x10);
        if (unaff_r4 <= uVar7) goto LAB_0c29354a;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < unaff_r4);
LAB_0c29354a:
    unaff_r8 = (byte *)unaff_r7[2];
    unaff_r6 = unaff_r7[6];
    do {
      do {
        unaff_r6 = unaff_r6 + 1;
        if (unaff_r7[4] <= unaff_r6) {
          return 0;
        }
        uVar5 = *(uint *)(unaff_r8 + 3);
        uVar8 = *(uint *)(unaff_r8 + 7);
        uVar3 = (uint)unaff_r8[1] << 8 | (uint)*unaff_r8 << 0x10 | (uint)unaff_r8[2];
        uVar6 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18;
        uVar7 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                uVar8 >> 0x18;
        unaff_r8 = unaff_r8 + 0xb;
        unaff_r7[6] = uVar7;
        if ((unaff_r7[3] <= uVar6) || (unaff_r7[3] <= uVar7)) {
          FUN_0c27e194(unaff_r11,8);
        }
        if (uVar3 < unaff_r7[7]) {
          FUN_0c27e194(unaff_r11,8);
        }
        unaff_r7[7] = uVar3 + 1;
        if (uVar5 != 0) {
          uVar7 = unaff_r7[5];
          uVar3 = uVar7 + uVar6 + 4;
          if (*(uint *)(unaff_r11 + 0x70) < uVar3) {
            FUN_0c27e194(unaff_r11,8);
          }
          uVar5 = *(uint *)(unaff_r7[5] + uVar6);
          uVar2 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18;
          if (*(int *)(unaff_r11 + 0x70) - uVar3 >> 2 < uVar2) {
            unaff_r7[2] = uVar2;
            FUN_0c27e194(unaff_r11,8);
            uVar2 = unaff_r7[2];
          }
          else if (uVar5 == 0) goto joined_r0x0c293498;
          unaff_r7[1] = (uint)unaff_r8;
          unaff_r7[2] = unaff_r6;
          *unaff_r7 = uVar8;
          uVar3 = 0;
          uVar8 = 0;
          iVar4 = uVar7 + uVar6 + 8;
          do {
            while( true ) {
              uVar7 = (uint)*(byte *)(iVar4 + -3) << 8 | (uint)*(byte *)(iVar4 + -4) << 0x10 |
                      (uint)*(byte *)(iVar4 + -2);
              uVar5 = *(byte *)(iVar4 + -1) + uVar7;
              if (0x10ffff < uVar5) break;
              if (uVar8 <= uVar7) goto LAB_0c29343c;
LAB_0c293478:
              uVar3 = uVar3 + 1;
              FUN_0c27e194(unaff_r11,8);
              uVar8 = uVar5 + 1;
              iVar4 = iVar4 + 4;
              if (uVar2 <= uVar3) goto LAB_0c293490;
            }
            FUN_0c27e194(unaff_r11,8);
            if (uVar7 < uVar8) goto LAB_0c293478;
LAB_0c29343c:
            uVar3 = uVar3 + 1;
            uVar8 = uVar5 + 1;
            iVar4 = iVar4 + 4;
          } while (uVar3 < uVar2);
LAB_0c293490:
          unaff_r8 = (byte *)unaff_r7[1];
          unaff_r6 = unaff_r7[2];
          uVar8 = *unaff_r7;
        }
joined_r0x0c293498:
      } while (uVar8 == 0);
      unaff_r5 = (byte *)(unaff_r7[5] + unaff_r7[6] + 4);
      if (*(byte **)(unaff_r11 + 0x70) < unaff_r5) {
        FUN_0c27e194(unaff_r11,8);
      }
      uVar7 = *(uint *)(unaff_r7[5] + unaff_r7[6]);
      unaff_r4 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18;
      if ((uint)(*(int *)(unaff_r11 + 0x70) - (int)unaff_r5) / 5 < unaff_r4) {
        param_2 = 8;
        param_1 = unaff_r11;
        goto code_r0x0c293558;
      }
    } while (uVar7 == 0);
  } while( true );
}


