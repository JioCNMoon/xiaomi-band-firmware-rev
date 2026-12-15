// FUN_0c282946 @ 0xc282946  (thumb)

int FUN_0c282946(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  int iVar2;
  
  param_6 = param_4;
  iVar1 = ps_record_2(1,0x70);
  if (iVar1 == 0) {
    return -0xc;
  }
  *(undefined4 *)(iVar1 + 0x58) = param_8;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(iVar1 + 0x6c) = param_9;
  *(undefined1 *)(iVar1 + 0x40) = 6;
  *(undefined4 *)(iVar1 + 0x68) = param_11;
  iVar2 = FUN_0ca4e878(param_1);
  *(int *)(iVar1 + 0x44) = iVar2;
  if (iVar2 != 0) {
    iVar2 = FUN_0ca57fd4(param_3 + 1);
    *(int *)(iVar1 + 0x48) = iVar2;
    if (iVar2 != 0) {
      func_0x0c595e30(iVar2,param_2,param_3);
      *(undefined1 *)(*(int *)(iVar1 + 0x48) + param_3) = 0;
      *(int *)(iVar1 + 0x4c) = param_3;
      iVar2 = FUN_0ca57fd4(param_7 + 1);
      *(int *)(iVar1 + 0x50) = iVar2;
      if (iVar2 != 0) {
        func_0x0c595e30(iVar2,param_6,param_7);
        *(undefined1 *)(*(int *)(iVar1 + 0x50) + param_7) = 0;
        *(int *)(iVar1 + 0x54) = param_7;
        iVar2 = FUN_0c27e734(param_10,iVar1,&UNK_0c282c39,0xc282351);
        if (iVar2 == 0) {
          return 0;
        }
        goto LAB_0c2829e4;
      }
    }
  }
  iVar2 = -0xc;
LAB_0c2829e4:
  FUN_0c2822e4(iVar1);
  FUN_0ca57f88(iVar1);
  return iVar2;
}


