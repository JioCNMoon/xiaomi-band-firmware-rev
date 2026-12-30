// FUN_0c2c5294 @ 0xc2c5294  (thumb)

void FUN_0c2c5294(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  int iStack_1c;
  
  if ((param_2 == 0x12) && (iVar2 = (**(code **)(iRam200a1d40 + 0xc))(), iVar2 != 0)) {
    iVar2 = FUN_0c1c073c(iVar2,0);
    if (iVar2 != 0) {
      uVar3 = FUN_0c0645e0(0x2c6da272);
      FUN_0c1f01be(iVar2,uVar3);
    }
    iVar2 = iRam200d004c;
    if (iRam200d004c != 0) {
      if (*(int *)(iRam200d004c + 0xc) != 0) {
        iStack_1c = 0;
        iVar4 = nandflash_mark_bad_block(&iStack_1c);
        iVar1 = iStack_1c;
        if ((((iStack_1c == 0) || (iVar4 < 1)) ||
            (iVar4 = iVar4 * 0x14 + iStack_1c, *(char *)(iVar4 + -0xb) == '\0')) ||
           (cVar5 = *(char *)(iVar4 + -10), cVar5 == '\0')) {
          FUN_0c1f1f04(*(undefined4 *)(iVar2 + 0xc),uRam200d0005,0x2c65575d);
          cVar5 = '\0';
        }
        else {
          FUN_0c1f1f04(*(undefined4 *)(iVar2 + 0xc),uRam200d0005,0x2c77f1f0,cVar5);
        }
        uVar6 = *(undefined4 *)(iVar2 + 0xc);
        uVar3 = FUN_0c0645fa(0x2c6ae80b,0x2c6ae7fa,cVar5);
        FUN_0c1f1f04(uVar6,1,uVar3);
        FUN_0c07bbb2(iVar1);
      }
      iVar2 = *(int *)(iVar2 + 0x18);
      if (iVar2 != 0) {
        uVar3 = FUN_0c0645e0(0x2c6da26c);
        vibrate_custom_timer_cb(iVar2,uVar3);
      }
    }
  }
  return;
}


