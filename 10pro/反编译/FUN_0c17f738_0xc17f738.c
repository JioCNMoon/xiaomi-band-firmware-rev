// FUN_0c17f738 @ 0xc17f738  (thumb)

undefined4 FUN_0c17f738(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  
  piVar3 = *(int **)(param_1 + 0x440);
  if (piVar3 == (int *)0x0) {
    if (*(int *)(param_1 + 0x448) == 0) {
      *(undefined4 *)(param_1 + 0x444) = 0;
      *(undefined4 *)(param_1 + 0x430) = 0;
      *(int *)(param_1 + 0x448) = param_1 + 0x430;
      *(int *)(param_1 + 0x44c) = param_1 + 0x430;
    }
    if (param_2 < 2) {
      return 0;
    }
  }
  else if (param_2 < 2) {
    do {
      (**(code **)(param_1 + 0x1c))(param_1,0x2ccdb89c,piVar3[1],piVar3[2],param_4);
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
    return 0;
  }
  iVar4 = *(int *)(param_3 + 4);
  piVar3 = (int *)(param_3 + 4);
  if (iVar4 == 0) {
    return 0;
  }
  uVar6 = 0;
  do {
    puVar1 = (undefined1 *)FUN_0c130bb0(iVar4,0x3d);
    if (puVar1 == (undefined1 *)0x0) {
      for (piVar5 = *(int **)(param_1 + 0x440); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        uVar9 = piVar5[1];
        iVar2 = func_0x0c4c9518(uVar9,iVar4);
        if (iVar2 == 0) {
          (**(code **)(param_1 + 0x1c))(param_1,0x2ccdb89c,uVar9,piVar5[2]);
          goto LAB_0c17f7c4;
        }
      }
      (**(code **)(param_1 + 0x18))(param_1,0x2cb2e8cc,0x2ccb9ac0,iVar4);
      uVar6 = 0xfffffffe;
    }
    else {
      puVar8 = puVar1 + 1;
      *puVar1 = 0;
      pcVar7 = (char *)*piVar3;
      if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
        uVar6 = 0xffffffea;
      }
      else {
        for (piVar5 = *(int **)(param_1 + 0x440); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
          iVar4 = func_0x0c4c9518(piVar5[1],pcVar7);
          if (iVar4 == 0) {
            aod_alarm_cb(piVar5[2]);
            iVar4 = FUN_0c1306b4(puVar8);
            piVar5[2] = iVar4;
            goto LAB_0c17f7b2;
          }
        }
        piVar5 = *(int **)(param_1 + 0x448);
        if (piVar5 == (int *)0x0) {
          uVar6 = 0xfffffff4;
        }
        else {
          iVar4 = *piVar5;
          *(int *)(param_1 + 0x448) = iVar4;
          if (iVar4 == 0) {
            *(undefined4 *)(param_1 + 0x44c) = 0;
          }
          *piVar5 = 0;
          iVar4 = FUN_0c1306b4(pcVar7);
          piVar5[1] = iVar4;
          iVar4 = FUN_0c1306b4(puVar8);
          *piVar5 = 0;
          piVar5[2] = iVar4;
          if (*(int *)(param_1 + 0x440) == 0) {
            *(int **)(param_1 + 0x440) = piVar5;
            *(int **)(param_1 + 0x444) = piVar5;
          }
          else {
            **(undefined4 **)(param_1 + 0x444) = piVar5;
            *(int **)(param_1 + 0x444) = piVar5;
          }
LAB_0c17f7b2:
          if ((piVar5[1] != 0) && (uVar6 = 0, piVar5[2] != 0)) goto LAB_0c17f7c4;
          if ((int)((uint)*(byte *)(piVar5 + 3) << 0x1f) < 0) {
            *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) | 2;
            uVar6 = 0xfffffff4;
            pcVar7 = (char *)*piVar3;
          }
          else {
            hdl_channel_init(param_1,piVar5);
            uVar6 = 0xfffffff4;
            pcVar7 = (char *)*piVar3;
          }
        }
      }
      (**(code **)(param_1 + 0x18))(param_1,0x2cb2e8b4,pcVar7,puVar8);
    }
LAB_0c17f7c4:
    piVar3 = piVar3 + 1;
    iVar4 = *piVar3;
    if (iVar4 == 0) {
      return uVar6;
    }
  } while( true );
}


