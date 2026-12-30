// FUN_0c2236d0 @ 0xc2236d0  (thumb)

undefined4
FUN_0c2236d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,int param_6)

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
    *(undefined4 *)(param_2 + 0xb8) = 0;
    *(undefined4 *)(param_2 + 0xcc) = 0;
    *(undefined4 *)(param_2 + 0x30) = 0;
    *(undefined4 *)(param_2 + 0x34) = 0;
    if (param_5 < 8) {
      if (param_6 == 0) {
        *(undefined4 *)(param_2 + 0x34) = param_3;
        *(undefined4 *)(param_2 + 0xb8) = param_4;
        *(uint *)(param_2 + 0xc0) = param_5;
        FUN_0c2221ac(param_2 + 0xf0);
        return *(undefined4 *)(param_2 + 0x2c);
      }
      iVar1 = func_0x0c4c85b0(param_3);
      iVar1 = iVar1 + 1;
      iVar2 = func_0x0c4c85b0(param_4);
      iVar3 = FUN_0c21e0e8(iVar1 + iVar2 + 1);
      *(int *)(param_2 + 0x34) = iVar3;
      if (iVar3 != 0) {
        *(int *)(param_2 + 0xb8) = iVar3 + iVar1;
        func_0x0c4c8db0(iVar3,param_3,iVar1);
        func_0x0c4c8db0(*(undefined4 *)(param_2 + 0xb8),param_4,iVar2 + 1);
        *(uint *)(param_2 + 0xc0) = param_5;
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        FUN_0c221150(param_1,param_2 + 0xf0,1,&UNK_0c2e21ad,&UNK_0c2e1cd5);
        return 0;
      }
      return 0xfffffff4;
    }
  }
  return 0xffffffea;
}


