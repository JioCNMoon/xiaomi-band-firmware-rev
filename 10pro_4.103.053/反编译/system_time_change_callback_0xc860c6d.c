// system_time_change_callback @ 0xc860c6d  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_time_change_callback(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  func_0x0ca4ef40(6,0,_DAT_0c860d44,_DAT_0c860d40,_DAT_0c860d3c,param_1,param_2,param_3);
  iVar3 = func_0x0c597140(param_1,_DAT_0c860d48);
  piVar2 = _DAT_0c860d4c;
  piVar5 = (int *)*_DAT_0c860d4c;
  if (iVar3 == 0) {
    while( true ) {
      if (piVar5 == _DAT_0c860d4c) {
        return;
      }
      if (*(char *)(piVar5 + 0x12) != '\0') break;
      piVar5 = (int *)*piVar5;
    }
    cVar1 = *(char *)((int)piVar5 + 0x49);
  }
  else {
    if (piVar5 == _DAT_0c860d4c) {
      return;
    }
    iVar3 = func_0x0c597140(piVar5 + 2,param_1);
    while (iVar3 != 0) {
      piVar5 = (int *)*piVar5;
      if (piVar5 == piVar2) {
        return;
      }
      iVar3 = func_0x0c597140(piVar5 + 2,param_1);
    }
    if (piVar5 == (int *)0x0) {
      return;
    }
    cVar1 = *(char *)((int)piVar5 + 0x49);
  }
  if (cVar1 == '\0') {
    if (param_3 == 0) goto LAB_0c860cd6;
    uVar4 = 1;
    if (param_2 != 0) {
LAB_0c860d26:
      func_0x0c860af0(_DAT_0c860d48,uVar4);
      *(char *)(piVar5 + 0x12) = (char)param_2;
      *(char *)((int)piVar5 + 0x49) = (char)param_3;
      return;
    }
  }
  else {
    if (param_3 != 0) goto LAB_0c860cd6;
    if (param_2 != 0) {
      uVar4 = 0;
      goto LAB_0c860d26;
    }
    uVar4 = 0;
  }
  func_0x0c860af0(piVar5 + 2,uVar4);
LAB_0c860cd6:
  *(char *)(piVar5 + 0x12) = (char)param_2;
  *(char *)((int)piVar5 + 0x49) = (char)param_3;
  return;
}


