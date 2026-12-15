// FUN_0cbac858 @ 0xcbac858  (thumb)

int FUN_0cbac858(undefined4 *param_1,undefined1 *param_2,byte param_3)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  byte bVar7;
  int iVar8;
  
  for (iVar8 = *(int *)(*piRam2014fb2c + 8);
      (iVar8 != 0 && (param_1 != *(undefined4 **)(iVar8 + 8))); iVar8 = *(int *)(iVar8 + -8)) {
  }
  iVar4 = FUN_0cb72be4(param_1[3]);
  if ((iVar4 != 0) && ((param_3 & 8) != 0)) {
    *param_2 = 0xd;
    return 0;
  }
  if (((int)(param_1[8] << 0x18) < 0) && (iVar4 = FUN_0cb72b20(*param_1), iVar4 == 0)) {
    *param_2 = 0xe;
    return 0;
  }
  uVar5 = FUN_0cb734d8(param_1[3]);
  if ((uVar5 & 1) == 0) {
    uVar6 = 5;
    iVar4 = 0;
  }
  else if ((((int)(param_1[8] << 0x18) < 0) || (iVar4 = FUN_0cb72bcc(), iVar4 == 0)) ||
          ((param_3 & 8) != 0)) {
    if (iVar8 != 0) {
      *param_2 = 0xee;
      return 0;
    }
    iVar8 = *piRam2014fb2c;
    if (*(int *)(iVar8 + 0x10) == 0) {
      if (-1 < (int)(param_1[8] << 0x1e)) {
        FUN_0cb731e8(*param_1,0x8000);
        piVar3 = piRam2014fb2c;
        param_1[8] = param_1[8] | 2;
        iVar8 = *piVar3;
      }
      iVar4 = FUN_0cb5fbec(0x10);
      FUN_0cb5fc0c(iVar8 + 8,iVar4);
      *(undefined4 **)(iVar4 + 8) = param_1;
      *(byte *)(iVar4 + 0xc) = *(byte *)(iVar4 + 0xc) | 1;
      if (*(byte **)(param_1[3] + 0x14) == (byte *)0x0) {
        bVar7 = *(byte *)(*piRam2014fb2c + 0x15);
      }
      else {
        bVar1 = **(byte **)(param_1[3] + 0x14);
        bVar7 = *(byte *)(*piRam2014fb2c + 0x15);
        if (*(byte *)(*piRam2014fb2c + 0x15) < bVar1) {
          bVar7 = bVar1;
        }
      }
      *(byte *)(iVar4 + 0xe) = bVar7;
      iVar8 = FUN_0cb72bcc();
      if (iVar8 == 0) {
        param_3 = param_3 | 4;
      }
      else {
        param_3 = param_3 | 0xc;
        *(byte *)(iVar4 + 0xc) = *(byte *)(iVar4 + 0xc) | 0x22;
        *(undefined1 *)(iVar4 + 0xe) = 0x10;
      }
      cVar2 = *(char *)(param_1[3] + 0x13);
      iVar8 = FUN_0cb72bb4();
      if (iVar8 == 0) {
        param_3 = param_3 & 0xfe;
      }
      if ((cVar2 == '\0') && (iVar8 = FUN_0cb72b98(), iVar8 == 3)) {
        param_3 = param_3 & 0xfb;
      }
      uVar6 = 0;
      *(byte *)(iVar4 + 0xd) = param_3 & 0x3d;
    }
    else {
      uVar6 = 9;
      iVar4 = 0;
    }
  }
  else {
    uVar6 = 3;
    iVar4 = 0;
  }
  *param_2 = uVar6;
  return iVar4;
}


