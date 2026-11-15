// gh3x2x_register @ 0xc201f54  (thumb)

undefined4
gh3x2x_register(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [64];
  
  uStack_60 = 0;
  func_0x0c4349c0(auStack_5c,0,0x3c);
  uVar1 = func_0x0c06b470(0);
  FUN_0c201eac(&uStack_60,&uStack_64);
  func_0x0c068300(param_1,0x2c692d17,0xaabfe,&uStack_60,uVar1);
  uVar1 = func_0x0c434888(param_1);
  *param_2 = uVar1;
  func_0x0c4fb018(param_1,uVar1,&uStack_60,uStack_64,0x2c692d61,0x40,0x2c692d20,0x20,param_3,param_4
                 );
  func_0x0c06b0e8(6,0x2c692de4,0x2c63be27,0x2c69459d,param_1);
  return 1;
}


