// FUN_0c129f92 @ 0xc129f92  (thumb)

void FUN_0c129f92(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iStack_d0;
  undefined4 auStack_c4 [16];
  undefined1 auStack_84 [96];
  
  iStack_d0 = param_4;
  do {
    iVar1 = FUN_0c1468c4(param_1,auStack_c4,0x10,iStack_d0);
    if (iVar1 < 1) {
      return;
    }
    iVar4 = 0;
    iVar3 = 0;
    puVar5 = auStack_c4;
    do {
      iVar2 = FUN_0c12a8bc(auStack_84 + iVar3,0x59 - iVar3,0x2cb29dec,10,*puVar5);
      iVar3 = iVar3 + iVar2;
      if ((iVar1 + -1 == iVar4) ||
         ((iVar3 * -0x45d1745d + 0xba2e8b8U >> 3 | iVar3 * 0x60000000) < 0x2e8ba2f)) {
        FUN_0c130d20(1,0x2cb29df4,0x2ccc07ec,param_1,auStack_84);
        iVar3 = 0;
      }
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar1 != iVar4);
    iStack_d0 = iStack_d0 + iVar1;
  } while (iVar1 == 0x10);
  return;
}


