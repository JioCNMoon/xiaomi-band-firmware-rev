// FUN_0c226cc8 @ 0xc226cc8  (thumb)

undefined4 FUN_0c226cc8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (param_2 == 0) {
      uVar1 = 0xffffffea;
    }
    else {
      func_0x0c4c8980(param_1,0,0x74);
      FUN_0c130d20(7,0x2cb3efc8,499,param_1,param_2);
      uVar1 = AlgoPedo();
      *(undefined4 *)(param_1 + 0x18) = uVar1;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      iVar2 = FUN_0c21cccc(param_1 + 0x58);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 4) = 0;
        *(int *)(param_1 + 0xc) = param_2;
        uVar1 = FUN_0c25f9e4(*(undefined4 *)(param_1 + 0x18),0x2776,0x2cb3eff0);
      }
      else {
        uVar1 = 0xffffffe4;
      }
    }
    return uVar1;
  }
  return 0xffffffea;
}


