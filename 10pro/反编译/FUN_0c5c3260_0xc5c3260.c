// FUN_0c5c3260 @ 0xc5c3260  (thumb)

void FUN_0c5c3260(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar2 = func_0x0c4c8310();
  uStack_2c = 0;
  uStack_28 = 0;
  uVar9 = (uint)*(ushort *)(iRam20120364 + 0x28);
  uStack_24 = 0;
  FUN_0c131664(&uStack_38);
  iVar4 = *(int *)(iRam20120364 + 0x2c) + uVar2 * 0xc;
  if (*(char *)(iVar4 + 1) == '\x02') {
    *(undefined1 *)(iVar4 + 1) = 1;
    iVar4 = uVar2 * 0xc;
    func_0x0c4c89d0(&uStack_2c,*(int *)(iRam20120364 + 0x2c) + iVar4);
    if (0 < (int)uVar2) {
      do {
        iVar3 = *(int *)(iRam20120364 + 0x2c) + iVar4;
        iVar4 = iVar4 + -0xc;
        func_0x0c4c89d0(iVar3,*(int *)(iRam20120364 + 0x2c) + iVar4,0xc);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    func_0x0c4c89d0(*(undefined4 *)(iRam20120364 + 0x2c),&uStack_2c);
    uVar7 = uRam2012036c;
    uVar5 = uRam20120368;
    if (*(char *)(iRam20120364 + 0x19) == '\x02') {
      *(undefined1 *)(iRam20120364 + 0x19) = 1;
      FUN_0c5c0490(uVar5,uVar7);
      uVar7 = 0;
      uVar5 = 0;
      uRam20120368 = 0;
      uRam2012036c = 0;
      goto LAB_0c5c332c;
    }
  }
  else {
    func_0x0c4c89d0(&uStack_2c);
    iVar4 = uVar2 << 1;
    uStack_2c._0_2_ = CONCAT11(2,(undefined1)uStack_2c);
    if (uVar9 == 0) {
      uVar8 = 0xffffffff;
      iVar6 = -0xc;
      iVar3 = *(int *)(iRam20120364 + 0x2c);
    }
    else {
      iVar6 = 0;
      iVar3 = *(int *)(iRam20120364 + 0x2c);
      uVar1 = 0;
      do {
        uVar8 = uVar1;
        if (*(char *)(iVar3 + 1 + iVar6) == '\x02') {
          iVar6 = iVar6 + -0xc;
          uVar8 = uVar8 - 1;
          goto LAB_0c5c32da;
        }
        iVar6 = iVar6 + 0xc;
        uVar1 = uVar8 + 1;
      } while (uVar9 != uVar8 + 1);
      iVar6 = uVar9 * 0xc + -0xc;
    }
LAB_0c5c32da:
    if ((int)uVar2 < (int)uVar8) {
      while( true ) {
        iVar4 = (iVar4 + uVar2) * 4;
        uVar2 = uVar2 + 1;
        func_0x0c4c89d0(iVar3 + iVar4,iVar4 + 0xc + iVar3,0xc);
        if (uVar2 == uVar8) break;
        iVar3 = *(int *)(iRam20120364 + 0x2c);
        iVar4 = uVar2 * 2;
      }
      iVar3 = *(int *)(iRam20120364 + 0x2c);
    }
    func_0x0c4c89d0(iVar3 + iVar6,&uStack_2c);
    if (*(char *)(*(int *)(iRam20120364 + 0x2c) + 1) == '\x02') {
      *(undefined1 *)(iRam20120364 + 0x19) = 2;
      FUN_0c5c0490(uRam20120368,uRam2012036c,1);
      uVar5 = 1;
      uVar7 = 0;
      uRam20120368 = 1;
      uRam2012036c = 0;
      goto LAB_0c5c332c;
    }
  }
  iVar4 = iRam20120364;
  *(undefined4 *)(iRam20120364 + 0x20) = uStack_38;
  *(undefined4 *)(iVar4 + 0x24) = uStack_34;
  uVar7 = uRam2012036c;
  uVar5 = uRam20120368;
  *(undefined1 *)(iVar4 + 0x1a) = 1;
LAB_0c5c332c:
  iRam20120364 = FUN_0c5c082c(uVar5,uVar7);
  iRam20120364 = iRam20120364 + 8;
  if (iRam20120360 != 0) {
    FUN_0c5c315c(iRam20120360);
  }
  return;
}


