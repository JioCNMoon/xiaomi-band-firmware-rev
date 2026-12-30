// FUN_0c7499ca @ 0xc7499ca  (thumb)

int FUN_0c7499ca(void)

{
  byte bVar1;
  uint uVar2;
  uint in_r3;
  int iVar3;
  byte *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  uint unaff_r11;
  
  do {
    switch(in_r3 >> 3) {
    case 0:
      break;
    case 1:
    case 2:
    case 3:
    case 5:
      unaff_r8 = FUN_0c74ae78(unaff_r4,unaff_r7 + 7,0);
      if (unaff_r11 == *unaff_r4 >> 3) {
        if (*unaff_r9 < unaff_r8) {
          *unaff_r9 = 0;
          FUN_0c72a308(0x18,0x2cd9fbe0);
          return unaff_r6;
        }
        bVar1 = *(byte *)(unaff_r7 + 7);
        switch(*unaff_r4 & 7) {
        case 0:
          *(byte *)unaff_r10 = unaff_r4[1];
          *unaff_r9 = 1;
          FUN_0c72a308(0x18,0x2cd9fbe0);
          break;
        case 1:
          if (*unaff_r9 < 4) {
            *unaff_r9 = 2;
            FUN_0c72c0ec();
          }
          else {
            *unaff_r10 = (*(ushort *)(unaff_r4 + 1) & 0xff) << 8 |
                         (uint)(*(ushort *)(unaff_r4 + 1) >> 8);
            *unaff_r9 = 4;
          }
          FUN_0c72a308(0x18,0x2cd9fbe0);
          break;
        case 2:
          *unaff_r9 = 4;
          FUN_0c72c0ec();
          FUN_0c72a308(0x18,0x2cd9fbe0);
          break;
        case 3:
          *unaff_r9 = 8;
          FUN_0c72c0ec();
          FUN_0c72a308(0x18,0x2cd9fbe0);
          break;
        case 4:
          *unaff_r9 = 0x10;
          FUN_0c72c0ec();
          FUN_0c72a308(0x18,0x2cd9fbe0);
          break;
        default:
          goto LAB_0c749b9e;
        }
        return (uint)bVar1 + unaff_r6 + unaff_r8;
      }
      break;
    case 4:
      unaff_r8 = FUN_0c74ae78(unaff_r4,unaff_r7 + 7,0);
      if (unaff_r11 == *unaff_r4 >> 3) {
        bVar1 = *(byte *)(unaff_r7 + 7);
        uVar2 = *unaff_r9 - 1;
        if (unaff_r8 <= *unaff_r9 - 1) {
          uVar2 = unaff_r8;
        }
        *unaff_r9 = uVar2;
        func_0x0c4c8db0();
        *(byte *)((int)unaff_r10 + *unaff_r9) = 0;
        FUN_0c72a308(0x18,0x2cd9fbe0);
        return (uint)bVar1 + unaff_r6 + unaff_r8;
      }
      break;
    case 6:
    case 7:
      unaff_r4 = unaff_r4 + *(byte *)(unaff_r7 + 7);
      unaff_r6 = unaff_r6 + (uint)*(byte *)(unaff_r7 + 7);
      iVar3 = FUN_0c74997c(unaff_r4);
      if (iVar3 != 0) {
        unaff_r6 = unaff_r6 + iVar3;
code_r0x0c749a58:
        FUN_0c72a308(0x18,0x2cd9fbe0);
        return unaff_r6;
      }
      if (*unaff_r9 == 0) goto code_r0x0c749a58;
      unaff_r5 = unaff_r5 - (uint)*(byte *)(unaff_r7 + 7);
      unaff_r8 = FUN_0c74ae78(unaff_r4,unaff_r7 + 7,0);
      break;
    case 8:
      unaff_r8 = FUN_0c74ae78(unaff_r4,unaff_r7 + 7,0);
      if (unaff_r11 == *unaff_r4 >> 3) {
        if (*unaff_r9 - 1 < unaff_r8) {
          *unaff_r9 = 0;
        }
        else {
          bVar1 = *(byte *)(unaff_r7 + 7);
          *unaff_r9 = unaff_r8;
          func_0x0c4c8db0();
          *(byte *)((int)unaff_r10 + *unaff_r9) = 0;
          unaff_r6 = (uint)bVar1 + unaff_r6 + unaff_r8;
        }
        goto code_r0x0c749a58;
      }
      break;
    default:
LAB_0c749b9e:
      *unaff_r9 = 0;
      FUN_0c72a308(0x18,0x2cd9fbe0);
      return 0;
    }
    iVar3 = *(byte *)(unaff_r7 + 7) + unaff_r8;
    unaff_r5 = unaff_r5 - iVar3;
    unaff_r6 = unaff_r6 + iVar3;
    unaff_r4 = unaff_r4 + iVar3;
    if (unaff_r5 == 0) {
      FUN_0c72a308(0x18,0x2cd9fbe0);
      return 0;
    }
    in_r3 = (uint)*unaff_r4;
  } while( true );
}


