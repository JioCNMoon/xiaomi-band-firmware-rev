//  @ 0xc45930e  (thumb)

undefined4 FUN_0c45930e(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char in_ZR;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 auStack_120 [2];
  undefined4 uStack_118;
  undefined1 auStack_114 [256];
  
  uStack_118 = param_2;
  if (in_ZR == '\0') {
    func_0x0c4349c0(auStack_114,param_2,0xfb);
    func_0x0c41d7c0(0x2c639d87,&uStack_118,0x2c77e073);
    func_0x0c0669c8(param_1,&uStack_118,0x21);
    uVar1 = func_0x0c434888(param_1);
    iVar2 = func_0x0c090770(0x2c62918f,param_1,uVar1,&uStack_128);
    if (iVar2 == 0) {
      func_0x0c090836(uStack_128,uStack_124,auStack_120);
      func_0x0c0675c0(param_1,auStack_120[0],0x20);
      *(undefined1 *)(param_1 + 0x20) = 0;
      func_0x0c070790(uStack_128);
      func_0x0c070790(auStack_120[0]);
    }
  }
  else {
    func_0x0c4349c0(auStack_114,param_2,0xfb);
    func_0x0c41d7c0(0x2c639d87,&uStack_118,0x2c77e073);
    func_0x0c0669c8(param_1,&uStack_118,0x21);
  }
  return 0;
}


