// FUN_0c1266bc @ 0xc1266bc  (thumb)

undefined4 FUN_0c1266bc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_3 == 0) {
    uVar1 = 0xfffffffe;
  }
  else {
    if (*(int *)(param_4 + 0x28) == 0) {
      iVar2 = FUN_0c064ea8(*(undefined4 *)(param_4 + 0x14),0x2c65c1cc);
      *(int *)(param_4 + 0x28) = iVar2;
      if (iVar2 == 0) {
        return 0xffffffff;
      }
    }
    uVar1 = FUN_0c069f18(param_1,param_2,param_3,*(undefined4 *)(param_4 + 0x28));
  }
  return uVar1;
}


