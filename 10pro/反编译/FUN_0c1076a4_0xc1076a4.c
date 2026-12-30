// FUN_0c1076a4 @ 0xc1076a4  (thumb)

undefined4 FUN_0c1076a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  piVar4 = *(int **)(param_1 + 0x14);
  uStack_10 = param_4;
  if (piVar4 != (int *)0x0) {
    iVar1 = func_0x0c4c8980(param_2,0,0x68);
    uVar2 = 0x81b6;
    *(undefined4 *)(iVar1 + 8) = 0x8124;
    if (*(int *)(*(int *)(*piVar4 + 4) + 0xc) == 0) {
      uVar2 = 0x8124;
    }
    *(undefined4 *)(iVar1 + 8) = uVar2;
    return 0;
  }
  uVar2 = 0xc1076e3;
  iVar1 = FUN_0c124180(0x2cb26390,0x264);
  piVar4[0xe] = iVar1;
  piVar4 = *(int **)(iVar1 + 0x14);
  puStack_18 = &uStack_10;
  uStack_14 = uVar2;
  if (piVar4 != (int *)0x0) {
    uVar2 = (**(code **)(*(int *)(*piVar4 + 4) + 0x14))();
    return uVar2;
  }
  uVar2 = 0xc107705;
  iVar1 = FUN_0c124180(0x2cb26390,0x24b);
  piVar4[0xe] = iVar1;
  if (*(int **)(iVar1 + 0x14) == (int *)0x0) {
    FUN_0c124180(0x2cb26390,0x221,0,0,&puStack_18,uVar2);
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


