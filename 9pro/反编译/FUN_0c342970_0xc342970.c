//  @ 0xc342970  (thumb)

int FUN_0c342970(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_0c342050();
  if (iVar2 == 0) {
    if ((param_2 != 0) && (param_3 != 0)) {
      uVar4 = func_0x0c071170(*(ushort *)(param_3 + 6) + 8);
      iVar2 = func_0x0c323db8(param_2);
      func_0x0c4349f0(uVar4,param_3,*(ushort *)(param_3 + 6) + 8);
      *(undefined4 *)(iVar2 + 0xc) = uVar4;
      cVar1 = func_0x0c323e7c(1,&UNK_0c3a674d,iVar2);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c6fe997,0);
    }
    iVar2 = -1;
  }
  else {
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 != 0) {
      func_0x0c06b0e8(3,0x2c6fe962);
    }
  }
  return iVar2;
}


