// FUN_0c0833bc @ 0xc0833bc  (thumb)

int FUN_0c0833bc(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_80 [112];
  
  FUN_0c068350(auStack_80,0x70,0x2c5ea4cf,*(undefined4 *)*param_1,param_1[1]);
  iVar1 = clearExcept(auStack_80,0x400);
  iVar2 = iVar1;
  if (-1 < iVar1) {
    iVar2 = FUN_0c08337c(iVar1,param_2);
    FUN_0c083370(iVar1);
  }
  return iVar2;
}


