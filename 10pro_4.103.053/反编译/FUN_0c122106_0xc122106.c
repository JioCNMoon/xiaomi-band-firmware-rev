// FUN_0c122106 @ 0xc122106  (thumb)

void FUN_0c122106(uint param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *unaff_r4;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int unaff_r11;
  
  if ((param_2 + param_1 | param_1) < (uint)(param_3 + param_2)) {
    if (unaff_r11 != 0) {
      uVar2 = param_2 + param_1 & ~param_1;
      goto LAB_0c12211e;
    }
    uVar4 = unaff_r4[10];
    iVar8 = 0;
  }
  else {
    unaff_r11 = unaff_r11 + 1;
    uVar2 = param_2 + (param_1 >> 1) & ~(param_1 >> 1);
LAB_0c12211e:
    uVar4 = unaff_r4[10];
    iVar8 = unaff_r11;
    do {
      if (uVar2 >> 0x17 == 0xff) {
        unaff_r4[9] = unaff_r4[9] + 1;
      }
      else {
        cVar1 = (char)((int)uVar2 >> 0x1f);
        if (-1 < (int)uVar4) {
          iVar5 = unaff_r4[6];
          if ((uint)(unaff_r4[2] + iVar5) < (uint)unaff_r4[1]) {
            unaff_r4[6] = iVar5 + 1;
            *(char *)(*unaff_r4 + iVar5) = (char)uVar4 - cVar1;
            iVar5 = unaff_r4[0xb];
          }
          else {
            iVar5 = -1;
          }
          unaff_r4[0xb] = iVar5;
        }
        iVar5 = unaff_r4[9];
        if (iVar5 != 0) {
          do {
            iVar3 = unaff_r4[6];
            if ((uint)unaff_r4[1] <= (uint)(unaff_r4[2] + iVar3)) {
              iVar5 = iVar5 + -1;
              if (iVar5 != 0) {
                iVar5 = 0;
              }
              unaff_r4[0xb] = -1;
              unaff_r4[9] = iVar5;
              break;
            }
            unaff_r4[6] = iVar3 + 1;
            *(char *)(*unaff_r4 + iVar3) = -1 - cVar1;
            iVar5 = unaff_r4[9] + -1;
            unaff_r4[9] = iVar5;
          } while (iVar5 != 0);
        }
        uVar4 = uVar2 >> 0x17 & 0xff;
        unaff_r4[10] = uVar4;
      }
      iVar8 = iVar8 + -8;
      uVar2 = (uVar2 & 0x7fffff) << 8;
    } while (0 < iVar8);
    iVar8 = -(unaff_r11 - 1U & 0xfffffff8);
    if (unaff_r11 < 1) {
      iVar8 = 0;
    }
    iVar8 = unaff_r11 + -8 + iVar8;
  }
  if ((int)uVar4 < 0) {
    iVar5 = unaff_r4[9];
    if (iVar5 != 0) goto LAB_0c122230;
    uVar4 = unaff_r4[3];
    uVar2 = unaff_r4[4];
  }
  else {
    iVar5 = unaff_r4[6];
    if ((uint)(unaff_r4[2] + iVar5) < (uint)unaff_r4[1]) {
      unaff_r4[6] = iVar5 + 1;
      *(char *)(*unaff_r4 + iVar5) = (char)uVar4;
      iVar3 = unaff_r4[0xb];
    }
    else {
      iVar3 = -1;
    }
    iVar5 = unaff_r4[9];
    unaff_r4[0xb] = iVar3;
    while (iVar5 != 0) {
LAB_0c122230:
      iVar3 = unaff_r4[6];
      if ((uint)unaff_r4[1] <= (uint)(unaff_r4[2] + iVar3)) {
        unaff_r4[9] = iVar5 + -1;
        unaff_r4[0xb] = -1;
        if (iVar5 + -1 != 0) {
          unaff_r4[9] = 0;
          unaff_r4[10] = 0;
          goto LAB_0c122254;
        }
        break;
      }
      unaff_r4[6] = iVar3 + 1;
      *(undefined1 *)(*unaff_r4 + iVar3) = 0xff;
      iVar5 = unaff_r4[9] + -1;
      unaff_r4[9] = iVar5;
    }
    unaff_r4[10] = 0;
LAB_0c122254:
    uVar4 = unaff_r4[3];
    uVar2 = unaff_r4[4];
  }
  uVar6 = uVar2;
  if ((int)uVar2 < 8) {
    bVar7 = (byte)uVar4;
    iVar5 = unaff_r4[0xb];
    goto joined_r0x0c122260;
  }
  do {
    uVar9 = uVar4;
    iVar5 = unaff_r4[2] + 1;
    if ((uint)unaff_r4[1] <= (uint)(unaff_r4[2] + unaff_r4[6])) {
      iVar5 = -1;
      iVar3 = uVar6 - 8;
      uVar4 = uVar9 >> 8;
      unaff_r4[0xb] = -1;
      if (7 < iVar3) goto LAB_0c1222da;
      break;
    }
    uVar6 = uVar6 - 8;
    unaff_r4[2] = iVar5;
    *(char *)(*unaff_r4 + (unaff_r4[1] - iVar5)) = (char)uVar9;
    iVar5 = unaff_r4[0xb];
    uVar4 = uVar9 >> 8;
  } while (7 < (int)uVar6);
  uVar4 = uVar9 >> 8;
  goto LAB_0c1221f6;
LAB_0c1222da:
  do {
    iVar3 = iVar3 + -8;
    uVar4 = uVar4 >> 8;
  } while (7 < iVar3);
  iVar5 = -1;
  unaff_r4[0xb] = -1;
LAB_0c1221f6:
  bVar7 = (byte)uVar4;
  uVar2 = uVar2 & 7;
joined_r0x0c122260:
  if ((iVar5 == 0) &&
     (func_0x0c196144(*unaff_r4 + unaff_r4[6],0,unaff_r4[1] - (unaff_r4[2] + unaff_r4[6])),
     0 < (int)uVar2)) {
    uVar6 = unaff_r4[1];
    uVar4 = unaff_r4[2];
    if (uVar4 < uVar6) {
      if ((uVar6 <= unaff_r4[6] + uVar4) && (-iVar8 < (int)uVar2)) {
        bVar7 = bVar7 & (char)(1 << (-iVar8 & 0xffU)) - 1U;
        unaff_r4[0xb] = -1;
      }
      iVar8 = (uVar6 - 1) - uVar4;
      *(byte *)(*unaff_r4 + iVar8) = bVar7 | *(byte *)(*unaff_r4 + iVar8);
    }
    else {
      unaff_r4[0xb] = -1;
    }
  }
  return;
}


