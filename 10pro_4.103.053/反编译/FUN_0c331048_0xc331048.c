// FUN_0c331048 @ 0xc331048  (thumb)

int FUN_0c331048(int param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 param_5)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  
  *param_4 = 0;
  if (param_3 == 0) {
    iVar3 = -3;
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    if ((*param_2 != 0) && (param_2[6] != 0)) {
      (**(code **)(*param_2 + 0x10))();
    }
    puVar1 = (undefined1 *)FUN_0c32e4c0(param_2,iVar3 + 4);
    if ((*param_2 != 0) && (param_2[6] != 0)) {
      (**(code **)(*param_2 + 0x18))();
    }
    if (puVar1 == (undefined1 *)0x0) {
      iVar3 = -1;
    }
    else {
      uVar2 = *(uint *)(param_1 + 8);
      puVar4 = puVar1 + uVar2 + 4;
      if ((((puVar1 < puVar4) && (*puVar1 = 0, puVar1 + 1 < puVar4)) &&
          (puVar1[1] = 0, puVar1 + 2 < puVar4)) && (puVar1[2] = 0, puVar1 + 3 < puVar4)) {
        puVar4 = puVar1;
        do {
          puVar4[3] = 0;
          if (((puVar4 == puVar1 + (uVar2 + 3 & 0xfffffffc)) ||
              (puVar4[4] = 0, puVar4 == puVar1 + (uVar2 + 2 & 0xfffffffc))) ||
             (puVar4[5] = 0, puVar4 == puVar1 + (uVar2 + 1 & 0xfffffffc))) break;
          puVar4[6] = 0;
          puVar4 = puVar4 + 4;
        } while (puVar4 != puVar1 + (uVar2 & 0xfffffffc) + 4);
      }
      iVar3 = (**(code **)(param_1 + 0x10))(param_1,param_3,puVar1,param_5);
      if (iVar3 != 0) {
        FUN_0c32fbc0(param_2,puVar1);
        puVar1 = (undefined1 *)0x0;
      }
      *param_4 = puVar1;
    }
  }
  return iVar3;
}


