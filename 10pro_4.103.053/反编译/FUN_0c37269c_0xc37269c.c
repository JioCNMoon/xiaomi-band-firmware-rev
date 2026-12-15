// FUN_0c37269c @ 0xc37269c  (thumb)

undefined4 FUN_0c37269c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  pcVar1 = (char *)FUN_0c376acc(param_2 + 8,*(undefined4 *)(param_2 + 0x14),param_3,param_2,param_4)
  ;
  if (*pcVar1 == '\0') {
    pcVar1 = (char *)0x2cbe70b8;
  }
  iVar2 = func_0x0c5975d8(pcVar1);
  iVar2 = FUN_0c36f068(6,0xb,iVar2 + 4);
  if (iVar2 != 0) {
    uVar3 = func_0x0c5975d8(pcVar1);
    *(undefined4 *)(iVar2 + 0xc) = uVar3;
    func_0x0c595e30(iVar2 + 0x10,pcVar1);
    uVar3 = FUN_0c372660();
    FUN_0c36ed18(uVar3,iVar2,param_1);
    FUN_0c36f0a4(iVar2);
    return 0;
  }
  return 0xffffffff;
}


