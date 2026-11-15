//  @ 0xc44c9f8  (thumb)

void FUN_0c44c9f8(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  byte *pbStack_130;
  byte *pbStack_12c;
  undefined1 auStack_124 [12];
  undefined4 uStack_118;
  undefined1 auStack_114 [256];
  
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(&uStack_118,param_2,uVar1);
  func_0x0c0781a8(auStack_124,0x2c5e42d2,1);
  func_0x0c187e78(&pbStack_130,&uStack_118,auStack_124);
  func_0x0c0761d8(auStack_124);
  func_0x0c0761d8(&uStack_118);
  if (pbStack_130 != pbStack_12c) {
    if ((int)((uint)*pbStack_130 << 0x1f) < 0) {
      pbStack_130 = *(byte **)(pbStack_130 + 8);
    }
    else {
      pbStack_130 = pbStack_130 + 1;
    }
    uVar2 = func_0x0c0657ec(pbStack_130,0,10);
    if ((uVar2 != 0) && (uVar2 <= *param_3)) {
      uStack_118 = 0;
      func_0x0c4349c0(auStack_114,0,0xfc);
      func_0x0c068350(&uStack_118,0xff,0x2c70ab86,param_1,param_2);
      func_0x0c064a70(&uStack_118);
    }
  }
  func_0x0c1812d2(&pbStack_130);
  return;
}


