// FUN_0c29bd3c @ 0xc29bd3c  (thumb)

int FUN_0c29bd3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam200b9684;
  iVar4 = iRam200b9684 + 0xa0e;
  for (iVar3 = 0; (iVar3 < (int)(uint)*(ushort *)(iVar1 + 0xa0c) && (iVar3 != 10));
      iVar3 = iVar3 + 1) {
    iVar2 = FUN_0c29bd10(iVar4,param_1,param_3,(uint)*(ushort *)(iVar1 + 0xa0c),param_4);
    if (iVar2 == 0) {
      return iVar4;
    }
    iVar4 = iVar4 + 0x62;
  }
  return 0;
}


