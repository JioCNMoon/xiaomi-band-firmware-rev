// FUN_0c78c18c @ 0xc78c18c  (thumb)

void FUN_0c78c18c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc94a18,0x2cc946f0,0x2cde053c);
  }
  else {
    iVar1 = FUN_0ca27f7c(0x2cc94a38,0x1ff);
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_0ca40254();
      if (*piVar2 != 0x11) {
        puVar4 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc94a50,0x2cc946f0,0x2cde053c,0x2cc94a38,*puVar4);
        return;
      }
    }
    iVar1 = FUN_0c88eb6c(param_1,0x10);
    if (iVar1 != 0) {
      iVar3 = FUN_0ca46f2c(param_2,0x2cbc1f2c);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc94a9c,0x2cc946f0,0x2cde053c,param_2);
      }
      else {
        FUN_0ca47704(iVar1,1,0xc,iVar3);
        FUN_0ca47704(*(undefined4 *)(iVar1 + 0x10),1,*(undefined4 *)(iVar1 + 0xc),iVar3);
        FUN_0ca47014(iVar3);
      }
      FUN_0c88ebc8(iVar1);
      (*(code *)0x1c05d545)(param_2);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc94a78,0x2cc946f0,0x2cde053c,param_2);
  }
  return;
}


