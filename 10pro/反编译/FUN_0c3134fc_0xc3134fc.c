// FUN_0c3134fc @ 0xc3134fc  (thumb)

int FUN_0c3134fc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar2 = -0x16;
  }
  else {
    iVar1 = FUN_0c110a98(param_1,0x406,0x1a4);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb5b6fc,0x2cd00b84,0x112,param_1);
      piVar3 = (int *)FUN_0c1245bc();
      return -*piVar3;
    }
    iVar2 = FUN_0c112640(iVar1,param_2,param_3);
    FUN_0c0f9e48(iVar1);
  }
  return iVar2;
}


