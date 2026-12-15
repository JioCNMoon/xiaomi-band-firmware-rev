// update_offload_trigger @ 0xc41f4f1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void update_offload_trigger(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  uint auStack_30 [2];
  undefined4 *puStack_28;
  undefined4 uStack_24;
  
  uVar5 = *(undefined4 *)(param_1 + 8);
  iVar1 = func_0x0c596060(uVar5);
  if ((iVar1 == 0) && (iVar1 = func_0x0c596ae8(uVar5), iVar1 == 0)) {
    iVar1 = func_0x0c5960f0(uVar5);
    if (iVar1 == 0) {
LAB_0c41f508:
      auStack_30[0] = 0x40000;
      goto LAB_0c41f368;
    }
    iVar1 = func_0x0c596c40(uVar5);
  }
  else {
    iVar1 = func_0x0c596060(uVar5);
    if (iVar1 == 0) goto LAB_0c41f508;
    iVar1 = func_0x0c596ae8(uVar5);
  }
  if (iVar1 == 0) {
    auStack_30[0] = 0x20000;
  }
  else {
    auStack_30[0] = 0x10000;
  }
LAB_0c41f368:
  uVar3 = *(uint *)(param_1 + 0x48);
  if (uVar3 != 0) {
    uVar4 = _DAT_0c41f4dc *
            (_DAT_0c41f4e0 ^
            _DAT_0c41f4dc * (_DAT_0c41f4dc * auStack_30[0] ^ _DAT_0c41f4dc * auStack_30[0] >> 0x18))
    ;
    uVar7 = _DAT_0c41f4dc * (uVar4 ^ uVar4 >> 0xd);
    uVar4 = uVar3 - 1;
    uVar7 = uVar7 ^ uVar7 >> 0xf;
    if ((uVar3 & uVar4) == 0) {
      uVar8 = uVar7 & uVar4;
    }
    else {
      uVar8 = uVar7;
      if (uVar3 <= uVar7) {
        uVar8 = uVar7 - uVar3 * (uVar7 / uVar3);
      }
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x44) + uVar8 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if ((uVar3 & uVar4) == 0) {
        do {
          if (uVar7 == piVar2[1]) {
            if (piVar2[3] == 0 && auStack_30[0] == piVar2[2]) goto LAB_0c41f40a;
          }
          else if (uVar8 != (uVar4 & piVar2[1])) {
            return;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        uVar4 = piVar2[1];
        if (uVar7 == uVar4) goto LAB_0c41f3fa;
        while( true ) {
          if (uVar3 <= uVar4) {
            uVar4 = uVar4 - uVar3 * (uVar4 / uVar3);
          }
          if (uVar8 != uVar4) break;
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) {
              return;
            }
            uVar4 = piVar2[1];
            if (uVar7 != uVar4) break;
LAB_0c41f3fa:
            if (piVar2[3] == 0 && auStack_30[0] == piVar2[2]) goto LAB_0c41f40a;
          }
        }
      }
    }
  }
  return;
LAB_0c41f40a:
  auStack_30[1] = 0;
  puStack_28 = (undefined4 *)0x0;
  uStack_24 = 0;
  if (auStack_30[0] != 0x20000) {
    if (auStack_30[0] < _DAT_0c41f4e4) {
      if (auStack_30[0] != 0x10000) {
LAB_0c41f4bc:
        func_0x0c45f594(2,_DAT_0c41f4ec,_DAT_0c41f4e8,0,auStack_30[0],0);
        return;
      }
      uVar6 = *(undefined4 *)(param_1 + 8);
      uVar5 = func_0x0c595f78(uVar6);
      uStack_3c = func_0x0c43ede8(param_1,uVar5,0);
      uVar5 = func_0x0c597318(uVar6);
      uStack_38 = func_0x0c43ede8(param_1,uVar5,0);
      iStack_34 = 0;
      if (*(char *)(param_1 + 0xab) != '\0') {
        iStack_34 = 2 - (uint)*(byte *)(param_1 + 0xac);
      }
      puStack_28 = &uStack_3c;
    }
    else if ((auStack_30[0] != 0x40000) && (auStack_30[0] != 0x80000)) goto LAB_0c41f4bc;
  }
  (*(code *)piVar2[6])(param_1,auStack_30);
  return;
}


