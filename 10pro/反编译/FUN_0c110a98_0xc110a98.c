// FUN_0c110a98 @ 0xc110a98  (thumb)

int FUN_0c110a98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 auStack_48 [2];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = uRam200b24d4;
  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar2 = FUN_0c1267c4();
  iVar3 = FUN_0c1106b0(auStack_48,param_1,param_2,uVar2,&uStack_8);
  if (-1 < iVar3) {
    iVar3 = FUN_0c0f9128(uVar1,uStack_38,auStack_48[0],0,uStack_40,uStack_34,0,0);
    if (-1 < iVar3) {
      return iVar3;
    }
    FUN_0c10ec54(auStack_48);
  }
  piVar4 = (int *)FUN_0c1245bc();
  *piVar4 = -iVar3;
  return -1;
}


