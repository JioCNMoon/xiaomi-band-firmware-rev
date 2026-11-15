/* DATE_RFC1036 @ 0xc4cb622 */

undefined1 * DATE_RFC1036(undefined4 param_1,undefined1 *param_2)

{
  char *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  short sVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  char cVar11;
  char *unaff_r5;
  int unaff_r7;
  undefined1 *puVar12;
  uint unaff_r11;
  
code_r0x0c4cb624:
  uVar10 = *(uint *)(unaff_r7 + 0x14);
  puVar12 = *(undefined1 **)(unaff_r7 + 8);
  *(char **)(param_2 + 8) = unaff_r5;
  unaff_r11 = unaff_r11 + 1 & 0xff;
  while( true ) {
    *(uint *)(unaff_r7 + 0x14) = uVar10 + 1 & 0xff;
    unaff_r5 = (char *)func_0x0c4b9714(*(undefined4 *)(unaff_r7 + 0x10),
                                       *(undefined4 *)(unaff_r7 + 0xc));
    uVar10 = *(uint *)(unaff_r7 + 0x14);
    if (unaff_r5 == (char *)0x0) break;
    if (uVar10 == 1) {
      *(undefined4 *)(unaff_r7 + 0x14) = 1;
      puVar7 = (undefined1 *)func_0x0c130c04(unaff_r5,0x2c);
      if (*unaff_r5 == '\0') goto code_r0x0c4cb644;
      puVar12 = (undefined1 *)0x0;
      *(uint *)(unaff_r7 + 8) = unaff_r11;
      cVar11 = '\0';
      uVar3 = 0;
      do {
        if (puVar7 != (undefined1 *)0x0) {
          *puVar7 = 0;
        }
        if (cVar11 == '\0') {
          uVar3 = func_0x0c12c1f4(unaff_r5,0,10);
        }
        else if (cVar11 == '\x01') {
          bVar5 = func_0x0c12c1f4(unaff_r5,0,10);
          puVar12 = (undefined1 *)func_0x0c139020((bVar5 + 1) * 0xc,1);
          if (puVar12 == (undefined1 *)0x0) {
            func_0x0c130d74(3,uRam0c4cb670,uRam0c4cb66c,uRam0c4cb668);
            goto code_r0x0c4cb644;
          }
          puVar12[8] = bVar5;
          *puVar12 = uVar3;
        }
        else if (cVar11 == '\x02') {
          uVar4 = func_0x0c12c1f4(unaff_r5,0,10);
          puVar12[1] = uVar4;
        }
        if (puVar7 == (undefined1 *)0x0) break;
        unaff_r5 = puVar7 + 1;
        puVar9 = (undefined1 *)func_0x0c130c04(unaff_r5,0x2c);
        pcVar1 = puVar7 + 1;
        cVar11 = cVar11 + '\x01';
        puVar7 = puVar9;
      } while (*pcVar1 != '\0');
      uVar10 = *(uint *)(unaff_r7 + 0x14);
      unaff_r11 = *(uint *)(unaff_r7 + 8);
      if (puVar12 == (undefined1 *)0x0) goto code_r0x0c4cb644;
      *(undefined4 *)(puVar12 + 4) = *(undefined4 *)(unaff_r7 + 0x10);
    }
    else if (2 < uVar10) {
      *(uint *)(unaff_r7 + 0x14) = uVar10;
      puVar7 = (undefined1 *)func_0x0c130c04(unaff_r5,0x2c);
      uVar10 = *(uint *)(unaff_r7 + 0x14);
      if ((unaff_r11 < (byte)puVar12[8]) &&
         (param_2 = puVar12 + unaff_r11 * 0xc + 0xc, *unaff_r5 != '\0')) {
        bVar2 = false;
        *(undefined1 **)(unaff_r7 + 8) = puVar12;
        cVar11 = '\x01';
        do {
          if (puVar7 != (undefined1 *)0x0) {
            *puVar7 = 0;
          }
          if (cVar11 == '\x01') {
            uVar3 = func_0x0c12c1f4(unaff_r5,0,10);
            *param_2 = uVar3;
          }
          else if (cVar11 == '\x02') {
            sVar6 = func_0x0c12c1f4(unaff_r5,0,10);
            *(short *)(param_2 + 2) = sVar6 * 0x3c;
          }
          else if (bVar2) {
            *puVar7 = 0x2c;
            goto code_r0x0c4cb624;
          }
          iVar8 = func_0x0c4c956c(unaff_r5,uRam0c4cb664);
          cVar11 = cVar11 + '\x01';
          if (iVar8 == 0) {
            bVar2 = true;
          }
          unaff_r5 = puVar7 + 1;
        } while ((puVar7 != (undefined1 *)0x0) &&
                (puVar12 = (undefined1 *)func_0x0c130c04(unaff_r5,0x2c), pcVar1 = puVar7 + 1,
                puVar7 = puVar12, *pcVar1 != '\0'));
        uVar10 = *(uint *)(unaff_r7 + 0x14);
        puVar12 = *(undefined1 **)(unaff_r7 + 8);
      }
      unaff_r11 = unaff_r11 + 1 & 0xff;
    }
  }
  if (puVar12 != (undefined1 *)0x0) {
    *(undefined2 *)(puVar12 + 2) = *(undefined2 *)(*(int *)(unaff_r7 + 4) + 2);
    return puVar12;
  }
code_r0x0c4cb644:
  func_0x0c13904c(*(undefined4 *)(unaff_r7 + 0x10));
  return (undefined1 *)0x0;
}

