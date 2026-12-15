// FUN_0c5b5d48 @ 0xc5b5d48  (thumb)

int * FUN_0c5b5d48(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 uStack_40;
  char cStack_3f;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_4;
  
  uVar8 = *(uint *)(param_2 + 8);
  if (0xff < uVar8) {
    uVar9 = 0x2cc383d8;
LAB_0c5b5daa:
    uStack_4 = 0x2cc38010;
    piVar4 = (int *)FUN_0ca4efc4();
    if (piVar4 != (int *)0x0) {
      puStack_24 = &uStack_4;
      piVar4 = (int *)FUN_0c9fbb04(3,0,uVar9,&puStack_24);
    }
    return piVar4;
  }
  if (param_3 == 2) {
    piVar4 = param_1;
    if (param_1[4] == 1) {
      param_1[4] = 0;
      FUN_0c5b4824(param_1[7],0x2cd80e48);
      if (param_1[5] != 0) {
        FUN_0c5613e4();
      }
      uStack_30 = 0;
      piVar4 = (int *)FUN_0ca4ef40(6,0,0x2cc38018,0x2cc38010);
      uVar8 = *(uint *)(param_2 + 8);
    }
    if ((char)param_1[8] == '\0') {
      return piVar4;
    }
    uVar7 = uVar8 & 0xff;
    if (uVar7 == 0) {
      uVar9 = 0x2cc383c0;
      goto LAB_0c5b5daa;
    }
    if (*(char *)((int)param_1 + 0x21) == '\0') {
      return piVar4;
    }
    if ((param_1[9] == -1) || (param_1[9] <= (int)uVar7)) {
      if (param_1[10] == -1) {
        return piVar4;
      }
      if ((int)uVar7 <= param_1[10]) {
        return piVar4;
      }
      iVar5 = 2;
    }
    else {
      iVar5 = 1;
    }
    piVar4 = (int *)FUN_0c5a2048();
    if ((int *)*piVar4 != (int *)0x2) {
      return (int *)*piVar4;
    }
    puVar3 = (undefined4 *)param_1[0xb];
    if (puVar3 != (undefined4 *)0x0) {
      return (int *)0x2;
    }
    if ((param_1[0x10] != 0) &&
       (puStack_28 = puVar3, puStack_24 = puVar3, puStack_20 = puVar3, puStack_1c = puVar3,
       piVar4 = (int *)FUN_0ca61a5c(2,&puStack_28),
       puStack_24 == (undefined4 *)0x0 &&
       (undefined4 *)(uint)((undefined4 *)param_1[0x10] <= puStack_28) <= puStack_24)) {
      return piVar4;
    }
    if (param_1[0x11] != 0) {
      puStack_28 = (undefined4 *)0x0;
      puStack_24 = (undefined4 *)0x0;
      puStack_20 = (undefined4 *)0x0;
      puStack_1c = (undefined4 *)0x0;
      piVar4 = (int *)FUN_0ca61a5c(2,&puStack_28);
      if (puStack_24 == (undefined4 *)0x0 &&
          (undefined4 *)(uint)((undefined4 *)param_1[0x11] <= puStack_28) <= puStack_24) {
        return piVar4;
      }
    }
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    FUN_0c5b461c(param_1[0x15],0x2cd80e48,4);
    if (param_1[0xf] == 0) {
      FUN_0ca4ef40(3,0,0x2cc3830c,0x2cc38010);
    }
    else {
      FUN_0c561320();
    }
    cVar6 = '\0';
    param_1[0xb] = iVar5;
  }
  else {
    if (param_3 == 0) {
      uVar8 = uVar8 & 0xff;
      if ((char)param_1[8] != '\0') {
        if (uVar8 == 0) {
          FUN_0ca4ef40(3,0,0x2cc383c0,0x2cc38010);
        }
        else {
          bVar1 = *(byte *)((int)param_1 + 0x21);
          if ((int *)(uint)bVar1 != (int *)0x0) {
            if ((param_1[9] == -1) || (param_1[9] <= (int)uVar8)) {
              if (param_1[10] == -1) {
                return (int *)0x0;
              }
              if ((int)uVar8 <= param_1[10]) {
                return (int *)0x0;
              }
              iVar5 = 2;
            }
            else {
              iVar5 = 1;
            }
            piVar4 = (int *)FUN_0c5a2048();
            if (((*piVar4 == 2) &&
                (puVar3 = (undefined4 *)param_1[0xb], puVar3 == (undefined4 *)0x0)) &&
               ((param_1[0x10] == 0 ||
                (puStack_28 = puVar3, puStack_24 = puVar3, puStack_20 = puVar3, puStack_1c = puVar3,
                FUN_0ca61a5c(2,&puStack_28),
                puStack_24 != (undefined4 *)0x0 ||
                puStack_24 < (undefined4 *)(uint)((undefined4 *)param_1[0x10] <= puStack_28))))) {
              if (param_1[0x11] != 0) {
                puStack_28 = (undefined4 *)0x0;
                puStack_24 = (undefined4 *)0x0;
                puStack_20 = (undefined4 *)0x0;
                puStack_1c = (undefined4 *)0x0;
                FUN_0ca61a5c(2,&puStack_28);
                if (puStack_24 == (undefined4 *)0x0 &&
                    (undefined4 *)(uint)((undefined4 *)param_1[0x11] <= puStack_28) <= puStack_24) {
                  return (int *)0x0;
                }
              }
              param_1[0xc] = 0;
              param_1[0xd] = 0;
              param_1[0xe] = 0;
              FUN_0c5b461c(param_1[0x15],0x2cd80e48,4);
              if (param_1[0xf] == 0) {
                FUN_0ca4ef40(3,0,0x2cc3830c,0x2cc38010);
              }
              else {
                FUN_0c561320();
              }
              param_1[0xb] = iVar5;
              FUN_0c5b5944(param_1 + 8,iVar5,0,uVar8);
              return (int *)(uint)bVar1;
            }
          }
        }
      }
      return (int *)0x0;
    }
    if (param_3 != 4) {
      return param_1;
    }
    if (param_1[0xb] == 0) {
      return param_1;
    }
    uVar7 = uVar8 & 0xff;
    if (uVar7 == 0) {
      return param_1;
    }
    piVar4 = (int *)FUN_0c5a2048();
    if (*piVar4 != 2) {
      return piVar4;
    }
    cVar6 = '\x01';
    param_1[0xc] = uVar8 + param_1[0xc];
    param_1[0xd] = param_1[0xd] + 1;
    iVar5 = param_1[0xb];
  }
  iVar2 = FUN_0c5b4ca8();
  if (iVar2 < 0) {
    FUN_0ca4ef40(3,0,0x2cc380f4,0x2cc38010);
  }
  else {
    uVar9 = 1;
    func_0x0c596e18(&uStack_40,0,0x20);
    uStack_40 = 1;
    cStack_3f = cVar6;
    uStack_3c = FUN_0ca4fa14(0);
    uStack_34 = 0;
    uStack_38 = uVar7;
    if (iVar5 == 2) {
      puStack_28 = (undefined4 *)param_1[10];
      uStack_40 = 1;
    }
    else {
      if (iVar5 != 1) {
        FUN_0ca4ef40(3,0,0x2cc3810c,0x2cc38010,iVar5);
        return (int *)0x0;
      }
      uVar9 = 2;
      puStack_28 = (undefined4 *)param_1[9];
      uStack_40 = 2;
    }
    if (cVar6 != '\x01') {
      FUN_0ca4ef40(6,0,0x2cc38124,0x2cc38010,uVar9,cStack_3f,uVar7);
    }
    uVar7 = (uint)uRam2cdbc2a8;
    uVar8 = FUN_0c287554(iVar2,&uStack_40,uVar7);
    if (uVar8 == uVar7) {
      return (int *)0x1;
    }
    puVar3 = (undefined4 *)FUN_0ca40254(uVar8);
    FUN_0ca4ef40(3,0,0x2cc38140,0x2cc38010,*puVar3);
  }
  return (int *)0x0;
}


