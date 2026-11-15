// draw_not_connected_page @ 0xc3e8d80  (thumb)

undefined4
draw_not_connected_page(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c0ffea4(param_1,1,param_3,param_4,param_4);
  if (iVar1 < 1) {
    uVar3 = 1;
    uVar4 = 0x2c759aa8;
  }
  else {
    iVar1 = func_0x0c0ffea4(param_1,2);
    if (iVar1 == 5) {
      puVar2 = (undefined4 *)func_0x0c10a58c(param_1,0x68,1);
      func_0x0c10889c(param_1,0xfff0b9d8,0x2c75947e);
      func_0x0c476750(param_1,0xfffffffe);
      func_0x0c0ffe22(param_1,1);
      uVar3 = func_0x0c1006f4(param_1,0xfff0b9d8);
      puVar2[0x15] = uVar3;
      *puVar2 = param_1;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 0x19) = 0;
      puVar2[0x16] = 0xfffffffe;
      puVar2[0x17] = 0xfffffffe;
      puVar2[0x18] = 0xfffffffe;
      func_0x0c1d9218(puVar2 + 2);
      puVar2[6] = &UNK_0c46595d;
      puVar2[3] = &UNK_0c4658f5;
      puVar2[2] = puVar2;
      func_0x0c0ffd9e(param_1,1,0xffffffff);
      func_0x0c0ffd16(param_1,0xfffffffe);
      func_0x0c0ffd9e(param_1,1);
      FUN_0c3e8ca8(param_1);
      func_0x0c0ffd16(param_1,0xfffffffe);
      return 1;
    }
    uVar3 = 2;
    uVar4 = 0x2c759aca;
  }
  uVar3 = func_0x0c105334(param_1,uVar3,uVar4);
  return uVar3;
}


