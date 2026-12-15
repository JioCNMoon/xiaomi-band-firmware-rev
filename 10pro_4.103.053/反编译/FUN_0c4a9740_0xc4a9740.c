// FUN_0c4a9740 @ 0xc4a9740  (thumb)

undefined4 FUN_0c4a9740(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)param_1[0x2f];
  if (param_2 == 0) {
    puVar3 = puVar2;
    if (puVar2 != (undefined4 *)param_1[0x30]) {
      do {
        while( true ) {
          piVar5 = (int *)*puVar3;
          if (*(code **)(*param_1 + 0x18) == (code *)0xc4a75cd) break;
          (**(code **)(*param_1 + 0x18))(param_1,piVar5);
          puVar2 = (undefined4 *)param_1[0x30];
          puVar3 = (undefined4 *)param_1[0x2f];
          if ((undefined4 *)param_1[0x2f] == puVar2) goto LAB_0c4a978a;
        }
        iVar1 = (**(code **)(*piVar5 + 8))(piVar5);
        if (iVar1 == 0x31) {
          FUN_0c4a7558(param_1,piVar5);
        }
        puVar2 = (undefined4 *)param_1[0x30];
        puVar3 = (undefined4 *)param_1[0x2f];
      } while ((undefined4 *)param_1[0x2f] != puVar2);
    }
  }
  else {
    puVar3 = puVar2;
    if (puVar2 != (undefined4 *)param_1[0x30]) {
      do {
        piVar5 = (int *)*puVar3;
        pcVar4 = *(code **)(*param_1 + 0x18);
        if (pcVar4 == (code *)0xc4a75cd) {
          iVar1 = (**(code **)(*piVar5 + 8))(piVar5);
          if (iVar1 == 0x31) {
            FUN_0c4a7558(param_1,piVar5);
          }
        }
        else {
          (*pcVar4)(param_1,piVar5,*param_1,pcVar4,param_4);
        }
        (**(code **)(*piVar5 + 0x20))(piVar5,1);
        puVar2 = (undefined4 *)param_1[0x30];
        puVar3 = (undefined4 *)param_1[0x2f];
      } while ((undefined4 *)param_1[0x2f] != puVar2);
    }
  }
LAB_0c4a978a:
  piVar5 = (int *)param_1[6];
  param_1[0x30] = (int)puVar2;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x18))(piVar5,param_1);
  }
  if (*(code **)(*param_1 + 0x48) == (code *)0xc4a9711) {
    FUN_0c436554();
    if (param_1[2] != 0) {
      func_0x0c597748();
      param_1[2] = 0;
      param_1[0x2b] = 0;
    }
    if ((int *)param_1[0x2e] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x2e] + 4))();
      param_1[0x2e] = 0;
    }
  }
  else {
    (**(code **)(*param_1 + 0x48))(param_1);
  }
  if (*(code **)(*param_1 + 4) != (code *)0xc4a767d) {
    (**(code **)(*param_1 + 4))(param_1);
    return 0;
  }
  iVar1 = param_1[0x2f];
  *param_1 = 0x2cdb13b8;
  if (iVar1 != 0) {
    param_1[0x30] = iVar1;
    FUN_0c9c1eac(iVar1,param_1[0x31] - iVar1);
  }
  FUN_0c447cf0(param_1);
  FUN_0c9c1eac(param_1,0xd8);
  return 0;
}


