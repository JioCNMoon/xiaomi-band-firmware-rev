// FUN_0c65dc18 @ 0xc65dc18  (thumb)

void FUN_0c65dc18(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int aiStack_40 [2];
  int aiStack_38 [2];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c596d10();
  if (iVar1 == 0) {
    return;
  }
  iVar4 = *(int *)(iVar1 + 0x70);
  if (iVar4 == 0) {
    return;
  }
  if (*(char *)(iVar1 + 4) != '\x04') {
    return;
  }
  if (*(int *)(iVar4 + 4) != 0x70000) {
    return;
  }
  uVar3 = *(uint *)(iVar4 + 8);
  if ((uVar3 != 2) && (uVar3 != 4)) {
    if (1 < uVar3) {
      return;
    }
    *(undefined2 *)(iVar4 + 0x38) = 0xffff;
    *(undefined1 *)(iVar4 + 0x3a) = 0;
    if (*(int *)(iVar4 + 0xc) != 1) {
      if (*(int *)(iVar4 + 0xc) != 2) {
        return;
      }
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -0x96;
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -0x96;
      return;
    }
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 2;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 3;
    return;
  }
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  if (*(int *)(iVar4 + 0xc) == 0) {
FUN_0c65dcf4:
    uVar2 = FUN_0ca41990(0x2cc5773c,0x2cc5772c,0);
    func_0x0c595ee0(&uStack_30,0x10,uVar2,0);
    func_0x0c596f78(aiStack_40,*(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x2c),
                    *(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x44),0x1fffffff,0);
    func_0x0c597048(0x20106c78,&uStack_30);
    *(undefined1 *)(iVar4 + 0x5a) = 1;
    *(byte *)(iVar4 + 0x5c) = *(byte *)(iVar4 + 0x5c) & 0xbf;
    *(undefined4 *)(iVar4 + 0x1c) = 0x20106c78;
    func_0x0c596f78(aiStack_38,&uStack_30,*(undefined4 *)(iVar4 + 0x2c),
                    *(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x44),0x1fffffff,0);
    iVar4 = aiStack_40[0] / 2 + -3 + *(int *)(iVar1 + 8);
    *(int *)(iVar1 + 8) = iVar4;
  }
  else {
    switch(*(int *)(iVar4 + 0xc)) {
    default:
      goto FUN_0c65dc32;
    case 5:
      func_0x0c595ee0(&uStack_30,0x10,0x2cbca4a4);
      func_0x0c596f78(aiStack_40,*(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x2c),
                      *(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x44),0x1fffffff,0);
      func_0x0c597048(0x20106c88,&uStack_30);
      *(undefined1 *)(iVar4 + 0x5a) = 1;
      *(byte *)(iVar4 + 0x5c) = *(byte *)(iVar4 + 0x5c) & 0xbf;
      *(undefined4 *)(iVar4 + 0x1c) = 0x20106c88;
      func_0x0c596f78(aiStack_38,&uStack_30,*(undefined4 *)(iVar4 + 0x2c),
                      *(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x44),0x1fffffff,0);
      iVar4 = (aiStack_40[0] / 2 - aiStack_38[0] / 2) + 6 + *(int *)(iVar1 + 8);
      *(int *)(iVar1 + 8) = iVar4;
      break;
    case 0xb:
      func_0x0c595ee0(&uStack_30,0x10,0x2cbe76e8);
      func_0x0c596f78(aiStack_40,*(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x2c),
                      *(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x44),0x1fffffff,0);
      func_0x0c597048(0x20106c98,&uStack_30);
      *(undefined1 *)(iVar4 + 0x5a) = 1;
      *(byte *)(iVar4 + 0x5c) = *(byte *)(iVar4 + 0x5c) & 0xbf;
      *(undefined4 *)(iVar4 + 0x1c) = 0x20106c98;
      func_0x0c596f78(aiStack_38,&uStack_30,*(undefined4 *)(iVar4 + 0x2c),
                      *(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x44),0x1fffffff,0);
      iVar4 = (aiStack_40[0] / 2 - aiStack_38[0] / 2) + 0xc + *(int *)(iVar1 + 8);
      *(int *)(iVar1 + 8) = iVar4;
      break;
    case 0x11:
      func_0x0c595ee0(&uStack_30,0x10,0x2cd1493c);
      func_0x0c596f78(aiStack_40,*(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x2c),
                      *(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x44),0x1fffffff,0);
      func_0x0c597048(0x20106ca8,&uStack_30);
      *(undefined1 *)(iVar4 + 0x5a) = 1;
      *(byte *)(iVar4 + 0x5c) = *(byte *)(iVar4 + 0x5c) & 0xbf;
      *(undefined4 *)(iVar4 + 0x1c) = 0x20106ca8;
      func_0x0c596f78(aiStack_38,&uStack_30,*(undefined4 *)(iVar4 + 0x2c),
                      *(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x44),0x1fffffff,0);
      iVar4 = (aiStack_40[0] / 2 - aiStack_38[0] / 2) + 0x12 + *(int *)(iVar1 + 8);
      *(int *)(iVar1 + 8) = iVar4;
      break;
    case 0x17:
      func_0x0c595ee0(&uStack_30,0x10,0x2ccef414);
      func_0x0c596f78(aiStack_40,*(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x2c),
                      *(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x44),0x1fffffff,0);
      func_0x0c597048(0x20106cb8,&uStack_30);
      *(undefined1 *)(iVar4 + 0x5a) = 1;
      *(byte *)(iVar4 + 0x5c) = *(byte *)(iVar4 + 0x5c) & 0xbf;
      *(undefined4 *)(iVar4 + 0x1c) = 0x20106cb8;
      func_0x0c596f78(aiStack_38,&uStack_30,*(undefined4 *)(iVar4 + 0x2c),
                      *(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x44),0x1fffffff,0);
      iVar4 = *(int *)(iVar1 + 8);
      break;
    case -1:
      goto FUN_0c65dcf4;
    }
  }
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 2;
  *(int *)(iVar1 + 0x10) = aiStack_38[0] + iVar4;
FUN_0c65dc32:
  return;
}


