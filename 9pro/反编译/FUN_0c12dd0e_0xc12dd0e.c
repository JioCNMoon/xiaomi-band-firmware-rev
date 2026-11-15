//  @ 0xc12dd0e  (thumb)

uint FUN_0c12dd0e(void)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *puVar5;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int iVar6;
  uint unaff_r11;
  char in_CY;
  bool bVar7;
  undefined8 unaff_d8;
  
code_r0x0c12dd0e:
  if (in_CY == '\0') goto LAB_0c12dd00;
LAB_0c12dd10:
  if (unaff_r8 != 0) goto LAB_0c12dd2c;
LAB_0c12dd16:
  if (unaff_r11 < 0x10000002) {
    bVar7 = 0xfffffff < unaff_r11;
  }
  else {
    bVar7 = 0xfffffffd < unaff_r11;
  }
  if (!bVar7) {
LAB_0c12dbc6:
    unaff_r9 = unaff_r9 + unaff_r11;
    unaff_r6 = unaff_r6 + unaff_r11;
    unaff_r5 = unaff_r5 - unaff_r11;
    if (unaff_r5 == 0) {
      return unaff_r9;
    }
    puVar5 = *(undefined4 **)(unaff_r4 + 0x4c);
    switch(*(undefined1 *)(unaff_r4 + 0x48)) {
    case 0:
      if ((*(uint *)(unaff_r4 + 0x10) & 2) == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 4;
      }
      uVar3 = *(undefined4 *)(unaff_r4 + 0x2c);
      break;
    case 1:
      if (puVar5 == (undefined4 *)0x0) {
        uVar3 = *(undefined4 *)(unaff_r4 + 0x30);
code_r0x0c12db86:
        uVar1 = 2;
        break;
      }
code_r0x0c12db94:
      uVar3 = *puVar5;
      *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
      func_0x0c434888(uVar3);
      unaff_r11 = func_0x0c126206(unaff_r4 + 0x48,unaff_r6,unaff_r5,*(undefined4 *)(unaff_r7 + 0xc))
      ;
      if (unaff_r11 == 0) {
        *(undefined4 *)(unaff_r4 + 0x4c) = puVar5[1];
        goto LAB_0c12dbc2;
      }
      goto LAB_0c12dbc6;
    case 2:
      if (puVar5 != (undefined4 *)0x0) {
        iVar4 = func_0x0c1261b8(puVar5,0x2c655648,0xc);
        if (iVar4 != 0) {
          uVar3 = puVar5[1];
          goto code_r0x0c12db86;
        }
        goto code_r0x0c12db94;
      }
      *(undefined4 *)(unaff_r4 + 0x4c) = 0;
      *(undefined1 *)(unaff_r4 + 0x48) = 3;
      goto LAB_0c12db6c;
    case 3:
      goto code_r0x0c12dbd0;
    case 4:
      uVar3 = 0;
      uVar1 = 7;
      *(undefined4 *)(unaff_r4 + 0x5c) = 0;
      *(undefined4 *)(unaff_r4 + 0x60) = 0;
      *(undefined4 *)(unaff_r4 + 100) = 0;
      break;
    default:
      goto LAB_0c12db70;
    case 7:
      goto code_r0x0c12dc06;
    case 8:
      goto LAB_0c12dca2;
    }
    *(undefined1 *)(unaff_r4 + 0x48) = uVar1;
    *(undefined4 *)(unaff_r4 + 0x4c) = uVar3;
LAB_0c12db6c:
    *(undefined8 *)(unaff_r4 + 0x50) = unaff_d8;
LAB_0c12db70:
    unaff_r11 = 0;
    goto LAB_0c12dbc6;
  }
  goto LAB_0c12dc9a;
