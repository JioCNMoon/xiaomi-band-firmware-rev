// healthStandProgress @ 0xc3b69b4  (thumb)

undefined4 healthStandProgress(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined1 auStack_24 [12];
  
  iVar2 = func_0x0c1c1780(param_2);
  if (iVar2 == 1) {
    uStack_30 = func_0x0c1d98ac(auStack_24,param_2,2);
    if (uStack_30 == 0) {
      func_0x0c1dbd46(auStack_24,&uStack_30,4,&uStack_2c);
      func_0x0c4744c8(auStack_24);
      if (uStack_2c == 4) {
        uVar3 = func_0x0c1d7dd4(param_2);
        iVar2 = func_0x0c434c78(uVar3,0x2c6564eb);
        bVar1 = true;
        if (iVar2 != 0) {
          uVar3 = func_0x0c1d7dd4(param_2);
          iVar2 = func_0x0c434c78(uVar3,0x2c6564fb);
          bVar1 = iVar2 == 0;
        }
        if ((uStack_30 & 0xffffff) == 0xffd8ff) {
          uStack_28 = 0;
          iVar2 = healthStandCount(param_2,&uStack_28);
          if (iVar2 == 0) {
            func_0x0c1d97ec(3,0x2c6eb004,0xfc,0x2c74ca07,0x2c74b3dc);
            return 0;
          }
          *param_3 = ((uStack_28 & 0xffff) + 0xf & 0x7f0) << 10 | 0x1b |
                     ((uStack_28 >> 0x10) + 7 & 0x7f8) << 0x15 | *param_3 & 0x300;
          return 1;
        }
        if (!bVar1) {
          return 0;
        }
        uVar4 = 0x2c685401;
        uVar3 = 0xf3;
        uStack_2c = uStack_30;
      }
      else {
        uVar3 = 0xe9;
        uVar4 = 0x2c6853de;
      }
      func_0x0c1d97ec(3,0x2c6eb004,uVar3,0x2c74ca07,uVar4,param_2,uStack_2c);
      return 0;
    }
    func_0x0c1d97ec(3,0x2c6eb004,0xdf,0x2c74ca07,0x2c6853ca,param_2);
  }
  return 0;
}


