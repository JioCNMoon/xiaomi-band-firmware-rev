// FUN_0c62882a @ 0xc62882a  (thumb)

undefined4 FUN_0c62882a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c60c2f8(param_1,1,param_4);
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *puVar2 = 0;
  uVar3 = FUN_0c180398(iVar1);
  if (iVar1 != 0) {
    uVar3 = FUN_0c60c030();
    return uVar3;
  }
  FUN_0c609f3c(param_1,uVar3);
  return 1;
}


