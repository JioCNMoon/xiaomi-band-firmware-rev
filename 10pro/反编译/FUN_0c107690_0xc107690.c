// FUN_0c107690 @ 0xc107690  (FUN_0c3a2658)

undefined4 FUN_0c107690(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar5 = func_0x0c124180(0x2cb26390,0x173);
  *(int *)(param_2 + 0x38) = (int)uVar5;
  puStack_20 = &uStack_18;
  piVar4 = *(int **)((int)uVar5 + 0x14);
  uStack_18 = param_4;
  if (piVar4 != (int *)0x0) {
    iVar1 = func_0x0c4c8980((int)((ulonglong)uVar5 >> 0x20),0,0x68);
    uVar2 = 0x81b6;
    *(undefined4 *)(iVar1 + 8) = 0x8124;
    if (*(int *)(*(int *)(*piVar4 + 4) + 0xc) == 0) {
      uVar2 = 0x8124;
    }
    *(undefined4 *)(iVar1 + 8) = uVar2;
    return 0;
  }
  uVar2 = 0xc1076e3;
  iVar1 = func_0x0c124180(0x2cb26390,0x264);
  piVar4[0xe] = iVar1;
  piVar4 = *(int **)(iVar1 + 0x14);
  uStack_1c = uVar2;
  if (piVar4 != (int *)0x0) {
    uVar2 = (**(code **)(*(int *)(*piVar4 + 4) + 0x14))();
    return uVar2;
  }
  uVar2 = 0xc107705;
  iVar1 = func_0x0c124180(0x2cb26390,0x24b);
  piVar4[0xe] = iVar1;
  if (*(int **)(iVar1 + 0x14) == (int *)0x0) {
    func_0x0c124180(0x2cb26390,0x221,0,0,&puStack_20,uVar2);
  }
  else {
    pcVar3 = *(code **)(*(int *)(**(int **)(iVar1 + 0x14) + 4) + 0x10);
    if (pcVar3 != (code *)0x0) {
      uVar2 = (*pcVar3)();
      return uVar2;
    }
  }
  return 0xffffffda;
}


