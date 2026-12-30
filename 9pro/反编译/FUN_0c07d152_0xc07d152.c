// FUN_0c07d152 @ 0xc07d152  (thumb)

int FUN_0c07d152(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  while( true ) {
    if (*param_1 < 1) {
      return 0;
    }
    iVar1 = FUN_0c06f898(param_1 + 5);
    if (iVar1 == 0) break;
    uVar4 = param_1[6];
    uVar5 = param_1[7] - uVar4 * ((uint)param_1[7] / uVar4);
    uVar6 = 0;
    uVar7 = param_1[8] - uVar4 * ((uint)param_1[8] / uVar4);
    iVar1 = param_1[5];
    if (uVar5 < uVar7) {
      uVar4 = uVar4 - uVar7;
    }
    else {
      uVar4 = uVar5 - uVar7;
    }
    for (; uVar6 < uVar4; uVar6 = uVar6 + iVar2) {
      iVar2 = FUN_0c2ff0fc(*param_1,uVar6 + uVar7 + iVar1,uVar4 - uVar6);
      if (iVar2 < 0) {
        piVar3 = (int *)nfc_app_bridge_sem_timedwait();
        return -*piVar3;
      }
    }
    param_1[8] = param_1[8] + uVar4;
  }
  return 0;
}


