// FUN_0c7b8220 @ 0xc7b8220  (thumb)

undefined4 FUN_0c7b8220(undefined4 param_1,undefined4 param_2)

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
    if (*(int *)(iVar4 + 0xa4) == 0) {
      return 0;
    }
    (**(code **)(iVar3 + 0xc0))(iVar3,param_1,param_2);
    iVar3 = FUN_0c7b0cb0();
    if (iVar3 != 0) {
      uVar2 = (*(code *)0x1c0653c5)(**(undefined4 **)(iVar3 + 0xa4));
      return uVar2;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc7b826c);
  (*pcVar1)();
}


