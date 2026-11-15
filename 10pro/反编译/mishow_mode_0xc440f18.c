// mishow_mode @ 0xc440f18  (FUN_0c3a2658)

undefined4 mishow_mode(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = *param_2;
  if (iVar1 == 0x1000003) {
    iRam200d0404 = iRam200d0404 + 1;
  }
  else {
    if (iVar1 != 0x2000003) {
      if (iVar1 == 0x1000005) {
        (*pcRam200eb6f0)(1);
        return 1;
      }
      return 0;
    }
    iRam200d0404 = iRam200d0404 + -1;
  }
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_34 = 0;
  uStack_2c = 7;
  uStack_30 = 0;
  switch(iRam200d0404) {
  case 0:
    uRam2010fda8 = *(undefined4 *)(iRam2010fdb8 + 8);
    func_0x0c982ed4();
    iVar1 = func_0x0c4c8210(&uStack_34);
    if (iVar1 == 9) {
      func_0x0c440cc8();
    }
    break;
  case 1:
    uRam2010fda8 = *(undefined4 *)(iRam2010fdb8 + 0xc);
    func_0x0c982ed4();
    iVar1 = func_0x0c4c8210(&uStack_34);
    if (iVar1 == 9) {
      FUN_0c440d8c();
    }
    break;
  case 2:
    uRam2010fda8 = *(undefined4 *)(iRam2010fdb8 + 0x10);
    func_0x0c982ed4();
    iVar1 = func_0x0c4c8210(&uStack_34);
    if (iVar1 == 9) {
      func_0x0c440e50();
    }
    break;
  case 3:
    uRam2010fda8 = *(undefined4 *)(iRam2010fdb8 + 0x14);
    func_0x0c982ed4();
    if (iRam2010fdb0 != 0) {
      func_0x0c4c9490(iRam2010fdb0,0x2cb31d9c);
    }
    func_0x0c4c8a70(*(undefined4 *)(iRam2010fdb8 + 8),0xffffff,0);
    func_0x0c4c8a70(*(undefined4 *)(iRam2010fdb8 + 0xc),0xffffff,0);
    func_0x0c4c8a70(*(undefined4 *)(iRam2010fdb8 + 0x10),0xffffff,0);
    func_0x0c9a7cdc(*(undefined4 *)(iRam2010fdb8 + 8));
    func_0x0c9a7cdc(*(undefined4 *)(iRam2010fdb8 + 0xc));
    func_0x0c9a7cdc(*(undefined4 *)(iRam2010fdb8 + 0x10));
    iRam200d0404 = 3;
    break;
  case 4:
    func_0x0c440bd0(&uStack_34);
    iRam200d0404 = 3;
    break;
  case -1:
    func_0x0c9b6fb4();
    break;
  default:
    iRam200d0404 = 3;
    uRam2010fda8 = 0;
  }
  return 1;
}


