// FUN_0c3e1e14 @ 0xc3e1e14  (thumb)

void FUN_0c3e1e14(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  *(short *)(param_3 + 0x50) = *(short *)(param_3 + 0x50) + 1;
  iVar1 = FUN_0c3e1b14(param_3,0,1,*(undefined4 *)(param_3 + 0x10),param_4);
  if (iVar1 == 2) {
    if (*(ushort *)(param_3 + 0x50) < *(ushort *)(param_3 + 0x52)) {
      FUN_0c3de03c(param_3);
    }
  }
  return;
}


