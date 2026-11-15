// minVisible @ 0xc22218c  (thumb)

void minVisible(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((*(uint *)(param_1 + 0x880) & 0xffff0000) != 0) {
    if (*(char *)(param_1 + 0x87c) == '\x02') {
      uVar3 = *(undefined4 *)(param_1 + 0x878);
      *(undefined1 *)(param_1 + 0x87c) = 1;
      uVar4 = *(undefined4 *)(param_1 + 0x874);
      func_0x0c1bbaba(uVar3,0x20000,param_3,1,param_4);
      func_0x0c45d264(uVar3,10);
      uVar1 = func_0x0c1ba64c(uVar4,0);
      uVar2 = func_0x0c1ba65a(uVar4,0);
      FUN_0c21f288(uVar3,uVar1);
      FUN_0c21f2b0(uVar3,uVar2);
      uVar1 = func_0x0c1bae24(uVar4,0);
      uVar2 = func_0x0c1bae32(uVar4,0);
      registerEvent(uVar3,uVar1);
      FUN_0c21f27c(uVar3,uVar2);
      FUN_0c2203e8(uVar3,uVar4);
      *(undefined4 *)(param_1 + 0x878) = 0;
      func_0x0c06b0e8(6,0x2c69ca1d,0x2c69c996,0x2c69e023);
    }
    FUN_0c221fa8(param_1,*(uint *)(param_1 + 0x880) & 0xfffeffff);
    FUN_0c220d40(param_1);
    *(undefined1 *)(param_1 + 0x87c) = 0;
  }
  return;
}


