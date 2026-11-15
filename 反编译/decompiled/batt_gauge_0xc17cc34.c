/* batt_gauge @ 0xc17cc34 */

undefined4 batt_gauge(int param_1,undefined4 param_2,char *param_3,char *param_4)

{
  byte bVar1;
  char cVar2;
  uint extraout_r1;
  uint uVar3;
  undefined4 uVar4;
  int unaff_r4;
  char *pcVar5;
  int iVar6;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  char *pcVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  uVar3 = param_1 - unaff_r4;
code_r0x0c17d192:
  cVar2 = param_3[1];
  param_3 = param_3 + 1;
  pcVar7 = param_4;
  while( true ) {
    pcVar5 = param_3;
    if (cVar2 == '\0') {
      iVar6 = *(int *)(unaff_r7 + 0xc);
      goto code_r0x0c17d240;
    }
    while( true ) {
      if (cVar2 != '\\') {
        param_4 = pcVar7 + 1;
        *pcVar7 = cVar2;
        param_3 = pcVar5;
        goto code_r0x0c17d192;
      }
      bVar1 = pcVar5[1];
      param_3 = pcVar5 + 1;
      if (0x30 < bVar1) break;
      switch(bVar1) {
      case 0:
        pcVar7[0] = '\\';
        pcVar7[1] = '\0';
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
            pcVar7 = (char *)*unaff_r6;
          } while (iVar6 == 0);
          cVar2 = *pcVar7;
          if (cVar2 != '\0') break;
code_r0x0c17d240:
          *pcVar7 = '\0';
        }
        *(int *)(unaff_r7 + 0xc) = iVar6;
        uVar3 = extraout_r1;
        pcVar5 = pcVar7;
        break;
      default:
        goto code_r0x0c17d226;
      case 7:
        uVar3 = 7;
        param_4 = pcVar7 + 1;
        *pcVar7 = '\a';
        goto code_r0x0c17d192;
      case 8:
        uVar3 = 8;
        param_4 = pcVar7 + 1;
        *pcVar7 = '\b';
        goto code_r0x0c17d192;
      case 10:
        uVar3 = 10;
        param_4 = pcVar7 + 1;
        *pcVar7 = '\n';
        goto code_r0x0c17d192;
      case 0xb:
        uVar3 = 0xb;
        param_4 = pcVar7 + 1;
        *pcVar7 = '\v';
        goto code_r0x0c17d192;
      case 0xc:
        uVar3 = 0xc;
        param_4 = pcVar7 + 1;
        *pcVar7 = '\f';
        goto code_r0x0c17d192;
      case 0xd:
        uVar3 = 0xd;
        param_4 = pcVar7 + 1;
        *pcVar7 = '\r';
        goto code_r0x0c17d192;
      case 0x30:
        uVar8 = (byte)pcVar5[2] - 0x30;
        uVar9 = CONCAT44(uVar3,uVar8) & 0xffffffff000000ff;
        if ((uVar8 & 0xff) < 9) {
          if (((byte)pcVar5[3] - 0x30 & 0xff) < 9) {
            iVar6 = ((byte)pcVar5[3] - 0x30) + uVar8 * 8;
            if (((byte)pcVar5[4] - 0x30 & 0xff) < 9) {
              param_3 = pcVar5 + 4;
              uVar9 = CONCAT44(uVar3,((byte)pcVar5[4] - 0x30) + iVar6 * 8) & 0xffffffff000000ff;
            }
            else {
              param_3 = pcVar5 + 3;
              uVar9 = CONCAT44(uVar3,iVar6) & 0xffffffff000000ff;
            }
          }
          else {
            param_3 = pcVar5 + 2;
          }
        }
        else {
          uVar9 = (ulonglong)uVar3 << 0x20;
        }
        goto code_r0x0c17d286;
      }
    }
    uVar9 = CONCAT44(uVar3,0x5c);
    if (bVar1 == 0x5c) break;
    if (bVar1 == 0x78) {
      uVar8 = (uint)(byte)pcVar5[2];
      *(char **)(unaff_r7 + 4) = pcVar7;
      *(char **)(unaff_r7 + 8) = param_3;
      uVar9 = func_0x0c124354(uVar8,uVar3);
      pcVar7 = *(char **)(unaff_r7 + 4);
      param_3 = *(char **)(unaff_r7 + 8);
      if ((int)uVar9 != 0) {
        uVar3 = uVar8 - 0x30;
        if (9 < uVar3) {
          *(char **)(unaff_r7 + 8) = pcVar7;
          iVar6 = func_0x0c124380(uVar8);
          pcVar7 = *(char **)(unaff_r7 + 8);
          uVar3 = iVar6 - 0x57;
        }
        bVar1 = pcVar5[3];
        *(char **)(unaff_r7 + 4) = pcVar7;
        *(uint *)(unaff_r7 + 8) = (uint)bVar1;
        uVar10 = func_0x0c124354((uint)bVar1);
        uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
        pcVar7 = *(char **)(unaff_r7 + 4);
        iVar6 = *(int *)(unaff_r7 + 8);
        if ((int)uVar10 == 0) {
          param_3 = pcVar5 + 2;
          uVar9 = CONCAT44(uVar4,uVar3) & 0xffffffff000000ff;
        }
        else {
          uVar8 = iVar6 - 0x30;
          if (9 < uVar8) {
            *(char **)(unaff_r7 + 8) = pcVar7;
            uVar10 = func_0x0c124380(iVar6);
            uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
            pcVar7 = *(char **)(unaff_r7 + 8);
            uVar8 = (int)uVar10 - 0x57;
          }
          param_3 = pcVar5 + 3;
          uVar9 = CONCAT44(uVar4,uVar3 * 0x10 + uVar8) & 0xffffffff000000ff;
        }
      }
      break;
    }
code_r0x0c17d226:
    *pcVar7 = '\\';
    uVar3 = (uint)(byte)pcVar5[1];
    param_3 = pcVar5 + 2;
    pcVar7[1] = pcVar5[1];
    cVar2 = pcVar5[2];
    pcVar7 = pcVar7 + 2;
  }
code_r0x0c17d286:
  uVar3 = (uint)(uVar9 >> 0x20);
  param_4 = pcVar7 + 1;
  *pcVar7 = (char)uVar9;
  goto code_r0x0c17d192;
}

