// FUN_0c98d224 @ 0xc98d224  (thumb)

void FUN_0c98d224(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort uStack_36;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  bVar1 = *(byte *)(param_1 + 0x14);
  uVar5 = (uint)bVar1;
  if (iRam2011db14 == 0) {
    if (3 < uVar5) {
      uVar4 = 2;
      goto LAB_0c98d27c;
    }
    cVar2 = *(char *)(uVar5 * 0x93 + 1);
    uVar4 = 2;
joined_r0x0c98d29a:
    if (cVar2 == '\0') goto LAB_0c98d27c;
  }
  else {
    if (3 < uVar5) {
      *(undefined4 *)(param_1 + 0x10) = 6;
      return;
    }
    uVar4 = (uint)*(byte *)(iRam2011db14 + uVar5 * 0x93 + 1);
    if (uVar4 == 0) goto LAB_0c98d27c;
    if (uVar5 != 0) {
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_30 = 0;
      uStack_36 = 0;
      uStack_24 = 0;
      uStack_34 = CONCAT13(bVar1,0x807000);
      uStack_34 = CONCAT31(uStack_34._1_3_,bVar1);
      iVar3 = FUN_0c99ac8c(&uStack_34,4,&uStack_30,0x10,&uStack_36,10000);
      FUN_0ca4ef40(7,0,0x2ccf167c,iVar3,uStack_36);
      if (iVar3 == 0xf3) {
        if (cRam2011db28 == '\0') {
          cRam2011db28 = '\x01';
          FUN_0c9ef2d8(3,0,0x3939341a,0x2ce10de0,0x2cc7462c,0xf3);
        }
      }
      else if (((iVar3 == 0) && (*(char *)((int)&uStack_34 + uStack_36 + 2) == -0x70)) &&
              (*(char *)((int)&uStack_34 + uStack_36 + 3) == '\0')) {
        cVar2 = *(char *)(iRam2011db14 + uVar5 * 0x93 + 1);
        uVar4 = 0;
        goto joined_r0x0c98d29a;
      }
      uVar4 = 1;
      cVar2 = *(char *)(uVar5 * 0x93 + iRam2011db14 + 1);
      goto joined_r0x0c98d29a;
    }
    uVar4 = 0;
  }
  FUN_0ca4ef40(7,0,0x2ccf1694,uVar5);
  iVar3 = iRam2011db14;
  func_0x0c596e18(uVar5 * 0x93 + iRam2011db14,0);
  *(char *)(iVar3 + 0x24c) = *(char *)(iVar3 + 0x24c) + -1;
  FUN_0c98d07c(0);
LAB_0c98d27c:
  *(uint *)(param_1 + 0x10) = uVar4;
  return;
}


