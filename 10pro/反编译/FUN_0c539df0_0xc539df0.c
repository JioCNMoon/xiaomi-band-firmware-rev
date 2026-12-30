// FUN_0c539df0 @ 0xc539df0  (thumb)

undefined4 FUN_0c539df0(undefined4 param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  
  piVar2 = (int *)async_complete_screen_state_change(1,0x74);
  if (piVar2 == (int *)0x0) {
    FUN_0c130d20(3,0x2cbccd64,0x2cbcc0bc,0x2cd2f65c);
    return 0;
  }
  if (1 < *(byte *)(param_3 + 2) - 3) goto LAB_0c539efa;
  if (iRam20119b44 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f700,0x2cbccc14);
  }
  else {
    iVar3 = FUN_0c9d6b50(iRam20119b44,param_1,*param_3);
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)async_complete_screen_state_change(1,0x14);
      uVar6 = *param_2;
      puVar4[1] = param_2[1];
      uVar9 = param_2[2];
      *puVar4 = uVar6;
      puVar4[2] = uVar9;
      uVar9 = param_2[3];
      piVar2[10] = (int)puVar4;
      puVar4[3] = uVar9;
      iVar7 = *param_3;
      puVar4[4] = param_2[4];
      piVar2[0xb] = iVar3;
      FUN_0c5399dc(param_1,uVar6,iVar7,piVar2 + 2);
      if (*(char *)(iVar3 + 8) == '\x03') {
        uVar5 = *(uint *)(iRam20119b4c + 100);
        uVar10 = (uint)*(ushort *)(iVar3 + 0xc);
        if (uVar5 != 0) goto LAB_0c539e82;
        iVar7 = *param_3;
LAB_0c539ea6:
        iVar3 = *(int *)(iVar3 + 0x10);
        piVar2[8] = iVar7;
        piVar2[9] = uVar10;
        piVar2[7] = iVar3;
        *(undefined1 *)(piVar2 + 6) = 1;
      }
      else {
        uVar10 = *(uint *)(*(int *)(iVar3 + 0x10) + piVar2[4] * 4);
        uVar5 = *(uint *)(iRam20119b4c + 100);
        if (uVar5 == 0) {
          iVar7 = *param_3;
        }
        else {
LAB_0c539e82:
          uVar11 = 0;
          iVar7 = *param_3;
          iVar8 = *(int *)(iRam20119b4c + 0x68);
          do {
            uVar11 = uVar11 + 1;
            if (iVar7 == *(int *)(iVar8 + 8)) {
              uVar10 = *(uint *)(iVar8 + 0xc);
            }
            iVar8 = iVar8 + 0x10;
          } while (uVar11 < uVar5);
          if (*(char *)(iVar3 + 8) == '\x03') goto LAB_0c539ea6;
        }
        bVar1 = *(byte *)(param_2 + 4);
        piVar2[8] = iVar7;
        piVar2[4] = (uint)bVar1;
        piVar2[9] = uVar10;
        *(undefined1 *)(piVar2 + 6) = 0;
        piVar2[7] = 0;
        FUN_0c539bac(piVar2,param_1,piVar2 + 6);
        iVar7 = piVar2[8];
        uVar10 = piVar2[9];
        iVar3 = piVar2[7];
      }
      FUN_0c130d20(6,0x2cbccdb8,0x2cbcc0bc,0x2cd2f65c,iVar7,uVar10,iVar3);
      iVar3 = *param_4;
      *piVar2 = iVar3;
      piVar2[1] = (int)param_4;
      *(int **)(iVar3 + 4) = piVar2;
      *param_4 = (int)piVar2;
      return 0;
    }
  }
  FUN_0c130d20(3,0x2cbccd8c,0x2cbcc0bc,0x2cd2f65c);
LAB_0c539efa:
  aod_alarm_cb(piVar2);
  return 0;
}


