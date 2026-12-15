// FUN_0c7aa7c6 @ 0xc7aa7c6  (thumb)

undefined1 * FUN_0c7aa7c6(undefined4 param_1,uint *param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  char cVar9;
  uint unaff_r4;
  undefined1 *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  undefined1 *unaff_r8;
  int unaff_r9;
  int iVar10;
  char *unaff_r10;
  undefined1 *unaff_r11;
  bool bVar11;
  
  *param_2 = unaff_r4;
  param_2[1] = (uint)unaff_r5;
  param_2[2] = unaff_r6;
  param_2[3] = unaff_r7;
LAB_0c7aa7d0:
  puVar8 = unaff_r5;
  if (unaff_r9 == 0) goto LAB_0c7aa5ee;
  *unaff_r5 = 0x2c;
  puVar8 = (undefined1 *)FUN_0ca4edf8(unaff_r10,0x2e);
  if (*unaff_r10 != '\0') {
    cVar9 = '\x01';
    do {
      if (puVar8 == (undefined1 *)0x0) {
        if (cVar9 == '\x01') {
          *(char **)(unaff_r11 + 8) = unaff_r10;
          FUN_0ca4ef40(6,0,0x2cc9a500,0x2cc9a444);
        }
        else if (cVar9 == '\x02') {
LAB_0c7aa830:
          *(char **)(unaff_r11 + 0xc) = unaff_r10;
          FUN_0ca4ef40(6,0,0x2cc9a4d4,0x2cc9a444);
        }
        break;
      }
      *puVar8 = 0;
      if (cVar9 == '\x01') {
        *(char **)(unaff_r11 + 8) = unaff_r10;
        FUN_0ca4ef40(6,0,0x2cc9a500,0x2cc9a444);
        cVar9 = '\x02';
      }
      else {
        bVar11 = cVar9 == '\x02';
        cVar9 = cVar9 + '\x01';
        if (bVar11) goto LAB_0c7aa830;
      }
      *(undefined1 **)(unaff_r7 + 8) = puVar8 + 1;
      puVar7 = (undefined1 *)FUN_0ca4edf8(puVar8 + 1,0x2e);
      pcVar1 = puVar8 + 1;
      unaff_r10 = *(char **)(unaff_r7 + 8);
      puVar8 = puVar7;
    } while (*pcVar1 != '\0');
  }
LAB_0c7aa6b2:
  *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 1U & 0xff;
LAB_0c7aa572:
  unaff_r6 = unaff_r6 + 1 & 0xff;
  unaff_r10 = (char *)FUN_0c76a5e8(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10)
                                   ,unaff_r6);
  if (unaff_r10 == (char *)0x0) {
    if (unaff_r8 != (undefined1 *)0x0) {
      *(undefined2 *)(unaff_r8 + 2) = *(undefined2 *)(*(int *)(unaff_r7 + 4) + 2);
      return unaff_r8;
    }
  }
  else {
    if (unaff_r6 != 1) {
      if (2 < unaff_r6) goto code_r0x0c7aa592;
      goto LAB_0c7aa572;
    }
    puVar8 = (undefined1 *)FUN_0ca4edf8(unaff_r10,0x2c);
    if (*unaff_r10 != '\0') {
      unaff_r8 = (undefined1 *)0x0;
      cVar9 = '\0';
      uVar3 = 0;
      *(undefined4 *)(unaff_r7 + 8) = 1;
      do {
        if (puVar8 != (undefined1 *)0x0) {
          *puVar8 = 0;
        }
        if (cVar9 == '\0') {
          uVar3 = FUN_0ca48520(unaff_r10,0,10);
        }
        else if (cVar9 == '\x01') {
          bVar4 = FUN_0ca48520(unaff_r10,0,10);
          iVar10 = (uint)bVar4 * 0x1c + 0xc;
          unaff_r8 = (undefined1 *)FUN_0ca57fd4(iVar10);
          if (unaff_r8 == (undefined1 *)0x0) {
            FUN_0ca4ef40(3,0,0x2cc8c1f0,0x2cc9a444);
            goto LAB_0c7aa79a;
          }
          func_0x0c596e18(unaff_r8,0,iVar10);
          unaff_r8[8] = bVar4;
          *unaff_r8 = uVar3;
        }
        else if (cVar9 == '\x02') {
          uVar2 = FUN_0ca48520(unaff_r10,0,10);
          unaff_r8[1] = uVar2;
        }
        if (puVar8 == (undefined1 *)0x0) break;
        unaff_r10 = puVar8 + 1;
        puVar7 = (undefined1 *)FUN_0ca4edf8(unaff_r10,0x2c);
        pcVar1 = puVar8 + 1;
        cVar9 = cVar9 + '\x01';
        puVar8 = puVar7;
      } while (*pcVar1 != '\0');
      unaff_r6 = *(uint *)(unaff_r7 + 8);
      if (unaff_r8 == (undefined1 *)0x0) goto LAB_0c7aa79a;
      *(undefined4 *)(unaff_r8 + 4) = *(undefined4 *)(unaff_r7 + 0x14);
      goto LAB_0c7aa572;
    }
  }
LAB_0c7aa79a:
  FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x14));
  return (undefined1 *)0x0;
code_r0x0c7aa592:
  unaff_r5 = (undefined1 *)FUN_0ca4edf8(unaff_r10,0x2c);
  if ((*(uint *)(unaff_r7 + 0xc) < (uint)(byte)unaff_r8[8]) &&
     (unaff_r11 = unaff_r8 + *(uint *)(unaff_r7 + 0xc) * 0x14 + 0xc, *unaff_r10 != '\0')) {
    unaff_r9 = 0;
    unaff_r4 = 1;
    do {
      if (unaff_r5 != (undefined1 *)0x0) {
        *unaff_r5 = 0;
      }
      puVar8 = unaff_r5;
      switch(unaff_r4) {
      case 1:
        uVar3 = FUN_0ca48520(unaff_r10,0,10);
        *unaff_r11 = uVar3;
        break;
      case 2:
        uVar5 = FUN_0ca48520(unaff_r10,0,10);
        *(undefined2 *)(unaff_r11 + 2) = uVar5;
        break;
      case 3:
        uVar3 = FUN_0ca48520(unaff_r10,0,10);
        unaff_r11[0x10] = uVar3;
        break;
      case 4:
        uVar3 = FUN_0ca48520(unaff_r10,0,10);
        unaff_r11[1] = uVar3;
        break;
      case 5:
        uVar6 = FUN_0ca48520(unaff_r10,0,10);
        *(undefined4 *)(unaff_r11 + 4) = uVar6;
        break;
      default:
        goto LAB_0c7aa7d0;
      }
LAB_0c7aa5ee:
      iVar10 = func_0x0c597140(unaff_r10,0x2cc9a4f8);
      if (iVar10 == 0) {
        unaff_r9 = 1;
      }
      unaff_r4 = unaff_r4 + 1 & 0xff;
      if (puVar8 == (undefined1 *)0x0) break;
      unaff_r10 = puVar8 + 1;
      unaff_r5 = (undefined1 *)FUN_0ca4edf8(unaff_r10,0x2c);
    } while (puVar8[1] != '\0');
  }
  goto LAB_0c7aa6b2;
}


