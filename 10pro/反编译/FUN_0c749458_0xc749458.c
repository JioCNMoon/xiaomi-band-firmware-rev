// FUN_0c749458 @ 0xc749458  (thumb)

int FUN_0c749458(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint unaff_r4;
  int unaff_r5;
  int iVar6;
  int iVar7;
  int *unaff_r7;
  uint uVar8;
  undefined1 *unaff_r8;
  short *unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  
LAB_0c749426:
  unaff_r9[0xb] = (*unaff_r9 + -0x1c) - (short)unaff_r10;
LAB_0c7491b6:
  do {
    do {
      iVar2 = FUN_0c74ae78(unaff_r11,0,1);
      uVar3 = iVar2 + 3;
      unaff_r7[7] = uVar3;
      if (unaff_r4 < uVar3) {
        unaff_r7[5] = 0xe0;
        FUN_0c72a308(0x18,0x2cd9f9d8);
LAB_0c7491d8:
        return unaff_r7[5];
      }
      unaff_r4 = unaff_r4 - uVar3;
      unaff_r5 = unaff_r5 + uVar3;
      if (unaff_r4 == 0) {
        FUN_0c72a308(0x18,0x2cd9f9d8);
        goto LAB_0c7491d8;
      }
      unaff_r11 = unaff_r5 + 3;
      uVar3 = (*(ushort *)(unaff_r5 + 1) & 0xff) << 8 | (uint)(*(ushort *)(unaff_r5 + 1) >> 8);
      if (uVar3 == 8) {
        iVar2 = unaff_r7[5];
        if (*(char *)(unaff_r5 + 4) == '\0') {
          iVar2 = 0xe4;
        }
        unaff_r7[5] = iVar2;
        goto LAB_0c7491b6;
      }
      uVar3 = uVar3 - 0x200;
    } while (0x10 < (uVar3 & 0xffff));
    switch(uVar3) {
    case 0:
      unaff_r7[7] = 2;
      FUN_0c74997c(unaff_r11,unaff_r9 + 4,unaff_r7 + 7,1);
      break;
    case 1:
      unaff_r7[7] = 2;
      FUN_0c74997c(unaff_r11,unaff_r9 + 5,unaff_r7 + 7,1);
      break;
    case 2:
      *(undefined1 *)(unaff_r9 + 6) = *(undefined1 *)(unaff_r5 + 4);
      break;
    case 3:
      *(undefined1 *)((int)unaff_r9 + 0xd) = *(undefined1 *)(unaff_r5 + 4);
      break;
    case 4:
      if (*(char *)(unaff_r5 + 4) != '\0') {
        unaff_r9[1] = unaff_r9[1] | 1;
      }
      break;
    case 5:
      if (*(char *)(unaff_r5 + 4) != '\0') {
        unaff_r9[1] = unaff_r9[1] | 2;
      }
      break;
    case 6:
      goto code_r0x0c7492d4;
    case 8:
      if (*(char *)(unaff_r5 + 4) != '\0') {
        unaff_r9[1] = unaff_r9[1] | 8;
      }
      break;
    case 9:
      if (*(char *)(unaff_r5 + 4) != '\0') {
        unaff_r9[1] = unaff_r9[1] | 0x10;
      }
      break;
    case 10:
      if (*(char *)(unaff_r5 + 4) != '\0') {
        unaff_r9[1] = unaff_r9[1] | 0x20;
      }
      break;
    case 0xb:
      unaff_r7[7] = 2;
      FUN_0c74997c(unaff_r11,unaff_r9 + 8,unaff_r7 + 7,1);
      break;
    case 0xc:
      unaff_r7[7] = 2;
      FUN_0c74997c(unaff_r11,unaff_r9 + 7,unaff_r7 + 7,1);
      unaff_r9[1] = unaff_r9[1] | 0x80;
      break;
    case 0xd:
      if (*(char *)(unaff_r5 + 4) != '\0') {
        unaff_r9[1] = unaff_r9[1] | 0x100;
      }
      break;
    case 0xe:
      if (*(char *)(unaff_r5 + 4) != '\0') {
        unaff_r9[1] = unaff_r9[1] | 4;
      }
      break;
    case 0xf:
      unaff_r7[7] = 2;
      FUN_0c74997c(unaff_r11,unaff_r9 + 9,unaff_r7 + 7,1);
      unaff_r9[1] = unaff_r9[1] | 0x200;
      break;
    case 0x10:
      unaff_r7[7] = 2;
      FUN_0c74997c(unaff_r11,unaff_r9 + 10,unaff_r7 + 7,1);
      unaff_r9[1] = unaff_r9[1] | 0x400;
      FUN_0c72a308(0x18,0x2cd9f9d8);
      return unaff_r7[5];
    }
  } while( true );
code_r0x0c7492d4:
  iVar2 = FUN_0c74ae78(unaff_r11,(int)unaff_r7 + 0x1b,0);
  bVar1 = *(byte *)((int)unaff_r7 + 0x1b);
  unaff_r9[0xb] = (short)iVar2;
  iVar6 = (uint)bVar1 + unaff_r11;
  if (unaff_r10 == 0) {
LAB_0c749422:
    if (iVar2 != 0) {
LAB_0c74938a:
      *unaff_r9 = unaff_r9[0xb] + 0x1c;
      FUN_0c72a308(0x18,0x2cd9f9d8);
      unaff_r7[5] = 0xe6;
      return unaff_r7[5];
    }
    unaff_r10 = 0;
  }
  else if (iVar2 != 0) {
    unaff_r7[2] = unaff_r11;
    unaff_r7[3] = (int)unaff_r8;
    unaff_r7[1] = unaff_r4;
    *unaff_r7 = unaff_r5;
    unaff_r7[4] = (int)unaff_r9;
    do {
      iVar4 = FUN_0c74ae78(iVar6,(int)unaff_r7 + 0x1b,1);
      iVar7 = *(byte *)((int)unaff_r7 + 0x1b) + 2 + iVar6;
      *unaff_r8 = *(undefined1 *)(iVar6 + (uint)*(byte *)((int)unaff_r7 + 0x1b) + 1);
      iVar2 = iVar2 - iVar4;
      uVar3 = FUN_0c74ae78(iVar7,(int)unaff_r7 + 0x1b,0);
      uVar5 = (uint)*(byte *)((int)unaff_r7 + 0x1b);
      uVar8 = uVar3 & 0xffff;
      if ((3 < uVar5) || ((int)unaff_r10 <= (int)(uVar8 + 2))) {
        unaff_r9 = (short *)unaff_r7[4];
        goto LAB_0c74938a;
      }
      unaff_r8[2] = (char)(uVar8 >> 8);
      unaff_r8[1] = (char)uVar3;
      unaff_r10 = (unaff_r10 - 3) - uVar8 & 0xffff;
      func_0x0c4c8db0(unaff_r8 + 3,iVar7 + uVar5,uVar8);
      iVar6 = uVar5 + uVar8 + iVar7;
      unaff_r8 = unaff_r8 + uVar8 + 3;
      if (unaff_r10 == 0) {
        unaff_r8 = (undefined1 *)unaff_r7[3];
        unaff_r5 = *unaff_r7;
        unaff_r9 = (short *)unaff_r7[4];
        unaff_r4 = unaff_r7[1];
        unaff_r11 = unaff_r7[2];
        goto LAB_0c749422;
      }
    } while (iVar2 != 0);
    unaff_r4 = unaff_r7[1];
    unaff_r11 = unaff_r7[2];
    unaff_r8 = (undefined1 *)unaff_r7[3];
    unaff_r5 = *unaff_r7;
    unaff_r9 = (short *)unaff_r7[4];
  }
  goto LAB_0c749426;
}


