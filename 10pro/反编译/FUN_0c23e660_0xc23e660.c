// FUN_0c23e660 @ 0xc23e660  (thumb)

int FUN_0c23e660(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 uVar6;
  
  while( true ) {
    if ((uint)unaff_r4[4] < 0x10) goto LAB_0c23e666;
    puVar2 = (undefined4 *)(*(code *)*unaff_r10)(unaff_r6 + 0x30);
    if (puVar2 == (undefined4 *)0x0) break;
    *puVar2 = *unaff_r4;
    puVar2[1] = unaff_r4[1];
    puVar2[2] = unaff_r4[2];
    uVar5 = unaff_r4[3];
    puVar2[7] = unaff_r9;
    puVar2[3] = uVar5;
    puVar2[4] = 0x10;
    puVar2[5] = unaff_r9;
    puVar2[6] = puVar2 + 8;
    puVar3 = (undefined4 *)unaff_r4[5];
    uVar6 = puVar3[1];
    uVar5 = puVar3[2];
    uVar4 = puVar3[3];
    puVar2[8] = *puVar3;
    puVar2[9] = uVar6;
    puVar2[10] = uVar5;
    puVar2[0xb] = uVar4;
    if (unaff_r6 != 0) {
      puVar2[5] = puVar2 + 0xc;
      uVar5 = unaff_r4[6];
      *unaff_r7 = (int)puVar2;
      func_0x0c4c8db0(puVar2 + 0xc,uVar5,unaff_r6);
      puVar2 = (undefined4 *)*unaff_r7;
    }
    if (unaff_r11 == (undefined4 *)0x0) {
      unaff_r11 = puVar2;
    }
    if (unaff_r8 != (undefined4 *)0x0) {
      unaff_r8[7] = puVar2;
    }
    unaff_r4 = (undefined4 *)unaff_r4[7];
    unaff_r8 = puVar2;
    while( true ) {
      if (unaff_r4 == (undefined4 *)0x0) {
        iVar1 = unaff_r7[1];
        if (unaff_r7[3] != 0) {
          FUN_0c1292f0();
        }
        if (unaff_r11 == (undefined4 *)0x0) {
          iVar1 = 6;
        }
        goto LAB_0c23e6ee;
      }
      if (unaff_r4[6] == 0) {
        unaff_r6 = 0;
      }
      else {
        iVar1 = func_0x0c4c85b0();
        unaff_r6 = iVar1 + 1;
      }
      if ((unaff_r4[1] == 2) && (unaff_r4[5] != 0)) break;
LAB_0c23e666:
      unaff_r4 = (undefined4 *)unaff_r4[7];
    }
  }
  if (unaff_r7[3] != 0) {
    FUN_0c1292f0();
  }
  while (unaff_r11 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)unaff_r11[7];
    (*pcRam200c9aec)(unaff_r11);
    unaff_r11 = puVar2;
  }
  unaff_r11 = (undefined4 *)0x0;
  iVar1 = 5;
LAB_0c23e6ee:
  *unaff_r5 = (int)unaff_r11;
  return iVar1;
}


