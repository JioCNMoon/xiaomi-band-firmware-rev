// FUN_0c60566a @ 0xc60566a  (thumb)

void FUN_0c60566a(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  
  cVar8 = *(char *)(param_1 + 3);
  if (cVar8 == '\0') {
    return;
  }
  bVar1 = *(byte *)(param_1 + 1);
  uVar9 = (uint)*(byte *)(param_1 + 2);
  if ((iRam20105300 == 0) && (FUN_0c604404(), iRam20105300 == 0)) {
    return;
  }
  iVar4 = func_0x0c595db0(**(undefined4 **)(iRam20105300 + 0x94));
  if ((*(char *)(iVar4 + 0xd1) == '\0') ||
     (iVar4 = func_0x0c595db0(**(undefined4 **)(iRam20105300 + 0x94)),
     *(char *)(iVar4 + 0x139) != '\0')) {
    uVar11 = 0xfffffff7;
    cVar8 = '\0';
    uVar12 = 7;
  }
  else {
    uVar11 = 0xfffffffb;
    uVar12 = 0xb;
  }
  iVar4 = iRam20105300;
  if (uVar9 == uVar12) {
    return;
  }
  if (*(int *)(iRam20105300 + 0x10) != 0) {
    *(uint *)(iRam20105300 + 0xc) = *(uint *)(iRam20105300 + 0xc) | (uint)bVar1;
    uRam20105314 = uVar9;
    return;
  }
  *(uint *)(iRam20105300 + 0xc) = (uint)bVar1;
  uRam20105314 = uVar9;
  piVar5 = (int *)func_0x0c595db0(**(undefined4 **)(iVar4 + 0x98));
  iVar10 = *piVar5;
  iVar4 = func_0x0c595db0(**(undefined4 **)(iRam20105300 + 0x98));
  iVar4 = *(int *)(iVar4 + 4);
  if (cVar8 == '\0') {
    iVar6 = func_0x0c595db0(**(undefined4 **)(iRam20105300 + 0x98));
    uVar9 = *(uint *)(iVar6 + 0xc);
  }
  else {
    iVar6 = func_0x0c595db0(**(undefined4 **)(iRam20105300 + 0x98));
    uVar9 = (uint)*(byte *)(iVar6 + 8);
  }
  iVar6 = iRam20105300;
  if (((iVar10 == 0) || (iVar4 == 0)) || (uVar9 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc47678,0x2cc454b0,0x2cdc5894);
    return;
  }
  uVar9 = *(uint *)(iRam20105300 + 0xc) & uVar11;
  uVar7 = (*(uint *)(iRam20105300 + 0xc) | uRam20105314) & uVar11;
  uRam20105314 = uRam20105314 & uVar11;
  *(uint *)(iRam20105300 + 0xc) = uVar9;
  if ((uVar12 == uVar7) || ((cVar8 == '\0' && ((uVar7 - 1 & uVar7) != 0)))) {
    *(undefined4 *)(iVar6 + 0xc) = 0;
    *(uint *)(iVar6 + 0x10) = uVar7;
    uRam20105314 = 0;
  }
  else {
    uVar12 = uVar9 & 1;
    if (uVar12 == 0) {
      if ((int)(uVar9 << 0x1e) < 0) {
        uVar12 = 2;
      }
      else if ((int)(uVar9 << 0x1d) < 0) {
        uVar12 = 4;
      }
      else {
        if (-1 < (int)(uVar9 << 0x1c)) {
          return;
        }
        uVar12 = 8;
      }
    }
    *(uint *)(iVar6 + 0xc) = uVar9 & ~uVar12;
    *(uint *)(iVar6 + 0x10) = uVar12;
  }
  if (iRam20105300 == 0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc454b0,0x2cdc5868);
    return;
  }
  uVar9 = *(uint *)(iRam20105300 + 0x10);
  iVar4 = func_0x0c595db0(**(undefined4 **)(iRam20105300 + 0x94));
  if ((*(char *)(iVar4 + 0xd1) == '\0') ||
     (iVar4 = func_0x0c595db0(**(undefined4 **)(iRam20105300 + 0x94)),
     *(char *)(iVar4 + 0x139) != '\0')) {
    if (uVar9 != 7) goto LAB_0c60551a;
LAB_0c605562:
    iVar4 = iRam20105300;
    uVar2 = FUN_0ca41974(0x2cc475e0);
    uVar3 = 0x2cc47640;
  }
  else {
    if (uVar9 == 0xb) goto LAB_0c605562;
LAB_0c60551a:
    iVar4 = iRam20105300;
    if (uVar9 == 3) {
      uVar2 = FUN_0ca41974(0x2cc475e0);
      uVar3 = 0x2cc4727c;
    }
    else if (uVar9 == 5) {
      uVar2 = FUN_0ca41974(0x2cc475e0);
      uVar3 = 0x2cc472a4;
    }
    else {
      if (uVar9 != 6) {
        if ((uVar9 & 1) == 0) {
          if (-1 < (int)(uVar9 << 0x1e)) {
            if (-1 < (int)(uVar9 << 0x1d)) goto LAB_0c605534;
            uVar2 = FUN_0ca41974(0x2cc47668);
            uVar3 = 0x2cc47368;
            goto LAB_0c605578;
          }
          uVar3 = FUN_0ca41974(0x2cc47624);
          *(undefined4 *)(iVar4 + 0x88) = uVar3;
          iVar4 = func_0x0c5965e8(0,1);
          if (iVar4 == 0) {
            uVar3 = FUN_0ca41974(0x2cc47650);
          }
          else {
            uVar3 = FUN_0ca41974(0x2cc47638);
          }
        }
        else {
          uVar3 = FUN_0ca41974(0x2cc475ec);
          *(undefined4 *)(iVar4 + 0x88) = uVar3;
          iVar4 = func_0x0c5965e8(0,1);
          if (iVar4 == 0) {
            uVar3 = FUN_0ca41974(0x2cc47610);
          }
          else {
            uVar3 = FUN_0ca41974(0x2cc475fc);
          }
        }
        iVar4 = iRam20105300;
        *(undefined4 *)(iRam20105300 + 0x8c) = uVar3;
        goto LAB_0c605534;
      }
      uVar2 = FUN_0ca41974(0x2cc475e0);
      uVar3 = 0x2cc472cc;
    }
  }
LAB_0c605578:
  *(undefined4 *)(iVar4 + 0x88) = uVar2;
  iVar10 = iRam20105300;
  uVar3 = FUN_0ca41974(uVar3);
  iVar4 = iRam20105300;
  *(undefined4 *)(iVar10 + 0x8c) = uVar3;
LAB_0c605534:
  FUN_0c605144(*(undefined4 *)(iVar4 + 0x10));
  *(undefined4 *)(iRam20105300 + 0x10) = 0;
  return;
}


