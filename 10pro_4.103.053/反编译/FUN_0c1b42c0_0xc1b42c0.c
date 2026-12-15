// FUN_0c1b42c0 @ 0xc1b42c0  (thumb)

undefined4 FUN_0c1b42c0(undefined4 *param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  if (*(char *)(param_1 + 2) == '\x13') {
    uVar3 = *param_1;
    uVar2 = param_1[1];
    uVar5 = FUN_0caa4820(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar1 = FUN_0ca9d8dc(uVar3,uVar2,(int)uVar5,uVar4);
    if (iVar1 == 0) {
      if (param_3 == 0) {
        return 0;
      }
      if (param_3 == 2) {
        uVar5 = FUN_0ca9d0a0((int)uVar5,uVar4,0,0x3ff00000);
      }
    }
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar3 = (undefined4)uVar5;
    iVar1 = FUN_0ca9d918(uVar3,uVar2,0,0xc3e00000);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_0ca9d8f0(uVar3,uVar2,0,0x43e00000);
    if (iVar1 == 0) {
      return 0;
    }
    uVar5 = FUN_0ca9de14(uVar3,uVar2);
    *param_2 = uVar5;
  }
  else {
    if (*(char *)(param_1 + 2) != '\x03') {
      return 0;
    }
    uVar3 = param_1[1];
    *(undefined4 *)param_2 = *param_1;
    *(undefined4 *)((int)param_2 + 4) = uVar3;
  }
  return 1;
}


