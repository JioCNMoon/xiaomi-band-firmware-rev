// FUN_0c238258 @ 0xc238258  (thumb)

undefined4 *
FUN_0c238258(int param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,uint param_6,
            uint param_7,int param_8)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  
  iVar2 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x68);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar2 + 0x88) == '\0') {
      *(undefined1 *)(iVar2 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar2 + 0x88) = 0;
      if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar2 + 0xdc))(param_1);
      }
    }
  }
  else {
    puVar3 = (undefined4 *)func_0x0c596e18(iVar2,0,0x68);
    *puVar3 = 1;
    iVar2 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(puVar3 + 1) = 4;
    piVar5 = (int *)(iVar2 + 0x50);
    iVar9 = *piVar5;
    *(undefined4 **)(iVar9 + 4) = puVar3 + 2;
    puVar3[2] = iVar9;
    puVar3[3] = piVar5;
    *(undefined4 **)(iVar2 + 0x50) = puVar3 + 2;
    puVar3[0x14] = puVar3 + 0x14;
    puVar3[0x15] = puVar3 + 0x14;
    iVar2 = param_3[8];
    puVar3[0x18] = *(byte *)(iVar2 + 0x10) | 8;
    puVar3[0x16] = *(undefined4 *)(iVar2 + 0x14);
    uVar7 = (uint)*(ushort *)(iVar2 + 0x28);
    if ((int)(uint)*(ushort *)(iVar2 + 0x28) < (int)param_7) {
      uVar7 = param_7;
    }
    iVar9 = *(ushort *)(iVar2 + 0x2a) + uVar7 + (uint)*(ushort *)(iVar2 + 0x2e);
    if (iVar9 < 1) {
      iVar9 = 1;
    }
    iVar9 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                      (*(undefined4 **)(param_1 + 0x10) + 4,iVar9 << 3);
    if (iVar9 != 0) {
      puVar3[0x12] = iVar9;
      if (0xfffffff4 < param_4) {
        *param_3 = *param_3 + 1;
      }
      puVar3[0x10] = param_3;
      puVar3[0x11] = param_4;
      if (0xfffffff4 < param_6) {
        *param_5 = *param_5 + 1;
      }
      iVar9 = puVar3[0x12];
      puVar3[5] = param_6;
      iVar6 = iVar9 + uVar7 * 8;
      puVar3[0x13] = iVar6;
      puVar3[4] = param_5;
      puVar3[6] = param_7;
      puVar3[0x17] = uVar7;
      puVar3[0x19] = iVar6 + (uint)*(ushort *)(iVar2 + 0x2a) * 8;
      if (0 < (int)param_7) {
        iVar6 = 8 - param_8;
        puVar8 = (undefined4 *)(param_8 + -8);
        while( true ) {
          puVar1 = puVar8 + 2;
          piVar5 = (int *)*puVar1;
          uVar4 = puVar8[3];
          if (uVar4 < 0xfffffff5) {
            *(int **)((int)puVar8 + iVar9 + iVar6) = piVar5;
            *(uint *)((int)puVar8 + iVar9 + iVar6 + 4) = uVar4;
          }
          else {
            *piVar5 = *piVar5 + 1;
            *(int **)((int)puVar8 + iVar9 + iVar6) = piVar5;
            *(uint *)((int)puVar8 + iVar9 + iVar6 + 4) = uVar4;
          }
          if ((undefined4 *)(param_8 + -8) + param_7 * 2 == puVar1) break;
          iVar9 = puVar3[0x12];
          puVar8 = puVar1;
        }
      }
      uVar7 = *(ushort *)(iVar2 + 0x2a) + uVar7;
      if ((int)param_7 < (int)uVar7) {
        do {
          puVar8 = (undefined4 *)(puVar3[0x12] + param_7 * 8);
          param_7 = param_7 + 1;
          *puVar8 = 0;
          puVar8[1] = 3;
        } while (uVar7 != param_7);
      }
      puVar3[10] = 0;
      puVar3[0xb] = 3;
      puVar3[0xc] = 0;
      puVar3[0xd] = 3;
      puVar3[8] = 0;
      return puVar3;
    }
    iVar2 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar2 + 0x88) == '\0') {
      *(undefined1 *)(iVar2 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar2 + 0x88) = 0;
      if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar2 + 0xdc))(param_1);
      }
    }
    puVar3[0x12] = 0;
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,puVar3);
  }
  return (undefined4 *)0x0;
}