code_r0x0c12dc06:
  if (*(int *)(unaff_r4 + 0x58) == 0) {
    unaff_r8 = func_0x0c12dd48();
LAB_0c12dc1c:
    unaff_r11 = unaff_r8;
    if (unaff_r8 != 0) goto LAB_0c12dd16;
    *(undefined1 *)(unaff_r4 + 0x48) = 8;
    *(undefined4 *)(unaff_r4 + 0x50) = 0;
    *(undefined4 *)(unaff_r4 + 0x54) = 0;
    *(undefined4 *)(unaff_r4 + 0x4c) = 0;
    if ((*(char *)(unaff_r4 + 0xc) == '\x02') && (*(int *)(unaff_r4 + 0x28) != 0)) {
      func_0x0c06a1e0();
      *(undefined4 *)(unaff_r4 + 0x28) = 0;
    }
LAB_0c12dc9a:
    if (unaff_r9 == 0) {
      unaff_r9 = unaff_r11;
    }
LAB_0c12dca2:
    return unaff_r9;
  }
  uVar2 = 0;
  *(int *)(unaff_r7 + 8) = unaff_r5;
  *(int *)(unaff_r7 + 0xc) = unaff_r6;
  unaff_r10 = unaff_r4 + 0x68;
  unaff_r8 = uVar2;
LAB_0c12dc4a:
  if ((*(uint *)(unaff_r4 + 0x60) < *(uint *)(unaff_r4 + 100)) || (uVar2 != 0)) {
    iVar4 = *(int *)(unaff_r4 + 0x58);
    *(uint *)(unaff_r7 + 4) = uVar2;
    unaff_r11 = (**(code **)(iVar4 + 4))
                          (*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 8));
    uVar2 = *(uint *)(unaff_r7 + 4);
    if (unaff_r11 != 0) {
      if (unaff_r11 < 0xfffffffe) {
        *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + unaff_r11;
        *(uint *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) - unaff_r11;
        unaff_r8 = unaff_r8 + unaff_r11;
        goto LAB_0c12dc4a;
      }
      if (unaff_r8 != 0) {
LAB_0c12dd2c:
        unaff_r11 = unaff_r8;
        goto LAB_0c12dd16;
      }
      goto LAB_0c12dc9a;
    }
    if (uVar2 != 0) goto LAB_0c12dc1c;
  }
  iVar4 = *(int *)(unaff_r4 + 0x60);
  if (iVar4 != 0) {
    iVar6 = *(int *)(unaff_r4 + 100) - iVar4;
    if (iVar6 != 0) {
      func_0x0c434b28(unaff_r10,iVar4 + unaff_r10);
    }
    *(undefined4 *)(unaff_r4 + 0x60) = 0;
    *(int *)(unaff_r4 + 100) = iVar6;
  }
  if (0xff < *(uint *)(unaff_r4 + 100)) {
    if (unaff_r8 != 0) goto LAB_0c12dd2c;
    unaff_r11 = 0xffffffff;
    goto LAB_0c12dc9a;
  }
  unaff_r11 = func_0x0c12dd48();
  if (0x10000001 < unaff_r11) {
    in_CY = 0xfffffffd < unaff_r11;
    goto code_r0x0c12dd0e;
  }
  if (0xfffffff < unaff_r11) goto LAB_0c12dd10;
  if (unaff_r11 == 0) {
    uVar2 = 1;
  }
  else {
LAB_0c12dd00:
    uVar2 = 0;
    *(uint *)(unaff_r4 + 100) = *(int *)(unaff_r4 + 100) + unaff_r11;
  }
  goto LAB_0c12dc4a;
code_r0x0c12dbd0:
  unaff_r11 = func_0x0c126206(unaff_r4 + 0x48,unaff_r6,unaff_r5,0x2c77f9e2);
  if (unaff_r11 == 0) {
    *(undefined4 *)(unaff_r4 + 0x4c) = 0;
    *(undefined1 *)(unaff_r4 + 0x48) = 4;
LAB_0c12dbc2:
    *(undefined8 *)(unaff_r4 + 0x50) = unaff_d8;
  }
  goto LAB_0c12dbc6;
}


