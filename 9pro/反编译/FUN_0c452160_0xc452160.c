// FUN_0c452160 @ 0xc452160  (thumb)

undefined4
FUN_0c452160(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  if ((((param_2 == 0) && (param_4 == 0)) || (param_3 != 0)) && (iVar2 = *param_1, iVar2 != 0)) {
    if (param_4 == 0) {
      param_4 = FUN_0c0a73ec(param_2);
      if (param_4 == 0) goto LAB_0c4521a8;
    }
    pcVar3 = *(code **)(iVar2 + 0x14);
    if (pcVar3 == (code *)0x0) {
      uVar1 = 0xffffc100;
    }
    else {
      uVar1 = (*pcVar3)(param_1[1],param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    }
  }
  else {
LAB_0c4521a8:
    uVar1 = 0xffffc180;
  }
  return uVar1;
}


