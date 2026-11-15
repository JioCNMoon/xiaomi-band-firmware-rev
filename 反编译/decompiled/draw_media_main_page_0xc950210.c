/* draw_media_main_page @ 0xc950210 */

undefined4 draw_media_main_page(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint unaff_r4;
  uint unaff_r6;
  int *unaff_r7;
  int *piVar7;
  uint uVar8;
  uint unaff_r10;
  int unaff_r11;
  uint in_r12;
  
  uVar8 = unaff_r4 - unaff_r10 * unaff_r4;
  piVar4 = *(int **)(*param_2 + uVar8 * 4);
  if ((piVar4 == (int *)0x0) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0)) {
    if (param_4 == 0) goto code_r0x0c9500dc;
  }
  else {
    *unaff_r7 = param_4;
    unaff_r7[1] = unaff_r11;
    do {
      uVar5 = piVar4[1];
      if (unaff_r4 == uVar5) {
code_r0x0c950168:
        uVar5 = (uint)*(byte *)(piVar4 + 2);
        piVar7 = piVar4 + 2;
        if ((int)(uVar5 << 0x1f) < 0) goto code_r0x0c950172;
code_r0x0c9501b4:
        if (unaff_r6 == uVar5 >> 1) {
          if (unaff_r6 == 0) {
            iVar2 = *unaff_r7;
            goto joined_r0x0c95024c;
          }
          pcVar3 = (char *)(unaff_r7[1] + -1);
          piVar6 = piVar7;
          while( true ) {
            piVar6 = (int *)((int)piVar6 + 1);
            pcVar3 = pcVar3 + 1;
            if (*(char *)piVar6 != *pcVar3) break;
            if ((char *)((int)piVar7 + ((uVar5 >> 1) - (int)piVar6)) == (char *)0x0)
            goto code_r0x0c9501de;
          }
        }
      }
      else {
        if (unaff_r7[3] != 0) {
          do {
            if (unaff_r10 <= uVar5) {
              uVar5 = uVar5 - unaff_r10 * (uVar5 / unaff_r10);
            }
            if ((uVar8 != uVar5) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0))
            goto code_r0x0c95018e;
            uVar5 = piVar4[1];
          } while (unaff_r4 != uVar5);
          goto code_r0x0c950168;
        }
        do {
          if ((uVar8 != (in_r12 & uVar5)) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0))
          goto code_r0x0c95018e;
          uVar5 = piVar4[1];
        } while (unaff_r4 != uVar5);
        uVar5 = (uint)*(byte *)(piVar4 + 2);
        piVar7 = piVar4 + 2;
        if (-1 < (int)(uVar5 << 0x1f)) goto code_r0x0c9501b4;
code_r0x0c950172:
        if ((piVar7[1] == unaff_r6) && (iVar2 = func_0x0c130b9c(piVar7[2],unaff_r7[1]), iVar2 == 0))
        {
code_r0x0c9501de:
          iVar2 = *unaff_r7;
joined_r0x0c95024c:
          if (iVar2 != 0) {
            func_0x0c6888b8(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
          }
          piVar4 = (int *)unaff_r7[5];
          (*(code *)piVar7[3])(piVar4,unaff_r7[4]);
          if ((char)piVar7[4] != '\0') {
            (**(code **)(*piVar4 + 0xdc))(piVar4);
          }
          return 0;
        }
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
code_r0x0c95018e:
    if (*unaff_r7 == 0) goto code_r0x0c9500dc;
  }
  func_0x0c6888b8(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
code_r0x0c9500dc:
  uVar1 = func_0x0c8c9da0(unaff_r7[5],unaff_r7[2],unaff_r7[4]);
  return uVar1;
}

