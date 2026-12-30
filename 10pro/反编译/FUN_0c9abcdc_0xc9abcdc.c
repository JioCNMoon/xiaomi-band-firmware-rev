// FUN_0c9abcdc @ 0xc9abcdc  (thumb)

undefined4 FUN_0c9abcdc(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  code *pcVar6;
  int iVar7;
  
  param_1 = param_1 + 4;
  piVar1 = (int *)func_0x0ca00d88(param_1);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  iVar7 = *piVar1;
  if (param_2 != 0) {
    while (iVar2 = func_0x0ca00a48(*(undefined4 *)(iVar7 + 8),param_2), iVar2 != 0) {
      piVar1 = (int *)func_0x0ca00330(param_1,piVar1);
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      iVar7 = *piVar1;
    }
  }
  pcVar6 = *(code **)(iVar7 + 0x1c);
  if (pcVar6 == (code *)0x0) goto LAB_0c9abd64;
  do {
    uVar3 = (*pcVar6)(iVar7);
    FUN_0c130d20(6,0x2ccac458,0x2ccabec8,0x2cdbb1f0,uVar3);
    while( true ) {
      (**(code **)(iRam200eb658 + 0x2c))(*piVar1,2);
      puVar4 = (undefined4 *)func_0x0ca00d88(piVar1 + 3);
      while (puVar4 != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)func_0x0ca00330(piVar1 + 3,puVar4);
        FUN_0c9ab9e8(*puVar4);
        puVar4 = puVar5;
      }
      if ((param_2 != 0) || (piVar1 = (int *)func_0x0ca00d88(param_1), piVar1 == (int *)0x0)) {
        return 1;
      }
      iVar7 = *piVar1;
      pcVar6 = *(code **)(iVar7 + 0x1c);
      if (pcVar6 != (code *)0x0) break;
LAB_0c9abd64:
      FUN_0c130d20(6,0x2ccac470,0x2ccabec8,0x2cdbb1f0,*(undefined2 *)(iVar7 + 0x10));
    }
  } while( true );
}


