// healthBloodSystolicPressureKpa @ 0xc73d9fd  (thumb)

int healthBloodSystolicPressureKpa(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = func_0x0c8d8cd0();
  if (iVar1 == 0) {
    iVar1 = 5;
    iVar3 = 3;
  }
  else {
    iVar1 = 7;
    iVar3 = 5;
  }
  iVar2 = func_0x0c8d8f18();
  if (iVar2 == 0) {
    iVar1 = iVar3;
  }
  if (*(char *)(param_2 + 0x41) != '\0') {
    iVar1 = iVar1 + 2;
  }
  if (*(char *)(param_2 + 0x40) != '\0') {
    iVar1 = iVar1 + 2;
  }
  if (*(char *)(param_2 + 0x42) != '\0') {
    iVar1 = iVar1 + 2;
  }
  if (*(char *)(param_2 + 0x43) != '\0') {
    iVar1 = iVar1 + 2;
  }
  if (*(char *)(param_2 + 0x44) != '\0') {
    iVar1 = iVar1 + 2;
  }
  if (*(char *)(param_2 + 0x45) != '\0') {
    iVar1 = iVar1 + 2;
  }
  return iVar1;
}


