// FUN_0c2c52d8 @ 0xc2c52d8  (thumb)

void FUN_0c2c52d8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  char cVar3;
  int iVar4;
  int unaff_r7;
  undefined4 uVar5;
  
  iVar4 = *(int *)(unaff_r7 + 4);
  if ((iVar4 != 0) && (0 < param_1)) {
    iVar1 = param_1 * 0x14 + iVar4;
    if ((*(char *)(iVar1 + -0xb) != '\0') && (cVar3 = *(char *)(iVar1 + -10), cVar3 != '\0')) {
      FUN_0c1f1f04(*(undefined4 *)(unaff_r4 + 0xc),uRam200d0005,0x2c77f1f0,cVar3);
      goto LAB_0c2c5300;
    }
  }
  FUN_0c1f1f04(*(undefined4 *)(unaff_r4 + 0xc),uRam200d0005,0x2c65575d);
  cVar3 = '\0';
LAB_0c2c5300:
  uVar5 = *(undefined4 *)(unaff_r4 + 0xc);
  uVar2 = FUN_0c0645fa(0x2c6ae80b,0x2c6ae7fa,cVar3);
  FUN_0c1f1f04(uVar5,1,uVar2);
  FUN_0c07bbb2(iVar4);
  iVar4 = *(int *)(unaff_r4 + 0x18);
  if (iVar4 != 0) {
    uVar2 = FUN_0c0645e0(0x2c6da26c);
    vibrate_custom_timer_cb(iVar4,uVar2);
  }
  return;
}


