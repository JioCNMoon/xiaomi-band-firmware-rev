// healthBloodSystolicPressureKpa_8 @ 0xc75b760  (thumb)

void healthBloodSystolicPressureKpa_8(int param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc57868,0x2cc87ddc,0x2cddb050);
    return;
  }
  iVar2 = FUN_0c75b430();
  if (iVar2 == 0) {
    if (param_3 != 0) {
      uVar3 = 1;
      goto LAB_0c75b7d6;
    }
    puVar4 = (undefined4 *)0x200e24c8;
  }
  else {
    if (1 < param_3) {
      uVar3 = 2;
LAB_0c75b7d6:
      FUN_0ca4ef40(3,0,0x2cc89d50,0x2cc87ddc,0x2cddafe8,param_3,uVar3);
      return;
    }
    puVar4 = (undefined4 *)(param_3 * 0x1c + 0x200e2490);
  }
  cVar1 = *(char *)(puVar4 + 4);
  if (cVar1 != '\0') {
    cVar1 = '\x01';
  }
  FUN_0c5f7534(param_2,*puVar4,puVar4[1],puVar4[2],0,cVar1);
  func_0x0c5964a8(param_2,&UNK_0c75bc41);
  (*(code *)0x2c6c0d)(param_2,&UNK_0c75bc41,7,puVar4[3]);
  return;
}


