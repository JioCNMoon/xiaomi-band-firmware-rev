// FUN_0c3479c4 @ 0xc3479c4  (thumb)

int FUN_0c3479c4(undefined4 *param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined2 uStack_1a;
  
  uStack_1a = 0;
  if (param_1[1] != 0) {
    FUN_0ca57f88();
  }
  iVar1 = FUN_0c347f24(*param_1);
  if (iVar1 != 0) {
    FUN_0c34805c(*param_1,0xc347969,&uStack_1a);
    *param_2 = uStack_1a;
    iVar1 = FUN_0ca57fd4();
    param_1[1] = iVar1;
    for (iVar2 = FUN_0c347f3c(*param_1); iVar2 != 0; iVar2 = FUN_0c347f5c(*param_1,iVar2)) {
      pbVar3 = (byte *)FUN_0c347f80(iVar2);
      func_0x0c595e30(iVar1,pbVar3,*pbVar3 + 1);
      iVar1 = iVar1 + *pbVar3 + 1;
    }
    iVar1 = param_1[1];
  }
  return iVar1;
}


