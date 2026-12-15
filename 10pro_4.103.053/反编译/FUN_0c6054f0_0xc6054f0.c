// FUN_0c6054f0 @ 0xc6054f0  (thumb)

void FUN_0c6054f0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (iRam20105300 == 0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc454b0,0x2cdc5868);
    return;
  }
  uVar5 = *(uint *)(iRam20105300 + 0x10);
  iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105300 + 0x94));
  if ((*(char *)(iVar2 + 0xd1) == '\0') ||
     (iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105300 + 0x94)),
     *(char *)(iVar2 + 0x139) != '\0')) {
    if (uVar5 != 7) goto LAB_0c60551a;
LAB_0c605562:
    iVar2 = iRam20105300;
    uVar3 = FUN_0ca41974(0x2cc475e0);
    uVar4 = 0x2cc47640;
  }
  else {
    if (uVar5 == 0xb) goto LAB_0c605562;
LAB_0c60551a:
    iVar2 = iRam20105300;
    if (uVar5 == 3) {
      uVar3 = FUN_0ca41974(0x2cc475e0);
      uVar4 = 0x2cc4727c;
    }
    else if (uVar5 == 5) {
      uVar3 = FUN_0ca41974(0x2cc475e0);
      uVar4 = 0x2cc472a4;
    }
    else {
      if (uVar5 != 6) {
        if ((uVar5 & 1) == 0) {
          if (-1 < (int)(uVar5 << 0x1e)) {
            if (-1 < (int)(uVar5 << 0x1d)) goto LAB_0c605534;
            uVar3 = FUN_0ca41974(0x2cc47668);
            uVar4 = 0x2cc47368;
            goto LAB_0c605578;
          }
          uVar4 = FUN_0ca41974(0x2cc47624);
          *(undefined4 *)(iVar2 + 0x88) = uVar4;
          iVar2 = func_0x0c5965e8(0,1);
          if (iVar2 == 0) {
            uVar4 = FUN_0ca41974(0x2cc47650);
          }
          else {
            uVar4 = FUN_0ca41974(0x2cc47638);
          }
        }
        else {
          uVar4 = FUN_0ca41974(0x2cc475ec);
          *(undefined4 *)(iVar2 + 0x88) = uVar4;
          iVar2 = func_0x0c5965e8(0,1);
          if (iVar2 == 0) {
            uVar4 = FUN_0ca41974(0x2cc47610);
          }
          else {
            uVar4 = FUN_0ca41974(0x2cc475fc);
          }
        }
        iVar2 = iRam20105300;
        *(undefined4 *)(iRam20105300 + 0x8c) = uVar4;
        goto LAB_0c605534;
      }
      uVar3 = FUN_0ca41974(0x2cc475e0);
      uVar4 = 0x2cc472cc;
    }
  }
LAB_0c605578:
  *(undefined4 *)(iVar2 + 0x88) = uVar3;
  iVar1 = iRam20105300;
  uVar4 = FUN_0ca41974(uVar4);
  iVar2 = iRam20105300;
  *(undefined4 *)(iVar1 + 0x8c) = uVar4;
LAB_0c605534:
  FUN_0c605144(*(undefined4 *)(iVar2 + 0x10));
  *(undefined4 *)(iRam20105300 + 0x10) = 0;
  return;
}


