// FUN_0c09d600 @ 0xc09d600  (thumb)

undefined4 FUN_0c09d600(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    *(undefined1 *)(param_2 + 4) = 6;
    *(undefined4 *)(param_2 + 0x2c) = 0;
    *(undefined4 *)(param_2 + 0x30) = 0;
    *(undefined1 *)(param_2 + 0x20) = 2;
    *(int *)(param_2 + 0x24) = param_1;
    *(undefined4 *)(param_2 + 0x34) = 0;
    *(undefined4 *)(param_2 + 0xb8) = 0;
    *(undefined4 *)(param_2 + 0xcc) = 0;
    *(int *)(param_2 + 0x28) = param_4;
    *(undefined4 *)(param_2 + 0xbc) = param_3;
    if (param_4 == 0) {
      FUN_0c09cea0(param_2 + 0xf0);
      uVar1 = *(undefined4 *)(param_2 + 0x2c);
    }
    else {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      FUN_0c096d40(param_1,param_2 + 0xf0,1,&UNK_0c11cea1,&UNK_0c11b9c1);
      uVar1 = 0;
    }
  }
  return uVar1;
}


