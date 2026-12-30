// FUN_0c201eac @ 0xc201eac  (thumb)

undefined4 FUN_0c201eac(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [32];
  
  uStack_38 = 0;
  func_0x0c4349c0(auStack_34,0,0x1c);
  uStack_40 = 0;
  uStack_3c = 0;
  CURL_SSLVERSION_TLSv1_2
            (0x200ca690,0x2c692cac,&uStack_40,(int)&uStack_40 + 1,(int)&uStack_40 + 2,
             (int)&uStack_40 + 3,&uStack_3c,(int)&uStack_3c + 1);
  FUN_0c068350(&uStack_38,0x20,0x2c692cd0,uStack_40 & 0xff,uStack_40 >> 8 & 0xff,
               uStack_40 >> 0x10 & 0xff,uStack_40 >> 0x18,(undefined1)uStack_3c,uStack_3c._1_1_);
  FUN_0c06b0e8(6,0x2c692ce9,0x2c63be27,0x2c694490,&uStack_38);
  FUN_0c0669b4(param_1,&uStack_38);
  uVar1 = func_0x0c434888(&uStack_38);
  *param_2 = uVar1;
  return 1;
}


