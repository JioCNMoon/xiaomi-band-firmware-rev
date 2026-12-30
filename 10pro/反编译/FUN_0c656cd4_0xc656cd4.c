// FUN_0c656cd4 @ 0xc656cd4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c656cd4(code *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 auStack_50 [2];
  undefined2 uStack_48;
  undefined4 uStack_46;
  undefined4 uStack_42;
  undefined4 uStack_3e;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  FUN_0c659474();
  if (cRam201272b4 == '\x01') {
    return 0;
  }
  iRam200e08a8 = FUN_0c656538(0);
  if (iRam200e08a8 != 0xffff) {
    iVar1 = FUN_0c65a9f8();
    if (iVar1 == 0) {
      FUN_0c6566bc(iRam200e08a8);
      iRam200e08a8 = 0xffff;
    }
    else {
      iVar1 = FUN_0c65ab04();
      FUN_0c65634c(*(undefined4 *)(iVar1 + 4));
      FUN_0c6560fc(0x201272b4,0,0x2a4);
      FUN_0c6560fc(&iStack_58,0,8);
      FUN_0c6560fc(auStack_50,0);
      FUN_0c6560fc(0x201272ac,0,5);
      iVar1 = FUN_0c656114(0x20127554,0);
      if (iVar1 != 0) {
        iVar2 = FUN_0c65ab04();
        FUN_0c6563a4(*(undefined4 *)(iVar2 + 4));
        FUN_0c65aa60();
        FUN_0c6566bc(iRam200e08a8);
        iRam200e08a8 = 0xffff;
        return iVar1;
      }
      uRam2012754f = 0;
      cRam201272b4 = '\x01';
      iRam201272a4 = iVar1;
      pcRam201272d4 = param_1;
      uRam201272d8 = param_2;
      iRam201272a4 = FUN_0c6560d4(0x6c);
      if (iRam201272a4 != 0) {
        FUN_0c6560fc(iRam201272a4,0,0x6c);
        FUN_0c655f78(0x201272c8,_FUN_0c656e88);
        uRam201272c4 = 8;
        uStack_54 = uRam201272c8;
        auStack_50[0] = uRam201272c8;
        iStack_58 = iVar1;
        iVar1 = FUN_0c65a024(auStack_50);
        if (iVar1 == 0) {
          uStack_30 = 0x201272b4;
          uStack_46 = uRam2cc17644;
          uStack_42 = uRam2cc17648;
          uStack_3e = uRam2cc1764c;
          uStack_48 = 0x1c00;
          uStack_2c = 200;
          iVar1 = FUN_0c656484(0x201272b8,0xc716959,&uStack_48,0x2cc17650);
          if (iVar1 == 0) {
            iVar1 = FUN_0c65ab04();
            FUN_0c6563a4(*(undefined4 *)(iVar1 + 4));
            if ((param_3 != 0) ||
               (iVar1 = FUN_0c65a284(0x20127420,300,_FUN_0c656e94,0), iVar1 == 0xd)) {
              uRam20127288 = 0;
              uRam2012728c = 0;
              uRam201272a0 = 0;
              uRam20127284 = 0x411;
              uRam201272e0 = 1;
              FUN_0c65a450(*(undefined4 *)(iRam2012760c + 0x3c));
              return 0;
            }
          }
          FUN_0c65a198();
        }
      }
      iVar1 = FUN_0c65ab04();
      FUN_0c6563a4(*(undefined4 *)(iVar1 + 4));
      if (iRam201272a4 != 0) {
        FUN_0c6560e0();
        iRam201272a4 = 0;
      }
      (*pcRam201272d4)(0,1);
    }
  }
  return 0xff;
}


