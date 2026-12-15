// FUN_0c7b8300 @ 0xc7b8300  (thumb)

undefined4 FUN_0c7b8300(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_0c7b0cb0();
  if (((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 4), iVar3 == 0)) ||
     (iVar4 = FUN_0c7b0cb0(), iVar4 == 0)) {
    return 0;
  }
  iVar4 = FUN_0c7b0cb0();
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0xb0) == 0) {
      return 0;
    }
    (**(code **)(iVar3 + 0xd4))(iVar3,param_1);
    iVar3 = FUN_0c7b0cb0();
    if (iVar3 != 0) {
      uVar2 = (*(code *)0x1c06529d)(**(undefined4 **)(iVar3 + 0xb0));
      return uVar2;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc7b8348);
  (*pcVar1)();
}


