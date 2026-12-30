// FUN_0c74961c @ 0xc74961c  (thumb)

int FUN_0c74961c(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  uint unaff_r5;
  ushort *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  
LAB_0c749584:
  unaff_r6[9] = (ushort)param_4;
  if ((param_4 & 0xffff) <= *unaff_r6 - 0x18) {
    func_0x0c4c8db0(unaff_r6 + 10,param_2 + 3 + unaff_r4,param_3);
    unaff_r6[1] = unaff_r6[1] | 2;
    goto LAB_0c7494e4;
  }
LAB_0c749590:
  unaff_r10 = 0xe6;
LAB_0c7494e4:
  iVar2 = FUN_0c74ae78(unaff_r8,0,1);
  uVar3 = iVar2 + 3;
  *(uint *)(unaff_r7 + 4) = uVar3;
  if (unaff_r5 < uVar3) {
    unaff_r10 = 0xe0;
    goto LAB_0c74950a;
  }
  unaff_r5 = unaff_r5 - uVar3;
  unaff_r4 = unaff_r4 + uVar3;
  if (unaff_r5 != 0) goto FUN_0c749498;
  if (unaff_r10 != 0xe6) goto LAB_0c74950a;
  goto LAB_0c749504;
FUN_0c749498:
  unaff_r8 = unaff_r4 + 3;
  uVar3 = (*(ushort *)(unaff_r4 + 1) & 0xff) << 8 | (uint)(*(ushort *)(unaff_r4 + 1) >> 8);
  if ((int)uVar3 <= unaff_r9) {
    if (0x1ff < uVar3) {
      switch(uVar3) {
      case 0x201:
        *(undefined4 *)(unaff_r7 + 4) = 2;
        FUN_0c74997c(unaff_r8,unaff_r6 + 5,unaff_r7 + 4,1);
        break;
      case 0x202:
        *(undefined4 *)(unaff_r7 + 4) = 2;
        FUN_0c74997c(unaff_r8,unaff_r6 + 6,unaff_r7 + 4,1);
        break;
      case 0x203:
        *(undefined4 *)(unaff_r7 + 4) = 2;
        FUN_0c74997c(unaff_r8,unaff_r6 + 7,unaff_r7 + 4,1);
        break;
      case 0x204:
        if (*(char *)(unaff_r4 + 4) != '\0') {
          unaff_r6[1] = unaff_r6[1] | 4;
        }
        break;
      case 0x205:
        *(undefined4 *)(unaff_r7 + 4) = 2;
        FUN_0c74997c(unaff_r8,unaff_r6 + 8,unaff_r7 + 4,1);
        if (unaff_r10 == 0xe6) {
LAB_0c749504:
          *unaff_r6 = unaff_r6[9] + 0x18;
        }
LAB_0c74950a:
        FUN_0c72a308(0x18,0x2cd9f9c8);
        return unaff_r10;
      default:
        *(undefined4 *)(unaff_r7 + 4) = 2;
        FUN_0c74997c(unaff_r8,unaff_r6 + 4,unaff_r7 + 4,1);
      }
      goto LAB_0c7494e4;
    }
    if (uVar3 == 0xb) {
      iVar4 = FUN_0c74ae78(unaff_r8,unaff_r7 + 3,0);
      bVar1 = *(byte *)(unaff_r7 + 3);
      iVar2 = iVar4;
      if (*(char *)(unaff_r4 + (uint)bVar1 + iVar4 + 2) != '\0') {
        iVar2 = iVar4 + 1;
      }
      uVar3 = (uint)unaff_r6[9] + iVar2 & 0xffff;
      unaff_r6[9] = (ushort)((uint)unaff_r6[9] + iVar2);
      if (*unaff_r6 - 0x18 < uVar3) goto LAB_0c749590;
      func_0x0c4c8db0((int)unaff_r6 + (uVar3 - iVar2) + 0x14,bVar1 + 3 + unaff_r4,iVar4);
      unaff_r6[1] = unaff_r6[1] | 1;
      goto LAB_0c7494e4;
    }
    if (uVar3 != unaff_r11) {
      if (uVar3 == 10) {
        param_3 = FUN_0c74ae78(unaff_r8,unaff_r7 + 3,0);
        param_2 = (uint)*(byte *)(unaff_r7 + 3);
        param_4 = param_3;
        if (*(char *)(unaff_r4 + param_2 + param_3 + 2) != '\0') {
          param_4 = param_3 + 1;
        }
        goto LAB_0c749584;
      }
      goto LAB_0c7494e4;
    }
    iVar4 = FUN_0c74ae78(unaff_r8,unaff_r7 + 3,0);
    bVar1 = *(byte *)(unaff_r7 + 3);
    iVar2 = iVar4;
    if (*(char *)(unaff_r4 + (uint)bVar1 + iVar4 + 2) != '\0') {
      iVar2 = iVar4 + 1;
    }
    uVar3 = (uint)unaff_r6[9] + iVar2 & 0xffff;
    unaff_r6[9] = (ushort)((uint)unaff_r6[9] + iVar2);
    if (uVar3 <= *unaff_r6 - 0x18) {
      func_0x0c4c8db0((int)unaff_r6 + (uVar3 - iVar2) + 0x14,bVar1 + 3 + unaff_r4,iVar4);
      goto LAB_0c7494e4;
    }
    goto LAB_0c749590;
  }
  goto LAB_0c7494e4;
}


