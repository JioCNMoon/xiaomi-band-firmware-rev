// FUN_0c542a24 @ 0xc542a24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c542a24(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  if (param_1 == 0) {
    iVar4 = -0x16;
  }
  else {
    iVar1 = FUN_0ca284b8(param_1,0x401);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cc2ad98,_FUN_0c542af4,0x10a,param_1);
      piVar5 = (int *)FUN_0ca40254();
      return -*piVar5;
    }
    lVar6 = FUN_0ca27eb8(iVar1,2,0,0,2);
    iVar2 = (int)lVar6;
    if (lVar6 < 0) {
      FUN_0ca2661c(iVar1);
      piVar5 = (int *)FUN_0ca40254();
      return -*piVar5;
    }
    uVar7 = FUN_0ca57fd4(iVar2 + 1);
    iVar3 = (int)uVar7;
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc2adbc,_FUN_0c542af4,0x115,param_1);
      FUN_0ca2661c(iVar1);
      iVar4 = -0xc;
    }
    else {
      FUN_0ca27eb8(iVar1,(int)((ulonglong)uVar7 >> 0x20),0,0,0);
      iVar4 = FUN_0ca28e80(iVar1,iVar3,iVar2);
      *(undefined1 *)(iVar3 + iVar2) = 0;
      *param_2 = iVar3;
      FUN_0ca2661c(iVar1);
    }
  }
  return iVar4;
}


