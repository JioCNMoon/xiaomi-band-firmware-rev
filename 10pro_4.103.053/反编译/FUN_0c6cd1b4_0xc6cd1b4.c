// FUN_0c6cd1b4 @ 0xc6cd1b4  (thumb)

void FUN_0c6cd1b4(int param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_1 + 0xc);
  if (((iVar8 != 0) && (*(char *)(iVar8 + 0x20) != '\0')) && (*(int *)(iVar8 + 0xc) != 0)) {
    cVar2 = func_0x0c596428(param_2);
    iVar3 = func_0x0c596478(*(undefined4 *)(iVar8 + 0xc));
    if (0 < iVar3) {
      iVar7 = 0;
      do {
        while( true ) {
          iVar4 = func_0x0c597210(*(undefined4 *)(iVar8 + 0xc),iVar7);
          cVar1 = *(char *)(iVar4 + 0x18);
          uVar5 = func_0x0c597210(iVar4,0);
          uVar6 = func_0x0c597210(iVar4,1);
          if (cVar2 == cVar1) break;
          func_0x0c595f40();
          iVar7 = iVar7 + 1;
          func_0x0c595f40(uVar6,1);
          if (iVar7 == iVar3) {
            return;
          }
        }
        func_0x0c596678(uVar5,1);
        iVar7 = iVar7 + 1;
        func_0x0c596678(uVar6,1);
      } while (iVar7 != iVar3);
    }
  }
  return;
}


