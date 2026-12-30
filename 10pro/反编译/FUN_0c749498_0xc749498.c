// FUN_0c749498 @ 0xc749498  (thumb)

int FUN_0c749498(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  uint unaff_r5;
  ushort *unaff_r6;
  int unaff_r7;
  int iVar6;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  
  do {
    iVar6 = unaff_r4 + 3;
    uVar5 = (*(ushort *)(unaff_r4 + 1) & 0xff) << 8 | (uint)(*(ushort *)(unaff_r4 + 1) >> 8);
    if ((int)uVar5 <= unaff_r9) {
      if (uVar5 < 0x200) {
        if (uVar5 == 0xb) {
          iVar3 = FUN_0c74ae78(iVar6,unaff_r7 + 3,0);
          bVar1 = *(byte *)(unaff_r7 + 3);
          iVar4 = iVar3;
          if (*(char *)(unaff_r4 + (uint)bVar1 + iVar3 + 2) != '\0') {
            iVar4 = iVar3 + 1;
          }
          uVar5 = (uint)unaff_r6[9] + iVar4 & 0xffff;
          unaff_r6[9] = (ushort)((uint)unaff_r6[9] + iVar4);
          if (*unaff_r6 - 0x18 < uVar5) {
LAB_0c749590:
            unaff_r10 = 0xe6;
          }
          else {
            func_0x0c4c8db0((int)unaff_r6 + (uVar5 - iVar4) + 0x14,bVar1 + 3 + unaff_r4,iVar3);
            unaff_r6[1] = unaff_r6[1] | 1;
          }
        }
        else if (uVar5 == unaff_r11) {
          iVar3 = FUN_0c74ae78(iVar6,unaff_r7 + 3,0);
          bVar1 = *(byte *)(unaff_r7 + 3);
          iVar4 = iVar3;
          if (*(char *)(unaff_r4 + (uint)bVar1 + iVar3 + 2) != '\0') {
            iVar4 = iVar3 + 1;
          }
          uVar5 = (uint)unaff_r6[9] + iVar4 & 0xffff;
          unaff_r6[9] = (ushort)((uint)unaff_r6[9] + iVar4);
          if (*unaff_r6 - 0x18 < uVar5) goto LAB_0c749590;
          func_0x0c4c8db0((int)unaff_r6 + (uVar5 - iVar4) + 0x14,bVar1 + 3 + unaff_r4,iVar3);
        }
        else if (uVar5 == 10) {
          uVar2 = FUN_0c74ae78(iVar6,unaff_r7 + 3,0);
          bVar1 = *(byte *)(unaff_r7 + 3);
          uVar5 = uVar2;
          if (*(char *)(unaff_r4 + (uint)bVar1 + uVar2 + 2) != '\0') {
            uVar5 = uVar2 + 1;
          }
          unaff_r6[9] = (ushort)uVar5;
          if (*unaff_r6 - 0x18 < (uVar5 & 0xffff)) goto LAB_0c749590;
          func_0x0c4c8db0(unaff_r6 + 10,bVar1 + 3 + unaff_r4,uVar2);
          unaff_r6[1] = unaff_r6[1] | 2;
        }
      }
      else {
        switch(uVar5) {
        case 0x201:
          *(undefined4 *)(unaff_r7 + 4) = 2;
          FUN_0c74997c(iVar6,unaff_r6 + 5,unaff_r7 + 4,1);
          break;
        case 0x202:
          *(undefined4 *)(unaff_r7 + 4) = 2;
          FUN_0c74997c(iVar6,unaff_r6 + 6,unaff_r7 + 4,1);
          break;
        case 0x203:
          *(undefined4 *)(unaff_r7 + 4) = 2;
          FUN_0c74997c(iVar6,unaff_r6 + 7,unaff_r7 + 4,1);
          break;
        case 0x204:
          if (*(char *)(unaff_r4 + 4) != '\0') {
            unaff_r6[1] = unaff_r6[1] | 4;
          }
          break;
        case 0x205:
          *(undefined4 *)(unaff_r7 + 4) = 2;
          FUN_0c74997c(iVar6,unaff_r6 + 8,unaff_r7 + 4,1);
          goto joined_r0x0c749532;
        default:
          *(undefined4 *)(unaff_r7 + 4) = 2;
          FUN_0c74997c(iVar6,unaff_r6 + 4,unaff_r7 + 4,1);
        }
      }
    }
    iVar6 = FUN_0c74ae78(iVar6,0,1);
    uVar5 = iVar6 + 3;
    *(uint *)(unaff_r7 + 4) = uVar5;
    if (unaff_r5 < uVar5) {
      unaff_r10 = 0xe0;
      goto LAB_0c74950a;
    }
    unaff_r5 = unaff_r5 - uVar5;
    unaff_r4 = unaff_r4 + uVar5;
  } while (unaff_r5 != 0);
joined_r0x0c749532:
  if (unaff_r10 == 0xe6) {
    *unaff_r6 = unaff_r6[9] + 0x18;
  }
LAB_0c74950a:
  FUN_0c72a308(0x18,0x2cd9f9c8);
  return unaff_r10;
}


