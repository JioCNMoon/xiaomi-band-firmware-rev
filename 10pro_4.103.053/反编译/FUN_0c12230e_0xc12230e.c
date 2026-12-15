// FUN_0c12230e @ 0xc12230e  (thumb)

void FUN_0c12230e(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *unaff_r4;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r11;
  
  iVar2 = unaff_r4[9];
  unaff_r4[0xb] = -1;
  while (iVar2 != 0) {
    iVar1 = unaff_r4[6];
    if ((uint)unaff_r4[1] <= (uint)(unaff_r4[2] + iVar1)) {
      unaff_r4[9] = iVar2 + -1;
      unaff_r4[0xb] = -1;
      if (iVar2 + -1 != 0) {
        unaff_r4[9] = 0;
        unaff_r4[10] = 0;
        goto LAB_0c122254;
      }
      break;
    }
    unaff_r4[6] = iVar1 + 1;
    *(undefined1 *)(*unaff_r4 + iVar1) = 0xff;
    iVar2 = unaff_r4[9] + -1;
    unaff_r4[9] = iVar2;
  }
  unaff_r4[10] = 0;
LAB_0c122254:
  uVar6 = unaff_r4[3];
  uVar7 = unaff_r4[4];
  uVar3 = uVar7;
  if ((int)uVar7 < 8) {
    iVar2 = unaff_r4[0xb];
    goto joined_r0x0c1221f8;
  }
  do {
    uVar5 = uVar6;
    iVar2 = unaff_r4[2] + 1;
    if ((uint)unaff_r4[1] <= (uint)(unaff_r4[2] + unaff_r4[6])) {
      iVar2 = -1;
      iVar1 = uVar3 - 8;
      uVar6 = uVar5 >> 8;
      unaff_r4[0xb] = -1;
      if (7 < iVar1) goto LAB_0c1222da;
      break;
    }
    uVar3 = uVar3 - 8;
    unaff_r4[2] = iVar2;
    *(char *)(*unaff_r4 + (unaff_r4[1] - iVar2)) = (char)uVar5;
    iVar2 = unaff_r4[0xb];
    uVar6 = uVar5 >> 8;
  } while (7 < (int)uVar3);
  uVar6 = uVar5 >> 8;
LAB_0c1221f6:
  uVar7 = uVar7 & 7;
joined_r0x0c1221f8:
  if (iVar2 == 0) {
    bVar4 = (byte)uVar6;
    func_0x0c196144(*unaff_r4 + unaff_r4[6],0,unaff_r4[1] - (unaff_r4[2] + unaff_r4[6]));
    if (0 < (int)uVar7) {
      uVar3 = unaff_r4[1];
      uVar6 = unaff_r4[2];
      if (uVar6 < uVar3) {
        if ((uVar3 <= unaff_r4[6] + uVar6) && (-unaff_r11 < (int)uVar7)) {
          bVar4 = bVar4 & (char)(1 << (-unaff_r11 & 0xffU)) - 1U;
          unaff_r4[0xb] = -1;
        }
        iVar2 = (uVar3 - 1) - uVar6;
        *(byte *)(*unaff_r4 + iVar2) = bVar4 | *(byte *)(*unaff_r4 + iVar2);
      }
      else {
        unaff_r4[0xb] = -1;
      }
    }
  }
  return;
LAB_0c1222da:
  do {
    iVar1 = iVar1 + -8;
    uVar6 = uVar6 >> 8;
  } while (7 < iVar1);
  iVar2 = -1;
  unaff_r4[0xb] = -1;
  goto LAB_0c1221f6;
}


