// FUN_0c985258 @ 0xc985258  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c985258(int param_1)

{
  byte bVar1;
  short sVar2;
  byte bVar3;
  int iVar4;
  uint unaff_r4;
  int iVar5;
  int unaff_r5;
  uint uVar6;
  int *unaff_r7;
  uint uVar7;
  bool bVar8;
  
  bVar1 = *(byte *)(param_1 + 9);
  uVar7 = unaff_r4;
  if (*(char *)(param_1 + 9) < '\0') {
    bRam2013e930 = 0;
    bRam2013e92f = 0;
    if ((*(short *)(param_1 + 0x12) == 6) || (*(int *)(unaff_r5 + 0x18) != 0)) {
      return 0;
    }
    if (*(char *)(unaff_r5 + 6) == '\0') {
      FUN_0c981584(0x11,0);
      FUN_0c130d20(6,_FUN_0c985394,0x2ccaa634,0x2cdb9a4c);
    }
  }
  else {
    bVar3 = bVar1 & 3;
    uVar7 = (uint)bRam2013e930;
    if ((bVar1 & 3) == 0) {
      bVar8 = uVar7 != 0;
      uVar7 = unaff_r4;
      if ((bVar8) && ((int)((uint)bVar1 << 0x1d) < 0)) {
        uVar7 = (uint)bRam2013e92f;
        bRam2013e930 = bVar3;
        if ((uVar7 == 0) && (*(char *)(unaff_r5 + 6) == '\0')) {
          FUN_0c981584(0x11,0);
          FUN_0c130d20(6,_FUN_0c985394,0x2ccaa634,0x2cdb9a4c);
          uVar7 = (uint)bRam2013e92f;
        }
        uVar7 = uVar7 ^ 1;
      }
    }
    else {
      sVar2 = *(short *)(param_1 + 0xc);
      *unaff_r7 = (int)*(short *)(param_1 + 10);
      unaff_r7[1] = (int)sVar2;
      if (uVar7 == 0) {
        bRam2013e930 = 1;
        if (*(int *)(unaff_r5 + 0x18) == 0) {
          uVar6 = 0;
          uVar7 = unaff_r4;
          if (0 < *(int *)(unaff_r5 + 0x24)) {
            iVar5 = 0;
            do {
              iVar4 = func_0x0ca00ba0(*(int *)(unaff_r5 + 0x1c) + iVar5 * 0x10);
              iVar5 = iVar5 + 1;
              if (iVar4 != 0) goto FUN_0c985304;
            } while (iVar5 < *(int *)(unaff_r5 + 0x24));
          }
        }
        else {
FUN_0c985304:
          uVar7 = 0;
          uVar6 = unaff_r4;
        }
        bRam2013e92f = (byte)uVar6;
      }
      else {
        uVar6 = (uint)bRam2013e92f;
        if (uVar6 != 0) {
          if (*(int *)(unaff_r5 + 0x18) == 0) {
            uVar7 = uVar6;
            if (0 < *(int *)(unaff_r5 + 0x24)) {
              iVar5 = 0;
              do {
                iVar4 = func_0x0ca00ba0(*(int *)(unaff_r5 + 0x1c) + iVar5 * 0x10);
                iVar5 = iVar5 + 1;
                if (iVar4 != 0) goto LAB_0c98536c;
              } while (iVar5 < *(int *)(unaff_r5 + 0x24));
            }
          }
          else {
LAB_0c98536c:
            uVar7 = 0;
          }
        }
      }
    }
  }
  return uVar7;
}


