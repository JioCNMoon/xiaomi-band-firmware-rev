// FUN_0c4cb390 @ 0xc4cb390  (thumb)

undefined4 FUN_0c4cb390(uint param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(iRam200aef44 + 4);
  iVar1 = iRam200aef44;
  if (iRam200aef44 != 0x200aef40) {
    do {
      iVar3 = iVar2;
      iVar2 = *(int *)(iVar1 + 0xc);
      if (*(ushort *)(iVar2 + 6) == param_1) {
        if (param_2 == (int *)0x0) {
          return 0xffffffff;
        }
        if (*(char *)(iVar2 + 0x47) == '\0') {
          return 0xffffffff;
        }
        iVar1 = 0;
        for (iVar3 = *(int *)(*(int *)(iVar2 + 0x24) + 4); *(int *)(iVar2 + 0x24) != iVar3;
            iVar3 = *(int *)(iVar3 + 4)) {
          iVar1 = iVar1 + 1;
        }
        *param_2 = iVar1;
        return 0;
      }
      iVar2 = *(int *)(iVar3 + 4);
      iVar1 = iVar3;
    } while (iVar3 != 0x200aef40);
  }
  return 0xffffffff;
}


