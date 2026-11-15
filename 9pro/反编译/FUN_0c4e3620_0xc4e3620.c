//  @ 0xc4e3620  (thumb)

undefined1 FUN_0c4e3620(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined1 auStack_f4 [64];
  undefined1 auStack_b4 [64];
  undefined1 auStack_74 [32];
  undefined1 auStack_54 [64];
  int iStack_14;
  char *pcStack_10;
  undefined4 uStack_c;
  
  uVar1 = func_0x0c434888(param_1);
  func_0x0c4e57fa(param_1,uVar1,auStack_54);
  func_0x0c4f8c28(auStack_54,auStack_54,0x40,0,auStack_74);
  uStack_c = 0x2c7bd52c;
  if (*param_2 == '1') {
    func_0x0c4e4dc0(0x2c7bd5b0,0x2c7bc754,0x2c7bc738,0x2c7bdbb0,0x25d);
    uStack_c = 0x2c7bd5e0;
  }
  uVar1 = func_0x0c434888(uStack_c);
  func_0x0c4e57fa(uStack_c,uVar1,auStack_b4);
  pcStack_10 = param_2 + 2;
  func_0x0c4e4dc0(0x2c7bd664,0x2c7bc754,0x2c7bc738,0x2c7bdbb0,0x266,pcStack_10);
  uVar1 = func_0x0c434888(pcStack_10);
  func_0x0c4e4dc0(0x2c7bd690,0x2c7bc754,0x2c7bc738,0x2c7bdbb0,0x267,uVar1);
  func_0x0c4e57fa(pcStack_10,0x80,auStack_f4);
  iStack_14 = func_0x0c4dfdfc(auStack_b4,auStack_74,auStack_f4);
  func_0x0c4e4dc0(0x2c7bd6c0,0x2c7bc754,0x2c7bc738,0x2c7bdbb0,0x26c,iStack_14);
  bVar3 = iStack_14 == 1;
  if (bVar3) {
    iStack_14 = 1;
  }
  uVar2 = (undefined1)iStack_14;
  if (!bVar3) {
    uVar2 = 0;
  }
  return uVar2;
}


