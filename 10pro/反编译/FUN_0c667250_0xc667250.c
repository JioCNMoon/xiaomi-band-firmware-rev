// FUN_0c667250 @ 0xc667250  (thumb)

void FUN_0c667250(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_110;
  undefined1 uStack_10c;
  undefined1 uStack_10b;
  
  uVar3 = (uint)bRam20127fea;
  if (uVar3 == 0) goto LAB_0c6673c2;
  if (((cRam20128308 == '\x01') || (cRam20128306 != '\0')) || (sRam20128304 == 0x410)) {
    if (uVar3 == 1) goto LAB_0c6673c2;
LAB_0c667274:
    if (((cRam20128322 == '\x01') || (cRam20128320 != '\0')) || (sRam2012831e == 0x410)) {
      if (uVar3 == 2) goto LAB_0c6673c2;
    }
    else {
      iVar1 = FUN_0c669950((char)sRam2012831e);
      if (iVar1 == 0) {
        if (uRam201282fc < bRam201282f0) {
          bRam201282f0 = 0;
          FUN_0c669a6c(1);
        }
        else {
          uStack_110 = 0x1030320;
          uStack_10c = 0xa0;
          if ((char)sRam2012831e == -0x40) {
            uStack_10b = 0xeb;
          }
          else {
            if ((char)sRam2012831e != '\x01') goto LAB_0c6673ec;
            uRam20128068 = 0;
            uStack_10b = 0x14;
          }
          bRam201282f0 = bRam201282f0 + 1;
          iVar1 = FUN_0c669944(6,&uStack_110,&UNK_0c7275d9);
          if (iVar1 == 0) {
            uVar2 = 1;
            goto LAB_0c66730a;
          }
        }
      }
LAB_0c6673ec:
      uVar3 = (uint)bRam20127fea;
      if (uVar3 < 3) {
        uVar2 = 2;
        goto LAB_0c66729c;
      }
    }
    if (((cRam2012833c != '\x01') && (cRam2012833a == '\0')) && (sRam20128338 != 0x410)) {
      iVar1 = FUN_0c669950((char)sRam20128338);
      if (iVar1 == 0) {
        if (uRam201282fc < bRam201282f0) {
          bRam201282f0 = 0;
          FUN_0c669a6c(1);
        }
        else {
          uStack_110 = 0x1030320;
          uStack_10c = 0xa0;
          if ((char)sRam20128338 == -0x40) {
            uStack_10b = 0xeb;
          }
          else {
            if ((char)sRam20128338 != '\x01') goto LAB_0c6673da;
            uRam20128068 = 0;
            uStack_10b = 0x14;
          }
          bRam201282f0 = bRam201282f0 + 1;
          iVar1 = FUN_0c669944(6,&uStack_110,&UNK_0c7275d9);
          if (iVar1 == 0) {
            uVar2 = 2;
            goto LAB_0c66730a;
          }
        }
      }
LAB_0c6673da:
      uVar3 = (uint)bRam20127fea;
    }
    uVar2 = 3;
  }
  else {
    iVar1 = FUN_0c669950((char)sRam20128304);
    if (iVar1 == 0) {
      if (uRam201282fc < bRam201282f0) {
        bRam201282f0 = 0;
        FUN_0c669a6c(1);
        goto LAB_0c6673e0;
      }
      uStack_110 = 0x1030320;
      uStack_10c = 0xa0;
      if ((char)sRam20128304 == -0x40) {
        uStack_10b = 0xeb;
      }
      else {
        if ((char)sRam20128304 != '\x01') goto LAB_0c6673e0;
        uRam20128068 = 0;
        uStack_10b = 0x14;
      }
      bRam201282f0 = bRam201282f0 + 1;
      uVar2 = FUN_0c669944(6,&uStack_110,&UNK_0c7275d9);
      if (uVar2 != 0) goto LAB_0c6673e0;
LAB_0c66730a:
      uVar3 = (uint)bRam20127fea;
    }
    else {
LAB_0c6673e0:
      uVar3 = (uint)bRam20127fea;
      if (1 < uVar3) goto LAB_0c667274;
      uVar2 = 1;
    }
  }
LAB_0c66729c:
  if (uVar2 != uVar3) {
    return;
  }
LAB_0c6673c2:
  FUN_0c66700c(7);
  return;
}


