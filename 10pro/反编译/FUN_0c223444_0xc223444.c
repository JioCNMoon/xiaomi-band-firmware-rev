// FUN_0c223444 @ 0xc223444  (thumb)

undefined4
FUN_0c223444(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int param_8)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    *(undefined4 *)(param_2 + 0xc0) = param_4;
    *(undefined4 *)(param_2 + 0xbc) = param_3;
    *(undefined4 *)(param_2 + 0x108) = param_7;
    *(undefined1 *)(param_2 + 0x20) = 5;
    *(undefined1 *)(param_2 + 4) = 6;
    *(undefined4 *)(param_2 + 0xd0) = param_5;
    *(undefined4 *)(param_2 + 0xd4) = param_6;
    *(int *)(param_2 + 0x24) = param_1;
    *(int *)(param_2 + 0x28) = param_8;
    *(undefined4 *)(param_2 + 0x30) = 0;
    *(undefined4 *)(param_2 + 0x34) = 0;
    *(undefined4 *)(param_2 + 0x2c) = 0;
    *(undefined4 *)(param_2 + 0xb8) = 0;
    *(undefined4 *)(param_2 + 0xcc) = 0;
    if (param_8 == 0) {
      FUN_0c2221ac(param_2 + 0xf0);
      return *(undefined4 *)(param_2 + 0x2c);
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    FUN_0c221150(param_1,param_2 + 0xf0,1,&UNK_0c2e21ad,&UNK_0c2e1cd5);
    uVar1 = 0;
  }
  return uVar1;
}


