// FUN_0c9a91d0 @ 0xc9a91d0  (thumb)

void FUN_0c9a91d0(uint param_1,undefined2 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 auStack_2b0 [4];
  undefined1 uStack_2a8;
  undefined2 auStack_210 [4];
  int iStack_208;
  char cStack_204;
  undefined1 uStack_203;
  undefined2 uStack_202;
  undefined4 uStack_170;
  undefined1 auStack_168 [328];
  
  if (puRam2013ed24 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2ccabc48,0x2ccabc1c,0x2cdbab94);
  }
  else {
    iVar2 = (*(code *)*puRam2013ed24)();
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2ccabc70,0x2ccabc1c,0x2cdbab94);
      return;
    }
    iVar2 = (*(code *)puRam2013ed24[2])();
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2ccabc90,0x2ccabc1c,0x2cdbab94);
    }
    else {
      iVar2 = Src();
      if (iVar2 != 2) {
        FUN_0c130d20(6,0x2ccabcc4,0x2ccabc1c,0x2cdbab94);
        return;
      }
      if (6 < param_1) {
        FUN_0c130d20(3,0x2ccabd50,0x2ccabc1c,0x2cdbab94,param_1);
        return;
      }
      cVar1 = *(char *)(param_1 + 0x2cdbab2c);
      FUN_0c130d20(6,0x2ccabcec,0x2ccabc1c,0x2cdbab94,cVar1);
      func_0x0ca00c08(&uStack_170,0,0x150);
      uStack_170 = 0x190017;
      func_0x0ca00c08(auStack_2b0,0,0xa0);
      auStack_2b0[0] = 0xc;
      uStack_2a8 = 1;
      func_0x0ca01220(auStack_168,auStack_2b0,0xa0);
      if (cVar1 == -1) {
        uStack_170._0_2_ = CONCAT11(2,(undefined1)uStack_170);
        FUN_0c9e5204(&uStack_170,0);
      }
      else {
        iVar2 = (*(code *)puRam2013ed24[1])();
        if (iVar2 != 0) {
          func_0x0ca00c08(auStack_210,0);
          if (cVar1 != '\x03') {
            param_2 = 0;
          }
          FUN_0c130d20(6,0x2ccabd90,0x2ccabc1c,0x2cdbab94,iVar2);
          uStack_170._0_2_ = CONCAT11(5,(undefined1)uStack_170);
          auStack_210[0] = 4;
          uStack_170 = CONCAT22(0x19,(undefined2)uStack_170);
          iStack_208 = iVar2;
          cStack_204 = cVar1;
          uStack_203 = cVar1 == '\x03';
          uStack_202 = param_2;
          func_0x0ca01220(auStack_168,auStack_210);
          FUN_0c9e5204(&uStack_170,0);
          return;
        }
        FUN_0c130d20(3,0x2ccabd6c,0x2ccabc1c,0x2cdbab94);
      }
    }
  }
  return;
}


