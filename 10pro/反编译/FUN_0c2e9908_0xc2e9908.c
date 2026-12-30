// FUN_0c2e9908 @ 0xc2e9908  (thumb)

void FUN_0c2e9908(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  if (piVar3 == (int *)0x0) {
    iVar1 = FUN_0c3042a4(3);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb5290c,0x2ccfe69c);
      return;
    }
  }
  else {
    bVar2 = *(byte *)((int)piVar3 + 0x24d);
    if (piVar3 == param_1) {
      *(byte *)((int)piVar3 + 0x24d) = bVar2 & 0xfe;
      bVar2 = bVar2 & 0xfe;
    }
    else if (param_1 == piVar3 + 0x31) {
      bVar2 = bVar2 & 0xfd;
      *(byte *)((int)piVar3 + 0x24d) = bVar2;
    }
    if (bVar2 == 0) {
      if ((code *)piVar3[0x95] != (code *)0x0) {
        (*(code *)piVar3[0x95])(piVar3);
      }
      iVar1 = FUN_0c3042a4(7);
      if (iVar1 != 0) {
        FUN_0c130d20(7,0x2cb52928,0x2ccfe69c,piVar3,param_4);
      }
      aod_alarm_cb(piVar3);
    }
  }
  return;
}


