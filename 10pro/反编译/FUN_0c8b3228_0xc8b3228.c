// FUN_0c8b3228 @ 0xc8b3228  (thumb)

void FUN_0c8b3228(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined1 *puStack_30;
  
  if (param_2 != 0) {
    uVar5 = *(uint *)(param_1 + 0x54);
    iVar3 = 0x80;
    uStack_38 = 0x80;
    iVar2 = -0x40ff5e94;
    uVar1 = 0x2fc0285b;
    goto joined_r0x0c8b328c;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x25c) << 0x1f) < 0) {
    if (*(int *)(param_1 + 0x260) != 0) {
      iVar3 = *(int *)(param_1 + 0x264);
LAB_0c8b324a:
      FUN_0c9089b4(2,0x2cca6dd4,0x2cca6dbc,iVar3);
    }
  }
  else if (*(byte *)(param_1 + 0x25c) >> 1 != 0) {
    iVar3 = param_1 + 0x25d;
    goto LAB_0c8b324a;
  }
  uVar5 = *(uint *)(param_1 + 0x54);
  iVar3 = 0x100;
  uStack_38 = 0x100;
  iVar2 = -0x5dd67528;
  uVar1 = 0xe88a62b6;
joined_r0x0c8b328c:
  if (uVar5 != 0) {
    uVar6 = uVar5 - 1;
    if ((uVar5 & uVar6) == 0) {
      iVar2 = (uVar1 & uVar6) << 2;
      uVar7 = uVar1 & uVar6;
    }
    else {
      uVar7 = uVar1;
      if (uVar5 <= uVar1) {
        uVar7 = uVar1 - uVar5 * (uVar1 / uVar5);
        iVar2 = uVar7 * 4;
      }
    }
    piVar4 = *(int **)(*(int *)(param_1 + 0x50) + iVar2);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uVar5 & uVar6) == 0) {
        do {
          if (uVar1 == piVar4[1]) {
            if (piVar4[3] == 0 && piVar4[2] == iVar3) {
LAB_0c8b32ec:
              uStack_40 = param_3;
              uStack_3c = param_4;
              puStack_30 = (undefined1 *)&uStack_40;
              (*(code *)piVar4[6])(param_1,&uStack_38);
              return;
            }
          }
          else if (uVar7 != (uVar6 & piVar4[1])) {
            return;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar6 = piVar4[1];
        if (uVar1 == uVar6) goto LAB_0c8b32dc;
        while( true ) {
          if (uVar5 <= uVar6) {
            uVar6 = uVar6 - uVar5 * (uVar6 / uVar5);
          }
          if (uVar7 != uVar6) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) {
              return;
            }
            uVar6 = piVar4[1];
            if (uVar1 != uVar6) break;
LAB_0c8b32dc:
            if (piVar4[3] == 0 && iVar3 == piVar4[2]) goto LAB_0c8b32ec;
          }
        }
      }
    }
  }
  return;
}


