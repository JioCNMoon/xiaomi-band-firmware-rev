// FUN_0c32cf78 @ 0xc32cf78  (thumb)

void FUN_0c32cf78(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c32ce24(param_3);
  if (iVar1 != 0) {
    if (*(short *)(iVar1 + 0xc) == -1) {
      if (param_3 == 0) {
        for (iVar1 = *(int *)(*piRam200d4e84 + 0x14); iVar1 != 0; iVar1 = *(int *)(iVar1 + -4)) {
          if ((int)((uint)*(ushort *)(*(int *)(iVar1 + 4) + 0x50) << 0x17) < 0) {
            FUN_0c310524();
            break;
          }
        }
      }
      else {
        FUN_0c323a40(iVar1,1,0,0xffff,param_4);
      }
    }
    else {
      FUN_0c3104f0(*(short *)(iVar1 + 0xc));
    }
  }
  FUN_0c070790(param_3);
  return;
}


