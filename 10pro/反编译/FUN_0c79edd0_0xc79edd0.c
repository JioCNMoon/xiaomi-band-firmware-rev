// FUN_0c79edd0 @ 0xc79edd0  (thumb)

void FUN_0c79edd0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 != 0) {
    if (param_3 == 2) {
      iVar1 = func_0x0c4c8a48(iVar4);
      if (iVar1 != 0) {
        iVar3 = 0;
        do {
          while( true ) {
            puVar2 = (undefined4 *)func_0x0c4c7c90(iVar4,iVar3);
            iVar3 = iVar3 + 1;
            if (((puVar2 == (undefined4 *)0x0) || ((undefined *)*puVar2 != &UNK_0c85e855)) ||
               (param_2 != puVar2[1])) break;
            if (puVar2[2] == 0x24) {
              return;
            }
            if (iVar1 == iVar3) goto LAB_0c79ee60;
          }
        } while (iVar1 != iVar3);
      }
LAB_0c79ee60:
      func_0x0c4c83f0(iVar4,&UNK_0c85e855,0x24,param_2);
    }
    else if ((param_3 == 3) && (iVar1 = func_0x0c4c8a48(iVar4), iVar1 != 0)) {
      iVar3 = 0;
      do {
        puVar2 = (undefined4 *)func_0x0c4c7c90(iVar4,iVar3);
        if (((puVar2 != (undefined4 *)0x0) && ((undefined *)*puVar2 == &UNK_0c85e855)) &&
           ((param_2 == puVar2[1] && (puVar2[2] == 0x24)))) {
          func_0x0c4c8ae0(iVar4,iVar3);
          return;
        }
        iVar3 = iVar3 + 1;
      } while (iVar1 != iVar3);
    }
  }
  return;
}


