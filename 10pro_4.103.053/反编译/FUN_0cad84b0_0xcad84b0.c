// FUN_0cad84b0 @ 0xcad84b0  (thumb)

int FUN_0cad84b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0c561638(4,0x2ce19df2,0x2ce19e25,(int)cRam2ce47c6c,0x2ce19df2);
  }
  else {
    iVar1 = FUN_0cad8734();
    if (iVar1 != 0) {
      uVar2 = FUN_0cad8994(param_1);
      iVar3 = param_1 + 0x2dc4;
      FUN_0cad9fb8(iVar3,uVar2);
      FUN_0cad9fb8(iVar3,uVar2);
      iVar3 = FUN_0cada068(iVar3);
      if (iVar3 == *(char *)(param_1 + 0x2dec)) {
        return iVar1;
      }
      FUN_0c561638(2,0x2ce19df2,0x2ce19e2f,(int)cRam2ce47c6a,0x2ce19df2,
                   (int)*(char *)(param_1 + 0x2dec),iVar3);
      *(char *)(param_1 + 0x2dec) = (char)iVar3;
      return iVar1;
    }
  }
  return 0;
}


