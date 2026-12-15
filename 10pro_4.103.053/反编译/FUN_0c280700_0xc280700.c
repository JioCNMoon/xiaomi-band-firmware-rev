// FUN_0c280700 @ 0xc280700  (thumb)

undefined4
FUN_0c280700(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0) {
    *(undefined1 *)(param_2 + 4) = 6;
    *(int *)(param_2 + 0x24) = param_1;
    *(int *)(param_2 + 0x28) = param_6;
    *(undefined1 *)(param_2 + 0x20) = 0x1d;
    *(undefined4 *)(param_2 + 0x2c) = 0;
    *(undefined4 *)(param_2 + 0xd8) = 0;
    *(undefined4 *)(param_2 + 0xec) = 0;
    *(undefined4 *)(param_2 + 0x30) = 0;
    *(undefined4 *)(param_2 + 0x34) = 0;
    if (param_5 < 8) {
      if (param_6 == 0) {
        *(undefined4 *)(param_2 + 0x34) = param_3;
        *(undefined4 *)(param_2 + 0xd8) = param_4;
        *(uint *)(param_2 + 0xe0) = param_5;
        FUN_0c27f61c(param_2 + 0x110);
        return *(undefined4 *)(param_2 + 0x2c);
      }
      iVar1 = func_0x0c5975d8(param_3);
      iVar1 = iVar1 + 1;
      iVar2 = func_0x0c5975d8(param_4);
      iVar3 = FUN_0c27adf4(iVar1 + iVar2 + 1);
      *(int *)(param_2 + 0x34) = iVar3;
      if (iVar3 != 0) {
        *(int *)(param_2 + 0xd8) = iVar3 + iVar1;
        func_0x0c595e30(iVar3,param_3,iVar1);
        func_0x0c595e30(*(undefined4 *)(param_2 + 0xd8),param_4,iVar2 + 1);
        *(uint *)(param_2 + 0xe0) = param_5;
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        FUN_0c27e320(param_1,param_2 + 0x110,1,0xc27f61d,0xc27f1c5);
        return 0;
      }
      return 0xfffffff4;
    }
  }
  return 0xffffffea;
}


