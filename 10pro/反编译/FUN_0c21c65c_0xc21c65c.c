// FUN_0c21c65c @ 0xc21c65c  (FUN_0c3a2658)

int FUN_0c21c65c(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int in_r12;
  undefined4 uVar6;
  longlong lVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint auStack_20 [5];
  
  auStack_20[1] = 0;
  puVar8 = (undefined4 *)(param_1 * 0x10624dd3);
  auStack_20[0] = param_1 / 1000;
  auStack_20[2] = (param_1 % 1000) * 1000000;
  do {
    iVar2 = func_0x0c131690(auStack_20,auStack_20);
    if (iVar2 != -1) {
      if (iVar2 == 0) {
        return 0;
      }
      break;
    }
    piVar1 = (int *)func_0x0c1245bc();
  } while (*piVar1 == 4);
  uVar6 = 0xc21c6ad;
  lVar7 = func_0x0c124180(0x2cb3dcc4,0x69c,0);
  iVar5 = (int)((ulonglong)lVar7 >> 0x20);
  iVar2 = -(int)lVar7;
  if (lVar7 < 0x100000000) {
    uVar9 = 0x344f104;
    iVar4 = iVar5;
    uVar3 = func_0x0c1496e0(iVar2,iVar5,(int)puVar8 >> 1);
    iVar4 = func_0x0c1468c4(uVar3,iVar2,iVar5,0,puVar8,uVar9,iVar4,uVar6);
    if (iVar4 < iVar5) {
      *(undefined4 *)(iVar2 + iVar4 * 4) = 0;
    }
    return iVar4;
  }
  iVar2 = *(int *)(in_r12 + 0x88);
  if (((*(uint *)(in_r12 + 0x5c) & 3) == 0) && (iVar2 != -1)) {
    *(undefined4 *)(iVar5 + 4) = *puVar8;
    iVar2 = (*(code *)0x344f104)(iVar2,iVar5,iVar5 + 4);
    if (iVar2 != 0) {
      piVar1 = (int *)func_0x0c1245bc();
      return -*piVar1;
    }
    *puVar8 = *(undefined4 *)(iVar5 + 4);
    iVar2 = 0;
  }
  else {
    iVar2 = -9;
  }
  return iVar2;
}


