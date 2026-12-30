// FUN_0c41e518 @ 0xc41e518  (thumb)

void FUN_0c41e518(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_124 [264];
  
  iVar1 = FUN_0c06683a(param_1,0x2c712f2f);
  iVar2 = func_0x0c434888(param_1);
  if (iVar1 == iVar2 + -3 + param_1) {
    FUN_0c068350(auStack_124,0x101,0x2c76a828,param_1);
    iVar1 = FUN_0c064ea8(auStack_124,0x2c65c350);
    if (iVar1 == 0) {
      http_code(0x2c76a82c,0x2c711f91,auStack_124);
    }
    else {
      FUN_0c35c498(&iStack_12c);
      *(undefined4 *)(iStack_12c + 0xa8) = 0;
      *(undefined **)(iStack_12c + 0xac) = &UNK_0c436785;
      *(undefined4 *)(iStack_12c + 0xb0) = 0;
      healthOxygenSpO2(uStack_128,iVar1,param_1,param_2[1],*param_2,1);
      FUN_0c06a1e0(iVar1);
      FUN_0c14c22c(uStack_128);
      page_setting_ephemeris_sub(iStack_12c);
    }
  }
  return;
}


