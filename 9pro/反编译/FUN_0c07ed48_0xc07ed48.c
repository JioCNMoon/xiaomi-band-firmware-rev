//  @ 0xc07ed48  (thumb)

int FUN_0c07ed48(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined1 auStack_12c [264];
  
  piVar6 = *(int **)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x1c) == 0) {
    if (0 < *piVar6) {
      if (piVar6[0x14] != 0) {
        FUN_0c06b56e(piVar6 + 10);
        iVar1 = FUN_0c07d152(piVar6);
        func_0x0c03cc28(piVar6 + 10);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
      func_0x0c2fdba4(*piVar6);
    }
    puVar7 = (undefined1 *)(param_1 + 0x20);
    if (piVar6[3] != 0) {
      iVar1 = func_0x0c434888();
      iVar2 = FUN_0c066608(puVar7,piVar6[3],iVar1);
      if (iVar2 == 0) {
        puVar7 = puVar7 + iVar1;
      }
    }
    if (piVar6[4] != 0) {
      uVar3 = func_0x0c434888(puVar7);
      uVar4 = func_0x0c434888(piVar6[4]);
      if (uVar4 < uVar3) {
        iVar1 = func_0x0c434c78(puVar7 + (uVar3 - uVar4),piVar6[4]);
        if (iVar1 == 0) {
          puVar7[uVar3 - uVar4] = 0;
        }
      }
    }
    if (piVar6[1] != 0) {
      FUN_0c068350(auStack_12c,0x101,0x2c70ab86,piVar6[1],puVar7);
      puVar7 = auStack_12c;
    }
    iVar1 = func_0x0c2fe30c(puVar7,6,0x1ff);
    *piVar6 = iVar1;
    if (iVar1 < 0) {
      piVar6 = (int *)nfc_app_bridge_sem_timedwait();
      iVar1 = -*piVar6;
    }
    else {
      piVar6[2] = 0;
      iVar1 = 0;
    }
  }
  else {
    if (*(int *)(param_1 + 0x1c) == 1) {
      uVar4 = *(uint *)(param_1 + 0x18);
      uVar3 = piVar6[0x14];
      iVar1 = *(int *)(param_1 + 0x14);
      if (*(uint *)(param_1 + 0x120) < piVar6[2] + uVar4) {
        uVar4 = *(uint *)(param_1 + 0x120) - piVar6[2];
      }
      if (uVar3 != 0) {
        piVar5 = piVar6 + 10;
        FUN_0c06b56e(piVar5);
        uVar3 = 0;
        do {
          while( true ) {
            if (uVar4 <= uVar3) {
              uVar3 = FUN_0c06f898(piVar6 + 5);
              if ((uint)piVar6[0x15] < uVar3) {
                func_0x0c03cb94(piVar6 + 0x10);
              }
              func_0x0c03cc28(piVar5);
              goto LAB_0c07ee64;
            }
            iVar2 = FUN_0c06f978(piVar6 + 5,iVar1 + uVar3,uVar4 - uVar3);
            if (iVar2 < 0) goto LAB_0c07ee80;
            if (iVar2 == 0) break;
            uVar3 = uVar3 + iVar2;
          }
          iVar2 = FUN_0c07d152(piVar6);
        } while (-1 < iVar2);
LAB_0c07ee80:
        func_0x0c03cc28(piVar5);
        return iVar2;
      }
      for (; uVar3 < uVar4; uVar3 = uVar3 + iVar2) {
        iVar2 = func_0x0c2ff0fc(*piVar6,iVar1 + uVar3,uVar4 - uVar3);
        if (iVar2 < 0) {
          piVar5 = (int *)nfc_app_bridge_sem_timedwait();
          if (0 < *piVar5) {
            return -*piVar5;
          }
          break;
        }
      }
LAB_0c07ee64:
      piVar6[2] = piVar6[2] + uVar4;
    }
    iVar1 = 0;
  }
  return iVar1;
}


