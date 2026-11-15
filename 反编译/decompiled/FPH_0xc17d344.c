/* FPH @ 0xc17d344 */

undefined4 FPH(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *in_r3;
  char *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint uVar8;
  uint unaff_r11;
  
LAB_0c17d300:
  bVar1 = unaff_r4[3];
  *(char **)(unaff_r7 + 4) = in_r3;
  *(uint *)(unaff_r7 + 8) = (uint)bVar1;
  iVar3 = func_0x0c124354((uint)bVar1);
  in_r3 = *(char **)(unaff_r7 + 4);
  iVar5 = *(int *)(unaff_r7 + 8);
  if (iVar3 == 0) {
    pcVar6 = unaff_r4 + 2;
    uVar4 = unaff_r11 & 0xff;
  }
  else {
    uVar4 = iVar5 - 0x30;
    if (9 < uVar4) {
      *(char **)(unaff_r7 + 8) = in_r3;
      iVar3 = func_0x0c124380(iVar5);
      in_r3 = *(char **)(unaff_r7 + 8);
      uVar4 = iVar3 - 0x57;
    }
    pcVar6 = unaff_r4 + 3;
    uVar4 = unaff_r11 * 0x10 + uVar4 & 0xff;
  }
LAB_0c17d286:
  pcVar7 = in_r3 + 1;
  *in_r3 = (char)uVar4;
code_r0x0c17d192:
  cVar2 = pcVar6[1];
  pcVar6 = pcVar6 + 1;
  in_r3 = pcVar7;
  do {
    unaff_r4 = pcVar6;
    if (cVar2 == '\0') {
      iVar3 = *(int *)(unaff_r7 + 0xc);
      goto code_r0x0c17d240;
    }
    while( true ) {
      if (cVar2 != '\\') {
        pcVar7 = in_r3 + 1;
        *in_r3 = cVar2;
        pcVar6 = unaff_r4;
        goto code_r0x0c17d192;
      }
      bVar1 = unaff_r4[1];
      pcVar6 = unaff_r4 + 1;
      if (0x30 < bVar1) break;
      switch(bVar1) {
      case 0:
        in_r3[0] = '\\';
        in_r3[1] = '\0';
        iVar3 = *(int *)(unaff_r7 + 0xc);
        while( true ) {
          do {
            (**(code **)(unaff_r8 + 0x1c))();
            unaff_r9 = unaff_r9 + -1;
            if (unaff_r9 == 0) {
              if (unaff_r5 == 0) {
                return 0;
              }
              (**(code **)(unaff_r8 + 0x1c))();
              return 0;
            }
            (**(code **)(unaff_r8 + 0x1c))();
            unaff_r6 = unaff_r6 + 1;
            in_r3 = (char *)*unaff_r6;
          } while (iVar3 == 0);
          cVar2 = *in_r3;
          if (cVar2 != '\0') break;
code_r0x0c17d240:
          *in_r3 = '\0';
        }
        *(int *)(unaff_r7 + 0xc) = iVar3;
        unaff_r4 = in_r3;
        break;
      default:
        goto code_r0x0c17d226;
      case 7:
        pcVar7 = in_r3 + 1;
        *in_r3 = '\a';
        goto code_r0x0c17d192;
      case 8:
        pcVar7 = in_r3 + 1;
        *in_r3 = '\b';
        goto code_r0x0c17d192;
      case 10:
        pcVar7 = in_r3 + 1;
        *in_r3 = '\n';
        goto code_r0x0c17d192;
      case 0xb:
        pcVar7 = in_r3 + 1;
        *in_r3 = '\v';
        goto code_r0x0c17d192;
      case 0xc:
        pcVar7 = in_r3 + 1;
        *in_r3 = '\f';
        goto code_r0x0c17d192;
      case 0xd:
        pcVar7 = in_r3 + 1;
        *in_r3 = '\r';
        goto code_r0x0c17d192;
      case 0x30:
        uVar4 = (byte)unaff_r4[2] - 0x30 & 0xff;
        if (uVar4 < 9) {
          if (((byte)unaff_r4[3] - 0x30 & 0xff) < 9) {
            uVar4 = ((byte)unaff_r4[3] - 0x30) + ((byte)unaff_r4[2] - 0x30) * 8;
            if (((byte)unaff_r4[4] - 0x30 & 0xff) < 9) {
              pcVar6 = unaff_r4 + 4;
              uVar4 = ((byte)unaff_r4[4] - 0x30) + uVar4 * 8 & 0xff;
            }
            else {
              pcVar6 = unaff_r4 + 3;
              uVar4 = uVar4 & 0xff;
            }
          }
          else {
            pcVar6 = unaff_r4 + 2;
          }
        }
        else {
          uVar4 = 0;
        }
        goto LAB_0c17d286;
      }
    }
    uVar4 = 0x5c;
    if (bVar1 == 0x5c) goto LAB_0c17d286;
    if (bVar1 == 0x78) {
      uVar8 = (uint)(byte)unaff_r4[2];
      *(char **)(unaff_r7 + 4) = in_r3;
      *(char **)(unaff_r7 + 8) = pcVar6;
      uVar4 = func_0x0c124354(uVar8);
      in_r3 = *(char **)(unaff_r7 + 4);
      pcVar6 = *(char **)(unaff_r7 + 8);
      if (uVar4 == 0) goto LAB_0c17d286;
      unaff_r11 = uVar8 - 0x30;
      if (9 < unaff_r11) {
        *(char **)(unaff_r7 + 8) = in_r3;
        iVar3 = func_0x0c124380(uVar8);
        in_r3 = *(char **)(unaff_r7 + 8);
        unaff_r11 = iVar3 - 0x57;
      }
      goto LAB_0c17d300;
    }
code_r0x0c17d226:
    *in_r3 = '\\';
    pcVar6 = unaff_r4 + 2;
    in_r3[1] = unaff_r4[1];
    cVar2 = unaff_r4[2];
    in_r3 = in_r3 + 2;
  } while( true );
}

