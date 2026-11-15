//  @ 0xc2924b6  (thumb)

void FUN_0c2924b6(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_1;
  for (iVar4 = 0; iVar4 != param_2; iVar4 = iVar4 + 1) {
    if (*(int *)(iVar3 + 0x24) != 0) {
      func_0x0c070790();
    }
    if (*(int *)(iVar3 + 0x20) != 0) {
      func_0x0c070790();
    }
    for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(iVar3 + 0x32); iVar5 = iVar5 + 1) {
      if (*(int *)(*(int *)(iVar3 + 0x34) + iVar5 * 4) != 0) {
        func_0x0c070790();
      }
    }
    for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(iVar3 + 0x4c); iVar5 = iVar5 + 1) {
      iVar2 = iVar5 * 0x24;
      func_0x0c070790(*(undefined4 *)(*(int *)(iVar3 + 0x50) + iVar2));
      func_0x0c070790(*(undefined4 *)(*(int *)(iVar3 + 0x50) + iVar2 + 8));
      func_0x0c070790(*(undefined4 *)(*(int *)(iVar3 + 0x50) + iVar2 + 0x18));
    }
    if ((*(short *)(iVar3 + 0x38) != 0) && (*(int *)(iVar3 + 0x3c) != 0)) {
      iVar5 = 0;
      while( true ) {
        iVar2 = *(int *)(iVar3 + 0x3c);
        if ((int)(uint)*(ushort *)(iVar3 + 0x38) <= iVar5) break;
        iVar1 = iVar5 * 0xc;
        if (*(int *)(iVar2 + iVar1) != 0) {
          func_0x0c070790();
          *(undefined4 *)(iVar2 + iVar1) = 0;
        }
        if (*(int *)(iVar2 + iVar1 + 4) != 0) {
          func_0x0c070790();
          *(undefined4 *)(iVar2 + iVar1 + 4) = 0;
        }
        iVar5 = iVar5 + 1;
      }
      if (iVar2 != 0) {
        func_0x0c070790(iVar2);
        *(undefined4 *)(iVar3 + 0x3c) = 0;
      }
    }
    if ((*(char *)(iVar3 + 0x5a) != '\0') && (*(int *)(iVar3 + 0x60) != 0)) {
      FUN_0c292430(iVar3);
    }
    iVar3 = iVar3 + 0x68;
  }
  func_0x0c070790(param_1);
  return;
}


