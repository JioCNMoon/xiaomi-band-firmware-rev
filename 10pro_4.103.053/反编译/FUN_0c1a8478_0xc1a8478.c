// FUN_0c1a8478 @ 0xc1a8478  (thumb)

int FUN_0c1a8478(undefined4 param_1,int param_2,code *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 uStack_38;
  undefined3 uStack_37;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  uStack_20 = param_5;
  iStack_1c = 0;
  uStack_2c = param_1;
  pcStack_28 = param_3;
  uStack_24 = param_4;
  iStack_1c = (*param_3)(param_1,0x2cbbd22c,4);
  uStack_38 = 0x54;
  if (iStack_1c == 0) {
    iStack_1c = (*pcStack_28)(uStack_2c,&uStack_38,1,uStack_24);
    uStack_38 = 0;
    if (iStack_1c == 0) {
      iStack_1c = (*pcStack_28)(uStack_2c,&uStack_38,1,uStack_24);
      if (iStack_1c == 0) {
        iStack_1c = (*pcStack_28)(uStack_2c,0x2cbbd234,6,uStack_24);
        uStack_38 = 4;
        if (iStack_1c == 0) {
          iStack_1c = (*pcStack_28)(uStack_2c,&uStack_38,1,uStack_24);
          uStack_38 = 8;
          if (iStack_1c == 0) {
            iStack_1c = (*pcStack_28)(uStack_2c,&uStack_38,1,uStack_24);
            uStack_38 = 8;
            if (iStack_1c == 0) {
              iStack_1c = (*pcStack_28)(uStack_2c,&uStack_38,1,uStack_24);
              uStack_38 = 0x78;
              uStack_37 = 0x56;
              uStack_34 = 0;
              if (iStack_1c == 0) {
                iStack_1c = (*pcStack_28)(uStack_2c,&uStack_38,8,uStack_24);
                uStack_38 = 0;
                uStack_37 = 0;
                uStack_34 = 0x40772800;
                if (iStack_1c == 0) {
                  iStack_1c = (*pcStack_28)(uStack_2c,&uStack_38,8,uStack_24);
                  uStack_38 = (undefined1)*(undefined4 *)(param_2 + 0xc);
                  if (iStack_1c == 0) {
                    iStack_1c = (*pcStack_28)(uStack_2c,&uStack_38,1,uStack_24);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_0c1a7790(&uStack_2c,param_2,0);
  return iStack_1c;
}


