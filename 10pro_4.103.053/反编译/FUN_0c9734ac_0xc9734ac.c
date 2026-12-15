// FUN_0c9734ac @ 0xc9734ac  (thumb)

uint FUN_0c9734ac(int param_1,short *param_2,uint param_3,uint *param_4,int param_5)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_19 [9];
  
  if ((((param_1 == 0) || (param_2 == (short *)0x0)) || (param_3 == 0)) ||
     ((param_4 == (uint *)0x0 || (param_5 == 0)))) {
    return 1;
  }
  *(bool *)param_5 = param_3 < *param_4;
  if (*param_4 <= param_3) {
    param_3 = *param_4;
  }
  *param_2 = (short)param_3;
  *param_4 = *param_4 - param_3;
  sVar1 = *param_2;
  if (cRam2011c1d4 == '\0') {
    auStack_19[0] = 0xc3;
    uVar2 = FUN_0c977798(0);
    uVar3 = FUN_0c9776a0(auStack_19,1);
    uVar4 = FUN_0c977694(1);
    uVar5 = FUN_0c977798(1);
    uVar6 = FUN_0c977694(2);
    uVar6 = uVar2 | uVar3 | uVar4 | uVar5 | uVar6;
    FUN_0c977694(200);
    cRam2011c1d4 = '\x01';
  }
  else {
    uVar6 = 0;
  }
  if ((param_1 != 0) && (sVar1 != 0)) {
    uVar2 = FUN_0c973c44(0xaaaa,param_1,sVar1);
    return uVar2 | uVar6;
  }
  return uVar6 | 1;
}


