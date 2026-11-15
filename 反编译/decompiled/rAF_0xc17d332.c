/* rAF @ 0xc17d332 */

undefined4 rAF(uint param_1,undefined4 param_2,char *param_3,char *param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint uVar7;
  
LAB_0c17d286:
  pcVar4 = param_4 + 1;
  *param_4 = (char)param_1;
code_r0x0c17d192:
  cVar2 = param_3[1];
  param_3 = param_3 + 1;
  param_4 = pcVar4;
  do {
    pcVar5 = param_3;
    if (cVar2 == '\0') {
      iVar6 = *(int *)(unaff_r7 + 0xc);
      goto code_r0x0c17d240;
    }
    while( true ) {
      if (cVar2 != '\\') {
        pcVar4 = param_4 + 1;
        *param_4 = cVar2;
        param_3 = pcVar5;
        goto code_r0x0c17d192;
      }
      bVar1 = pcVar5[1];
      param_3 = pcVar5 + 1;
      if (0x30 < bVar1) break;
      switch(bVar1) {
      case 0:
        param_4[0] = '\\';
        param_4[1] = '\0';
        iVar6 = *(int *)(unaff_r7 + 0xc);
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
            param_4 = (char *)*unaff_r6;
          } while (iVar6 == 0);
          cVar2 = *param_4;
          if (cVar2 != '\0') break;
code_r0x0c17d240:
          *param_4 = '\0';
        }
        *(int *)(unaff_r7 + 0xc) = iVar6;
        pcVar5 = param_4;
        break;
      default:
        goto code_r0x0c17d226;
      case 7:
        pcVar4 = param_4 + 1;
        *param_4 = '\a';
        goto code_r0x0c17d192;
      case 8:
        pcVar4 = param_4 + 1;
        *param_4 = '\b';
        goto code_r0x0c17d192;
      case 10:
        pcVar4 = param_4 + 1;
        *param_4 = '\n';
        goto code_r0x0c17d192;
      case 0xb:
        pcVar4 = param_4 + 1;
        *param_4 = '\v';
        goto code_r0x0c17d192;
      case 0xc:
        pcVar4 = param_4 + 1;
        *param_4 = '\f';
        goto code_r0x0c17d192;
      case 0xd:
        pcVar4 = param_4 + 1;
        *param_4 = '\r';
        goto code_r0x0c17d192;
      case 0x30:
        param_1 = (byte)pcVar5[2] - 0x30 & 0xff;
        if (param_1 < 9) {
          if (((byte)pcVar5[3] - 0x30 & 0xff) < 9) {
            param_1 = ((byte)pcVar5[3] - 0x30) + ((byte)pcVar5[2] - 0x30) * 8;
            if (((byte)pcVar5[4] - 0x30 & 0xff) < 9) {
              param_3 = pcVar5 + 4;
              param_1 = ((byte)pcVar5[4] - 0x30) + param_1 * 8 & 0xff;
            }
            else {
              param_3 = pcVar5 + 3;
              param_1 = param_1 & 0xff;
            }
          }
          else {
            param_3 = pcVar5 + 2;
          }
        }
        else {
          param_1 = 0;
        }
        goto LAB_0c17d286;
      }
    }
    param_1 = 0x5c;
    if (bVar1 == 0x5c) goto LAB_0c17d286;
    if (bVar1 == 0x78) {
      uVar7 = (uint)(byte)pcVar5[2];
      *(char **)(unaff_r7 + 4) = param_4;
      *(char **)(unaff_r7 + 8) = param_3;
      param_1 = func_0x0c124354(uVar7);
      param_4 = *(char **)(unaff_r7 + 4);
      param_3 = *(char **)(unaff_r7 + 8);
      if (param_1 != 0) {
        param_1 = uVar7 - 0x30;
        if (9 < param_1) {
          *(char **)(unaff_r7 + 8) = param_4;
          iVar6 = func_0x0c124380(uVar7);
          param_4 = *(char **)(unaff_r7 + 8);
          param_1 = iVar6 - 0x57;
        }
        bVar1 = pcVar5[3];
        *(char **)(unaff_r7 + 4) = param_4;
        *(uint *)(unaff_r7 + 8) = (uint)bVar1;
        iVar6 = func_0x0c124354((uint)bVar1);
        param_4 = *(char **)(unaff_r7 + 4);
        iVar3 = *(int *)(unaff_r7 + 8);
        if (iVar6 == 0) {
          param_3 = pcVar5 + 2;
          param_1 = param_1 & 0xff;
        }
        else {
          uVar7 = iVar3 - 0x30;
          if (9 < uVar7) {
            *(char **)(unaff_r7 + 8) = param_4;
            iVar6 = func_0x0c124380(iVar3);
            param_4 = *(char **)(unaff_r7 + 8);
            uVar7 = iVar6 - 0x57;
          }
          param_3 = pcVar5 + 3;
          param_1 = param_1 * 0x10 + uVar7 & 0xff;
        }
      }
      goto LAB_0c17d286;
    }
code_r0x0c17d226:
    *param_4 = '\\';
    param_3 = pcVar5 + 2;
    param_4[1] = pcVar5[1];
    cVar2 = pcVar5[2];
    param_4 = param_4 + 2;
  } while( true );
}

