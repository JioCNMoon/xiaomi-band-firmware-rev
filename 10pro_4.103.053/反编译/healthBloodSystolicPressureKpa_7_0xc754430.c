// healthBloodSystolicPressureKpa_7 @ 0xc754430  (thumb)

void healthBloodSystolicPressureKpa_7(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc57868,0x2cc87ddc,0x2cddaa80);
  }
  else {
    puVar2 = (undefined4 *)FUN_0c7540f4(param_3);
    if (puVar2 != (undefined4 *)0x0) {
      cVar1 = *(char *)(puVar2 + 4);
      if (cVar1 != '\0') {
        cVar1 = '\x01';
      }
      FUN_0c5f7534(param_2,*puVar2,puVar2[1],puVar2[2],0,cVar1);
      func_0x0c5964a8(param_2,&UNK_0c7544a5);
      (*(code *)0x2c6c0d)(param_2,&UNK_0c7544a5,7,param_3);
      return;
    }
  }
  return;
}


