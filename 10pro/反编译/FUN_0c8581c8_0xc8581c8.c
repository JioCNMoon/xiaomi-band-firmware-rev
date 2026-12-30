// FUN_0c8581c8 @ 0xc8581c8  (thumb)

int FUN_0c8581c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar1 = FUN_0c12bc8c(2);
  iVar2 = FUN_0c12b9ac(uVar1,0x2cca5148,0x2cca5140);
  uVar1 = FUN_0c12bc8c(2);
  iVar3 = allocation(uVar1,param_1,&uStack_c);
  return iVar3 + iVar2;
}


