// FUN_0c1832dc @ 0xc1832dc  (thumb)

int FUN_0c1832dc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 auStack_1c [2];
  
  auStack_1c[0] = param_2;
  uVar4 = FUN_0c17fede(param_1 + 7,param_3);
  puVar1 = (undefined4 *)uVar4;
  if ((puVar1 == (undefined4 *)0x0) &&
     (puVar1 = (undefined4 *)
               (**(code **)(*param_1 + 0x4c))
                         (param_1,auStack_1c[0],(int)((ulonglong)uVar4 >> 0x20),param_5),
     puVar1 == (undefined4 *)0x0)) {
    FUN_0c06b0e8(3,0x2c6676f1,0x2c667670);
    iVar3 = 0;
  }
  else {
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *puVar1;
    }
    piVar2 = (int *)set_scroll_bar(puVar1 + 3,auStack_1c);
    iVar3 = *piVar2 + 1;
    *piVar2 = iVar3;
    if (iVar3 != 0) {
      iVar3 = 1;
    }
  }
  return iVar3;
}


