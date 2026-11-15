//  @ 0xc27f268  (thumb)

undefined1 * FUN_0c27f268(void)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 uVar4;
  short sVar5;
  undefined1 *puVar6;
  char *pcVar7;
  int iVar8;
  undefined1 *unaff_r4;
  uint unaff_r5;
  uint uVar9;
  int unaff_r7;
  byte unaff_r8;
  char cVar10;
  
  do {
    uVar9 = unaff_r5 & 0xff;
LAB_0c27f116:
    do {
      unaff_r8 = unaff_r8 + 1;
      pcVar7 = (char *)func_0x0c263af4(*(undefined4 *)(unaff_r7 + 8));
      if (pcVar7 == (char *)0x0) {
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
        puVar6 = (undefined1 *)func_0x0c0667a4(pcVar7,0x2c);
        cVar10 = '\0';
        uVar2 = 0;
        while (*pcVar7 != '\0') {
          if (puVar6 != (undefined1 *)0x0) {
            *puVar6 = 0;
          }
          if (cVar10 == '\0') {
            uVar2 = func_0x0c065a9c(pcVar7,0,10);
          }
          else if (cVar10 == '\x01') {
            bVar3 = func_0x0c065a9c(pcVar7,0,10);
            iVar8 = (uint)bVar3 * 0xc + 0xc;
            *(int *)(unaff_r7 + 4) = iVar8;
            unaff_r4 = (undefined1 *)func_0x0c071170(iVar8);
            if (unaff_r4 == (undefined1 *)0x0) {
              func_0x0c06b0e8(3,0x2c6b2209,0x2c6bf31a,0x2c6bfdbb);
              goto LAB_0c27f194;
            }
            func_0x0c4349c0(unaff_r4,0);
            unaff_r4[8] = bVar3;
            *unaff_r4 = uVar2;
          }
          else if (cVar10 == '\x02') {
            uVar4 = func_0x0c065a9c(pcVar7,0,10);
            unaff_r4[1] = uVar4;
          }
          cVar10 = cVar10 + '\x01';
          if (puVar6 == (undefined1 *)0x0) break;
          pcVar7 = puVar6 + 1;
          puVar6 = (undefined1 *)func_0x0c0667a4(pcVar7,0x2c);
        }
        if (unaff_r4 == (undefined1 *)0x0) goto LAB_0c27f194;
        *(undefined4 *)(unaff_r4 + 4) = *(undefined4 *)(unaff_r7 + 8);
        goto LAB_0c27f116;
      }
    } while (unaff_r8 < 3);
    puVar6 = (undefined1 *)func_0x0c0667a4(pcVar7,0x2c);
    if (uVar9 < (byte)unaff_r4[8]) {
      bVar1 = false;
      cVar10 = '\x01';
      *(undefined1 **)(unaff_r7 + 4) = unaff_r4 + uVar9 * 0xc + 0xc;
      while (*pcVar7 != '\0') {
        if (puVar6 != (undefined1 *)0x0) {
          *puVar6 = 0;
        }
        if (cVar10 == '\x01') {
          uVar2 = func_0x0c065a9c(pcVar7,0,10);
          **(undefined1 **)(unaff_r7 + 4) = uVar2;
        }
        else if (cVar10 == '\x02') {
          sVar5 = func_0x0c065a9c(pcVar7,0,10);
          *(short *)(*(int *)(unaff_r7 + 4) + 2) = sVar5 * 0x3c;
        }
        else if (bVar1) {
          *puVar6 = 0x2c;
          *(char **)(*(int *)(unaff_r7 + 4) + 8) = pcVar7;
          break;
        }
        iVar8 = func_0x0c434c78(pcVar7,0x2c713d06);
        cVar10 = cVar10 + '\x01';
        if (iVar8 == 0) {
          bVar1 = true;
        }
        if (puVar6 == (undefined1 *)0x0) break;
        pcVar7 = puVar6 + 1;
        puVar6 = (undefined1 *)func_0x0c0667a4(pcVar7,0x2c);
      }
    }
    unaff_r5 = uVar9 + 1;
  } while( true );
}


