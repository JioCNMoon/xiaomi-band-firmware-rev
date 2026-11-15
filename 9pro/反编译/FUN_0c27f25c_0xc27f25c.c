//  @ 0xc27f25c  (thumb)

undefined1 * FUN_0c27f25c(void)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 uVar4;
  short sVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 in_r3;
  undefined1 *unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  byte unaff_r8;
  char cVar8;
  undefined1 *unaff_r10;
  char *unaff_r11;
  
code_r0x0c27f25c:
  *unaff_r10 = in_r3;
  *(char **)(*(int *)(unaff_r7 + 4) + 8) = unaff_r11;
  do {
    do {
      unaff_r5 = unaff_r5 + 1 & 0xff;
LAB_0c27f116:
      do {
        unaff_r8 = unaff_r8 + 1;
        unaff_r11 = (char *)func_0x0c263af4(*(undefined4 *)(unaff_r7 + 8));
        if (unaff_r11 == (char *)0x0) {
          if (unaff_r4 != (undefined1 *)0x0) {
            *(undefined2 *)(unaff_r4 + 2) = *(undefined2 *)(*(int *)(unaff_r7 + 0xc) + 2);
            return unaff_r4;
          }
LAB_0c27f194:
          func_0x0c070790(*(undefined4 *)(unaff_r7 + 8));
          return (undefined1 *)0x0;
        }
        if (unaff_r8 == 1) {
          unaff_r4 = (undefined1 *)0x0;
          puVar6 = (undefined1 *)func_0x0c0667a4(unaff_r11,0x2c);
          cVar8 = '\0';
          uVar2 = 0;
          while (*unaff_r11 != '\0') {
            if (puVar6 != (undefined1 *)0x0) {
              *puVar6 = 0;
            }
            if (cVar8 == '\0') {
              uVar2 = func_0x0c065a9c(unaff_r11,0,10);
            }
            else if (cVar8 == '\x01') {
              bVar3 = func_0x0c065a9c(unaff_r11,0,10);
              iVar7 = (uint)bVar3 * 0xc + 0xc;
              *(int *)(unaff_r7 + 4) = iVar7;
              unaff_r4 = (undefined1 *)func_0x0c071170(iVar7);
              if (unaff_r4 == (undefined1 *)0x0) {
                func_0x0c06b0e8(3,0x2c6b2209,0x2c6bf31a,0x2c6bfdbb);
                goto LAB_0c27f194;
              }
              func_0x0c4349c0(unaff_r4,0);
              unaff_r4[8] = bVar3;
              *unaff_r4 = uVar2;
            }
            else if (cVar8 == '\x02') {
              uVar4 = func_0x0c065a9c(unaff_r11,0,10);
              unaff_r4[1] = uVar4;
            }
            cVar8 = cVar8 + '\x01';
            if (puVar6 == (undefined1 *)0x0) break;
            unaff_r11 = puVar6 + 1;
            puVar6 = (undefined1 *)func_0x0c0667a4(unaff_r11,0x2c);
          }
          if (unaff_r4 == (undefined1 *)0x0) goto LAB_0c27f194;
          *(undefined4 *)(unaff_r4 + 4) = *(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c27f116;
        }
      } while (unaff_r8 < 3);
      unaff_r10 = (undefined1 *)func_0x0c0667a4(unaff_r11,0x2c);
    } while ((byte)unaff_r4[8] <= unaff_r5);
    bVar1 = false;
    cVar8 = '\x01';
    *(undefined1 **)(unaff_r7 + 4) = unaff_r4 + unaff_r5 * 0xc + 0xc;
    while (*unaff_r11 != '\0') {
      if (unaff_r10 != (undefined1 *)0x0) {
        *unaff_r10 = 0;
      }
      if (cVar8 == '\x01') {
        uVar2 = func_0x0c065a9c(unaff_r11,0,10);
        **(undefined1 **)(unaff_r7 + 4) = uVar2;
      }
      else if (cVar8 == '\x02') {
        sVar5 = func_0x0c065a9c(unaff_r11,0,10);
        *(short *)(*(int *)(unaff_r7 + 4) + 2) = sVar5 * 0x3c;
      }
      else if (bVar1) {
        in_r3 = 0x2c;
        goto code_r0x0c27f25c;
      }
      iVar7 = func_0x0c434c78(unaff_r11,0x2c713d06);
      cVar8 = cVar8 + '\x01';
      if (iVar7 == 0) {
        bVar1 = true;
      }
      if (unaff_r10 == (undefined1 *)0x0) break;
      unaff_r11 = unaff_r10 + 1;
      unaff_r10 = (undefined1 *)func_0x0c0667a4(unaff_r11,0x2c);
    }
  } while( true );
}


