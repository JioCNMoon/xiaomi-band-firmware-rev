// FUN_0c306d9c @ 0xc306d9c  (thumb)

void FUN_0c306d9c(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_0c2e8f68(param_2,&uStack_24);
  FUN_0c12a810(0x2cb59ec8,&uStack_24);
  piVar3 = (int *)report_screen_on_count_power_event(0x10);
  if (piVar3 == (int *)0x0) {
    FUN_0c12ab30(0x2cb59ef4);
  }
  else {
    iVar4 = *param_2;
    iVar2 = param_2[1];
    *piVar3 = (int)piRam200ca734;
    piVar3[1] = 0x200ca734;
    piVar3[2] = iVar4;
    *(short *)(piVar3 + 3) = (short)iVar2;
    *(undefined2 *)((int)piVar3 + 0xe) = 0x17;
    piVar1 = piRam200ca734 + 1;
    piRam200ca734 = piVar3;
    *piVar1 = (int)piVar3;
  }
  return;
}


