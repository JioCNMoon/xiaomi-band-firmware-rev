// alipay_url_get_param_value_2 @ 0xc8466e8  (thumb)

void alipay_url_get_param_value_2(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short *psStack_9c;
  undefined1 auStack_98 [105];
  char cStack_2f;
  
  iVar3 = iRam2011611c;
  if (((iRam20116120 == 0) || (iRam2011611c == 0)) || (cRam20116118 == '\0')) {
    return;
  }
  iVar5 = *(int *)(iRam2011611c + 8);
  iVar6 = iRam2011611c + 4;
  uRam200ea2a0 = 0;
  if (iVar5 != 0) {
    uVar1 = FUN_0ca41974(0x2ccbb688);
    FUN_0c5f97ec(iVar5,uVar1);
  }
  iVar5 = iRam20116120;
  if (*(int *)(iRam20116120 + 0x34) != 0) {
    func_0x0c595e30(auStack_98,*(int *)(iRam20116120 + 0x34),0x70);
    if (*(undefined4 **)(iVar5 + 0x38) == (undefined4 *)0x0) {
      psStack_9c = (short *)0x0;
    }
    else {
      psStack_9c = (short *)**(undefined4 **)(iVar5 + 0x38);
    }
    if (cStack_2f != '\0') {
      if (psStack_9c == (short *)0x0) {
        return;
      }
      uVar7 = (uint)*(byte *)(psStack_9c + 200);
      if (uVar7 == 0) {
        return;
      }
      FUN_0ca4ef40(6,0,0x2ccbb6b0,0x2ccbb310,0x2cdef890,uVar7);
      uVar4 = 0;
      iVar5 = iVar3;
      do {
        if ((int)uVar4 < (int)uVar7) {
          func_0x0c5964b8(*(undefined4 *)(iVar5 + 0xc),1);
          func_0x0c5973b8(*(undefined4 *)(iVar5 + 0x10),0x2cc79bf0,(int)*psStack_9c,0x2cc4f638);
          if (uVar4 == 0) {
            uVar2 = *(undefined4 *)(iVar3 + 0x14);
            uVar1 = FUN_0ca41974(uRam2cdc3ec0);
            func_0x0c5973b8(uVar2,0x2cbe8de4,uVar1);
          }
          else {
            func_0x0c5973b8(*(undefined4 *)(iVar5 + 0x14),0x2cc57724,psStack_9c[1]);
          }
          func_0x0c5963e8(*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(psStack_9c + 6));
          FUN_0c846614(iVar6,uVar4 & 0xff);
          FUN_0c8748bc(*(undefined4 *)(iVar5 + 0xc));
        }
        else {
          func_0x0c596cf0();
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 0x10;
        psStack_9c = psStack_9c + 8;
      } while (uVar4 != 0x19);
      return;
    }
  }
  uVar7 = 0;
  do {
    func_0x0c5964b8(*(undefined4 *)(iVar3 + 0xc),1);
    func_0x0c5963e8(*(undefined4 *)(iVar3 + 0x18),0x2ccb4884);
    func_0x0c5973b8(*(undefined4 *)(iVar3 + 0x14),0x2cbe8de4,0x2ccbb6a0);
    func_0x0c5973b8(*(undefined4 *)(iVar3 + 0x10),0x2cbe8de4,0x2ccbb6a8);
    FUN_0c846614(iVar6,uVar7 & 0xff);
    uVar7 = uVar7 + 1;
    FUN_0c8748bc(*(undefined4 *)(iVar3 + 0xc));
    iVar3 = iVar3 + 0x10;
  } while (uVar7 != 0x19);
  return;
}


