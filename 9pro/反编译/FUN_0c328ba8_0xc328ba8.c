//  @ 0xc328ba8  (thumb)

void FUN_0c328ba8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c3270c4(param_1,(uint)(param_3 << 0x10) >> 0x18,4);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 8);
    if ((uint)(param_3 << 8) >> 0x18 == 2) {
      if ((*(char *)(param_4 + 2) != '\0') && (*(int *)(iVar2 + 0x24) != 0)) {
        func_0x0c070790();
        *(undefined4 *)(iVar2 + 0x24) = 0;
        *(undefined2 *)(iVar2 + 0x20) = 0;
      }
      FUN_0c328ad8(*(undefined4 *)(iVar1 + 0xc),iVar1,*(undefined1 *)(param_4 + 2));
    }
    else if (*(ushort *)(param_4 + 2) != 0) {
      iVar1 = func_0x0c071170((uint)*(ushort *)(iVar2 + 0x20) + (uint)*(ushort *)(param_4 + 2));
      if (*(int *)(iVar2 + 0x24) != 0) {
        func_0x0c4349f0(iVar1,*(int *)(iVar2 + 0x24),*(undefined2 *)(iVar2 + 0x20));
        func_0x0c070790(*(undefined4 *)(iVar2 + 0x24));
      }
      func_0x0c4349f0((uint)*(ushort *)(iVar2 + 0x20) + iVar1,param_4 + 7,
                      *(undefined2 *)(param_4 + 2));
      *(int *)(iVar2 + 0x24) = iVar1;
      *(short *)(iVar2 + 0x20) = *(short *)(iVar2 + 0x20) + *(short *)(param_4 + 2);
    }
  }
  func_0x0c070790(param_4);
  return;
}


