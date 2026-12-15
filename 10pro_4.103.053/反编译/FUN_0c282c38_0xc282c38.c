// FUN_0c282c38 @ 0xc282c38  (thumb)

void FUN_0c282c38(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar3 = *param_1;
  iVar1 = FUN_0c27b8fc(param_1[8]);
  if (iVar1 != 0) {
    iVar1 = -0x7d;
    goto LAB_0c282c68;
  }
  switch(*(undefined1 *)(iVar3 + 0x40)) {
  case 0:
    uVar4 = *(undefined4 *)(iVar3 + 0x48);
    *(undefined4 *)(iVar3 + 0x60) = 0;
    uVar5 = *(undefined4 *)(iVar3 + 0x4c);
    iVar1 = FUN_0ca83188(*(undefined4 *)(iVar3 + 0x44));
    if (iVar1 != 0) {
      iVar2 = FUN_0ca83168();
      *(int *)(iVar3 + 0x60) = iVar2;
      iVar2 = FUN_0ca57fd4(iVar2 + 1);
      *(int *)(iVar3 + 0x5c) = iVar2;
      if (iVar2 == 0) {
LAB_0c282dc2:
        iVar1 = -0xc;
        break;
      }
      iVar1 = FUN_0ca83090(iVar1,uVar4,uVar5,iVar2);
      if (iVar1 == 0) break;
      FUN_0ca57f88(*(undefined4 *)(iVar3 + 0x5c));
      *(undefined4 *)(iVar3 + 0x5c) = 0;
    }
    goto LAB_0c282d16;
  case 1:
    uVar5 = *(undefined4 *)(iVar3 + 0x48);
    *(undefined4 *)(iVar3 + 0x60) = 0;
    uVar4 = *(undefined4 *)(iVar3 + 0x4c);
    iVar1 = FUN_0ca83188(*(undefined4 *)(iVar3 + 0x44));
    if (iVar1 != 0) {
      iVar2 = FUN_0ca83168();
      *(int *)(iVar3 + 0x60) = iVar2;
      iVar2 = FUN_0ca57fd4(iVar2 + 1);
      *(int *)(iVar3 + 0x5c) = iVar2;
      if (iVar2 == 0) goto LAB_0c282dc2;
      iVar1 = FUN_0ca83718(iVar1,*(undefined4 *)(iVar3 + 0x50),*(undefined4 *)(iVar3 + 0x54),uVar5,
                           uVar4,iVar2);
      if (iVar1 == 0) break;
      FUN_0ca57f88(*(undefined4 *)(iVar3 + 0x5c));
      *(undefined4 *)(iVar3 + 0x5c) = 0;
    }
LAB_0c282d16:
    iVar1 = -0x16;
    break;
  case 2:
    iVar1 = FUN_0c28260c(*(undefined4 *)(iVar3 + 0x44),*(undefined4 *)(iVar3 + 0x48),
                         *(undefined4 *)(iVar3 + 0x4c),iVar3 + 0x5c);
    break;
  case 3:
    iVar1 = FUN_0ca71390(*(undefined4 *)(iVar3 + 0x5c),*(undefined4 *)(iVar3 + 0x4c),iVar3 + 0x60,
                         *(undefined4 *)(iVar3 + 0x44),*(undefined4 *)(iVar3 + 0x48));
    break;
  case 4:
    iVar1 = FUN_0ca714e4(*(undefined4 *)(iVar3 + 0x5c),*(undefined4 *)(iVar3 + 0x4c),iVar3 + 0x60,
                         *(undefined4 *)(iVar3 + 0x44),*(undefined4 *)(iVar3 + 0x48));
    break;
  case 5:
    iVar1 = FUN_0c2823d4(*(undefined4 *)(iVar3 + 0x44),*(undefined4 *)(iVar3 + 0x48),
                         *(undefined4 *)(iVar3 + 0x4c),*(undefined4 *)(iVar3 + 0x50),iVar3 + 0x5c,
                         *(undefined4 *)(iVar3 + 0x54));
    break;
  case 6:
    iVar1 = FUN_0c282740(*(undefined4 *)(iVar3 + 0x44),*(undefined4 *)(iVar3 + 0x48),
                         *(undefined4 *)(iVar3 + 0x4c),*(undefined4 *)(iVar3 + 0x50),
                         *(undefined4 *)(iVar3 + 0x54),iVar3 + 0x5c,*(undefined4 *)(iVar3 + 0x58));
    break;
  case 7:
    iVar1 = FUN_0c282a00(*(undefined4 *)(iVar3 + 0x44),*(undefined4 *)(iVar3 + 0x48),
                         *(undefined4 *)(iVar3 + 0x4c),*(undefined4 *)(iVar3 + 0x50),
                         *(undefined4 *)(iVar3 + 0x54),*(undefined4 *)(iVar3 + 0x5c),
                         *(undefined4 *)(iVar3 + 0x60),*(undefined4 *)(iVar3 + 0x58));
    break;
  case 8:
    FUN_0c282bcc(*(undefined4 *)(iVar3 + 0x44),*(undefined4 *)(iVar3 + 0x48),iVar3 + 0x5c);
    iVar1 = 0;
    break;
  default:
    iVar1 = -2;
  }
LAB_0c282c68:
  *(int *)(iVar3 + 100) = iVar1;
  return;
}


