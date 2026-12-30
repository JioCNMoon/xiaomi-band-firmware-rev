// FUN_0c2576a8 @ 0xc2576a8  (thumb)

undefined4 FUN_0c2576a8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    return 2;
  }
  if ((int)((uint)*(byte *)(unaff_r5 + 0x10d) << 0x1d) < 0) {
    uVar2 = 8;
  }
  else {
    if (*(byte *)(param_2 + 0x34) < 0xf) {
      *(int *)(unaff_r5 + 0x10) = *(int *)(unaff_r5 + 0x10) + -1;
    }
    if ((*(int *)(unaff_r4 + 0x18) != 0) &&
       ((5 < *(byte *)(unaff_r4 + 0x34) - 9 ||
        (FUN_0c23bb1c(*(int *)(unaff_r4 + 0x18),2), *(int *)(unaff_r4 + 0x18) != 0)))) {
      FUN_0c25706c();
    }
    FUN_0c2575f8();
    if (*(int *)(unaff_r4 + 0x1c) != 0) {
      if (*(char *)(unaff_r4 + 0x34) == '\x01') {
        iVar1 = unaff_r5 + 0x24;
      }
      else {
        iVar1 = unaff_r5 + 0x34;
      }
      FUN_0c250450(iVar1,unaff_r4 + 0x1c,0);
    }
    if ((*(char *)(unaff_r4 + 0x34) != '\x01') && (*(char *)(unaff_r4 + 0x34) != '\x10')) {
      if (*(int *)(unaff_r4 + 0x14) == 0) {
        *(undefined4 *)(unaff_r5 + 4) = *(undefined4 *)(unaff_r4 + 0x10);
      }
      else {
        *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + 0x10) = *(undefined4 *)(unaff_r4 + 0x10);
      }
      if (*(int *)(unaff_r4 + 0x10) == 0) {
        *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r4 + 0x14);
      }
      else {
        *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x14) = *(undefined4 *)(unaff_r4 + 0x14);
      }
      *(undefined4 *)(unaff_r4 + 0x10) = 0;
      *(undefined4 *)(unaff_r4 + 0x14) = 0;
    }
    if (*(char *)(unaff_r4 + 0x74) == '\x01') {
      *(undefined4 *)(unaff_r4 + 0x70) = 0;
      *(undefined1 *)(unaff_r4 + 0x74) = 0;
    }
    FUN_0c24711c(unaff_r4 + 0xce8);
    *(undefined1 *)(unaff_r4 + 0x34) = 0xf;
    FUN_0c255cbc();
    iVar1 = *(int *)(unaff_r4 + 0x18);
    if (iVar1 != 0) {
      FUN_0c239cac(iVar1);
      FUN_0c250450(iVar1 + 0x1e8,unaff_r4 + 0x28,0);
    }
    *(undefined4 *)(unaff_r4 + 0x18) = 0;
    if ((((*(char *)(unaff_r4 + 0x65a) != '\0') && (*(int *)(unaff_r4 + 0x7c) == 0)) &&
        (iVar1 = FUN_0c23ba78(), iVar1 != -1)) && (*(int *)(unaff_r7 + 4) != 0)) {
      FUN_0c23a150();
      FUN_0c2641ec();
    }
    if (*(int *)(unaff_r4 + 0x81c) != -1 || *(int *)(unaff_r4 + 0x818) != -1) {
      FUN_0c23a224();
    }
    *(undefined4 *)(unaff_r4 + 0x800) = 0;
    *(undefined4 *)(unaff_r4 + 0x78) = 0;
    for (piVar3 = *(int **)(unaff_r5 + 0x14); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[2]) {
      if (*(int *)(*piVar3 + 0x10) == unaff_r4) {
        FUN_0c250450(unaff_r5 + 0x14,piVar3,0);
        break;
      }
    }
    piVar3 = *(int **)(unaff_r5 + 0x24);
    *(int *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) + -1;
    if (piVar3 != (int *)0x0) {
      iVar1 = *piVar3;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      if (*(int *)(unaff_r5 + 4) == 0) {
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(int *)(unaff_r5 + 4) = iVar1;
      }
      else {
        iVar4 = *(int *)(unaff_r5 + 8);
        *(int *)(iVar4 + 0x10) = iVar1;
        *(int *)(iVar1 + 0x14) = iVar4;
      }
      *(int *)(unaff_r5 + 8) = iVar1;
      if (*(char *)(iVar1 + 0x34) != '\x02') {
        *(undefined1 *)(iVar1 + 0x34) = 2;
        FUN_0c2629e8(iVar1);
      }
      FUN_0c250450(unaff_r5 + 0x24,piVar3,0);
      FUN_0c256d08(iVar1,8,0,0);
      *(byte *)(iVar1 + 0xce1) = *(byte *)(iVar1 + 0xce1) | 0x10;
    }
    uVar2 = FUN_0c256c10();
  }
  return uVar2;
}


