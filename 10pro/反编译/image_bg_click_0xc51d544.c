// image_bg_click @ 0xc51d544  (FUN_0c3a2658)

undefined4 image_bg_click(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = **(int **)(param_2 + 0xc);
  if ((iVar2 != 0x2001e0f) && (iVar2 != 0x2006410)) {
    if (iVar2 == 0x1000003) {
      if (cRam20118424 != '\0') {
        if (cRam200d87f9 != cRam200d87fb) {
          iVar2 = func_0x0c31ae44(0x2cbc5774,(int)cRam200d87fb);
          iVar1 = func_0x0c31ae44(0x2cbc57a4,(int)cRam200d87fa);
          if (iVar2 != 0 || iVar1 != 0) {
            func_0x0c130d20(3,0x2cbc57e8,0x2cbc57d0,0x2cd2d6b4);
          }
        }
        uRam200d87f8 = 0;
        func_0x0c9d9860(0x220003);
        cRam20118424 = 0;
        return 1;
      }
      func_0x0c130d20(6,0x2cbc599c,0x2cbc57d0,0x2cd2d6b4);
      if (cRam200d87f9 != '\0') {
        if (iRam20118454 == 0) {
          return 1;
        }
        share_bt_state();
        return 1;
      }
    }
    else {
      if (iVar2 == 0x3000003) {
        func_0x0c130d20(6,0x2cbc59e0,0x2cbc57d0,0x2cd2d6b4);
        func_0x0c9d9860(0x220003);
        return 0;
      }
      if (iVar2 != 0x2000003) {
        return 1;
      }
      func_0x0c130d20(6,0x2cbc5a08,0x2cbc57d0,0x2cd2d6b4);
    }
  }
  func_0x0c9d9860(0x220003);
  return 1;
}


