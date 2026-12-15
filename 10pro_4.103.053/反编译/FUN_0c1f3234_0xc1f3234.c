// FUN_0c1f3234 @ 0xc1f3234  (thumb)

int FUN_0c1f3234(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined1 auStack_80 [32];
  int iStack_60;
  int iStack_5c;
  
  if (param_2 == 1) {
    iVar6 = *(int *)(param_1 + 0x34);
    uVar7 = 0x2cbd3f40;
    piVar5 = (int *)(param_1 + 0x34);
  }
  else {
    iVar6 = *(int *)(param_1 + 0x30);
    uVar7 = 0x2cbd3f14;
    piVar5 = (int *)(param_1 + 0x30);
  }
  if (iVar6 == 0) {
    iVar2 = FUN_0ca284b8(uVar7,1);
    if (iVar2 < 0) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cbd3f6c,0x2cd7bc28,uVar7,*puVar4);
    }
    else {
      uVar8 = FUN_0ca27958(iVar2,auStack_80);
      iVar1 = iStack_60;
      iVar3 = (int)((ulonglong)uVar8 >> 0x20);
      if ((-1 < (int)uVar8) && (iStack_5c != 0 || iStack_60 != 0)) {
        iVar3 = FUN_0ca57fd4(iStack_60);
        *piVar5 = iVar3;
        if (iVar3 != 0) {
          iVar6 = FUN_0ca28e80(iVar2,iVar3,iVar1);
          FUN_0ca2661c(iVar2);
          if (iVar6 >> 0x1f == iStack_5c && iVar6 == iStack_60) {
            return *piVar5;
          }
          FUN_0ca57f88(*piVar5);
          *piVar5 = 0;
          return 0;
        }
      }
      FUN_0ca2661c(iVar2,iVar3);
    }
  }
  return iVar6;
}


