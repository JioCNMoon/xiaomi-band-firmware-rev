// FUN_0c18e49c @ 0xc18e49c  (thumb)

int FUN_0c18e49c(int param_1,int param_2,int param_3,uint param_4,byte param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_34 [16];
  
  uVar3 = 0;
  iVar4 = param_2 + 0xc;
  do {
    bVar1 = (uVar3 & 0xff) == ((uint)param_5 << 0x19) >> 0x1a;
    iVar2 = FUN_0c18bac4(param_2,param_3,bVar1);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_0c18bac4(iVar4,param_3 + 0xc,bVar1);
    uVar3 = uVar3 + 1;
    param_3 = param_3 + 0x24;
    if (iVar2 != 0) {
      return iVar2;
    }
  } while (param_4 != uVar3);
  FUN_0c1846cc(auStack_34);
  uVar3 = FUN_0c184e54(iVar4,0);
  iVar2 = FUN_0c185344(auStack_34,param_1 + 4,iVar4);
  if (iVar2 != 0) {
    FUN_0c1846e4(auStack_34);
    return iVar2;
  }
  if (uVar3 != 0) {
    uVar3 = 1;
  }
  iVar4 = FUN_0c18bac4(iVar4,auStack_34,uVar3 & param_5 >> 7);
  FUN_0c1846e4(auStack_34);
  if (iVar4 != 0) {
    return iVar4;
  }
  iVar4 = FUN_0c184900(param_2 + 0x18,1);
  return iVar4;
}


