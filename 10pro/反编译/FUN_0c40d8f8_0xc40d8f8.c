// FUN_0c40d8f8 @ 0xc40d8f8  (thumb)

void FUN_0c40d8f8(void)

{
  int unaff_r4;
  int iVar1;
  short *psVar2;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  if (*unaff_r7 == 0) {
    if (unaff_r9 != 0) goto LAB_0c40da18;
    if (unaff_r8 != 0) goto LAB_0c40d93c;
LAB_0c40d94e:
    if (unaff_r4 == 0) {
      return;
    }
    FUN_0c98e208();
    if (unaff_r6 < 4) {
      FUN_0c40d434();
      goto LAB_0c40d968;
    }
    FUN_0c98abcc();
    if (*(int *)(unaff_r6 * 0x68 + 0x200ceda8) == 0) goto LAB_0c40dc40;
  }
  else {
    if (unaff_r9 != 0) {
LAB_0c40da18:
      if (*(int *)(unaff_r6 * 0x68 + 0x200ceda8) == 0) {
        func_0x0c4c9490();
      }
      else {
        func_0x0c4c8d60();
      }
      if (unaff_r7[1] != 0) {
        func_0x0c4c9188();
      }
      if (unaff_r8 == 0) goto LAB_0c40d94e;
      switch(unaff_r6) {
      case 0:
        FUN_0c125c54(0x2cb8cd10,0x2cb8ccf8,uRam200ceda8);
        func_0x0c4c9490();
        if (unaff_r9 == 0) goto LAB_0c40d93c;
        goto code_r0x0c40da7a;
      case 1:
        FUN_0c125c54(0x2cb8cd3c,0x2cb8cd28,uRam200cee10);
        func_0x0c4c9490();
        break;
      case 2:
        FUN_0c125c54(0x2cb8cd80,0x2cb8cd68,uRam200cee78);
        func_0x0c4c9490();
        break;
      case 3:
        FUN_0c125c54(0x2cb8cd50,0x2cb8cd50,uRam200cee78);
        func_0x0c4c9490();
      default:
      }
      if (unaff_r9 != 0) {
code_r0x0c40da7a:
        func_0x0c4c8ef0();
      }
LAB_0c40d93c:
      func_0x0c4c8ef0(unaff_r7[1]);
      goto LAB_0c40d94e;
    }
    if (unaff_r8 != 0) goto LAB_0c40d93c;
    if (unaff_r4 == 0) {
      return;
    }
    FUN_0c98e208();
LAB_0c40d968:
    FUN_0c98abcc();
    if (*(int *)(unaff_r6 * 0x68 + 0x200ceda8) == 0) {
      iVar1 = 0;
      if (unaff_r6 == 2) {
        do {
          iVar1 = iVar1 + 1;
          FUN_0c98e370();
        } while (iVar1 != 0x18);
        goto LAB_0c40d9a6;
      }
LAB_0c40dc40:
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        FUN_0c98e370();
      } while (iVar1 != 0x30);
      goto LAB_0c40d9a6;
    }
    if (unaff_r6 == 2) {
      psVar2 = (short *)0x200cee7a;
      do {
        psVar2 = psVar2 + 1;
        if (*psVar2 == 0) {
          FUN_0c98e370();
        }
        else {
          FUN_0c98e370();
        }
      } while (psVar2 != (short *)0x200ceeaa);
      goto LAB_0c40d9a6;
    }
  }
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    FUN_0c98e370();
  } while (iVar1 != 0x30);
LAB_0c40d9a6:
  link_timeout();
  return;
}


