// FUN_0c1aa574 @ 0xc1aa574  (thumb)

void FUN_0c1aa574(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  
  iVar7 = *(int *)(param_1 + 0x10);
  if (((((int)((uint)*(byte *)((int)param_2 + 5) << 0x19) < 0) || (param_3 == 0)) ||
      (iVar5 = (uint)*(byte *)(param_3 + 6) << 0x1d, iVar5 < 0)) ||
     (iVar5 = FUN_0c1b2a04(param_3,2,*(undefined4 *)(iVar7 + 0xb0),iVar5,param_4), iVar5 == 0)) {
    return;
  }
  if (*(byte *)(iVar7 + 0x4d) - 3 < 4) {
    *(byte *)((int)param_2 + 5) =
         *(byte *)((int)param_2 + 5) & 0xc0 | *(byte *)(iVar7 + 0x4c) & 0x18;
    puVar6 = *(undefined4 **)(iVar7 + 0x5c);
    if (puVar6 == param_2) {
      puVar3 = (undefined4 *)*puVar6;
      bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 0x4c);
      puVar4 = puVar6;
      if (puVar3 == (undefined4 *)0x0) {
LAB_0c1aa666:
        puVar4 = (undefined4 *)0x0;
      }
      else {
        while( true ) {
          if (((bVar1 ^ 0x18) & *(byte *)((int)puVar3 + 5)) == 0) {
            *(byte *)((int)puVar3 + 5) = bVar1 & 0x18 | *(byte *)((int)puVar3 + 5) & 0xc0;
            puVar4 = puVar3;
          }
          else {
            *puVar4 = *puVar3;
            FUN_0c1a8c0c(param_1);
          }
          puVar3 = (undefined4 *)*puVar4;
          if (puVar3 == (undefined4 *)0x0) goto LAB_0c1aa666;
          if (puVar6 != puVar4) break;
          bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 0x4c);
        }
      }
      *(undefined4 **)(iVar7 + 0x5c) = puVar4;
      uVar2 = *param_2;
      goto LAB_0c1aa5d2;
    }
  }
  else {
    puVar6 = *(undefined4 **)(iVar7 + 0x80);
    bVar8 = puVar6 == param_2;
    if (bVar8) {
      puVar6 = (undefined4 *)*param_2;
    }
    if (bVar8) {
      *(undefined4 **)(iVar7 + 0x80) = puVar6;
    }
    puVar6 = *(undefined4 **)(iVar7 + 0x84);
    bVar8 = puVar6 == param_2;
    if (bVar8) {
      puVar6 = (undefined4 *)*param_2;
    }
    if (bVar8) {
      *(undefined4 **)(iVar7 + 0x84) = puVar6;
    }
    uVar2 = *param_2;
    if (*(undefined4 **)(iVar7 + 0x88) != param_2) goto LAB_0c1aa5d2;
    *(undefined4 *)(iVar7 + 0x88) = uVar2;
  }
  uVar2 = *param_2;
LAB_0c1aa5d2:
  puVar6 = *(undefined4 **)(iVar7 + 0x58);
  if (param_2 == *(undefined4 **)(iVar7 + 0x58)) {
    puVar4 = (undefined4 *)(iVar7 + 0x58);
  }
  else {
    do {
      puVar4 = puVar6;
      puVar6 = (undefined4 *)*puVar4;
    } while ((undefined4 *)*puVar4 != param_2);
  }
  *puVar4 = uVar2;
  *param_2 = *(undefined4 *)(iVar7 + 0x60);
  *(undefined4 **)(iVar7 + 0x60) = param_2;
  *(byte *)((int)param_2 + 5) = *(byte *)((int)param_2 + 5) | 0x40;
  return;
}


