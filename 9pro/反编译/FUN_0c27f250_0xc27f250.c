//  @ 0xc27f250  (thumb)

undefined1 * FUN_0c27f250(short param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *unaff_r4;
  uint unaff_r5;
  char unaff_r6;
  int unaff_r7;
  byte unaff_r8;
  char cVar6;
  int unaff_r9;
  undefined1 *unaff_r10;
  char *unaff_r11;
  
code_r0x0c27f250:
  *(short *)(param_4 + 2) = param_1;
LAB_0c27f210:
  iVar5 = func_0x0c434c78(unaff_r11,0x2c713d06);
  unaff_r6 = unaff_r6 + '\x01';
  if (iVar5 == 0) {
    unaff_r9 = 1;
  }
  if (unaff_r10 == (undefined1 *)0x0) goto LAB_0c27f266;
  unaff_r11 = unaff_r10 + 1;
  unaff_r10 = (undefined1 *)func_0x0c0667a4(unaff_r11,0x2c);
  do {
    if (*unaff_r11 != '\0') {
      if (unaff_r10 != (undefined1 *)0x0) {
        *unaff_r10 = 0;
      }
      if (unaff_r6 == '\x01') {
        uVar3 = func_0x0c065a9c(unaff_r11,0,10);
        **(undefined1 **)(unaff_r7 + 4) = uVar3;
        goto LAB_0c27f210;
      }
      if (unaff_r6 == '\x02') {
        param_1 = func_0x0c065a9c(unaff_r11,0,10);
        param_4 = *(int *)(unaff_r7 + 4);
        param_1 = param_1 * 0x3c;
        goto code_r0x0c27f250;
      }
      if (unaff_r9 == 0) goto LAB_0c27f210;
      *unaff_r10 = 0x2c;
      *(char **)(*(int *)(unaff_r7 + 4) + 8) = unaff_r11;
    }
LAB_0c27f266:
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
          puVar4 = (undefined1 *)func_0x0c0667a4(unaff_r11,0x2c);
          cVar6 = '\0';
          uVar3 = 0;
          while (*unaff_r11 != '\0') {
            if (puVar4 != (undefined1 *)0x0) {
              *puVar4 = 0;
            }
            if (cVar6 == '\0') {
              uVar3 = func_0x0c065a9c(unaff_r11,0,10);
            }
            else if (cVar6 == '\x01') {
              bVar1 = func_0x0c065a9c(unaff_r11,0,10);
              iVar5 = (uint)bVar1 * 0xc + 0xc;
              *(int *)(unaff_r7 + 4) = iVar5;
              unaff_r4 = (undefined1 *)func_0x0c071170(iVar5);
              if (unaff_r4 == (undefined1 *)0x0) {
                func_0x0c06b0e8(3,0x2c6b2209,0x2c6bf31a,0x2c6bfdbb);
                goto LAB_0c27f194;
              }
              func_0x0c4349c0(unaff_r4,0);
              unaff_r4[8] = bVar1;
              *unaff_r4 = uVar3;
            }
            else if (cVar6 == '\x02') {
              uVar2 = func_0x0c065a9c(unaff_r11,0,10);
              unaff_r4[1] = uVar2;
            }
            cVar6 = cVar6 + '\x01';
            if (puVar4 == (undefined1 *)0x0) break;
            unaff_r11 = puVar4 + 1;
            puVar4 = (undefined1 *)func_0x0c0667a4(unaff_r11,0x2c);
          }
          if (unaff_r4 == (undefined1 *)0x0) goto LAB_0c27f194;
          *(undefined4 *)(unaff_r4 + 4) = *(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c27f116;
        }
      } while (unaff_r8 < 3);
      unaff_r10 = (undefined1 *)func_0x0c0667a4(unaff_r11,0x2c);
    } while ((byte)unaff_r4[8] <= unaff_r5);
    unaff_r9 = 0;
    unaff_r6 = '\x01';
    *(undefined1 **)(unaff_r7 + 4) = unaff_r4 + unaff_r5 * 0xc + 0xc;
  } while( true );
}


