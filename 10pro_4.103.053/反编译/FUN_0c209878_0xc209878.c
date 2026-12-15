// FUN_0c209878 @ 0xc209878  (thumb)

undefined4 FUN_0c209878(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  
  piVar4 = *(int **)(param_1 + 0x440);
  if (piVar4 == (int *)0x0) {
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
      (**(code **)(param_1 + 0x1c))(param_1,0x2cd80e1c,piVar4[1],piVar4[2],param_4);
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
    return 0;
  }
  iVar1 = *(int *)(param_3 + 4);
  piVar4 = (int *)(param_3 + 4);
  if (iVar1 == 0) {
    return 0;
  }
  uVar6 = 0;
  do {
    puVar2 = (undefined1 *)FUN_0ca4edf8(iVar1,0x3d);
    if (puVar2 == (undefined1 *)0x0) {
      piVar5 = *(int **)(param_1 + 0x440);
      iVar1 = *piVar4;
      if (piVar5 != (int *)0x0) {
        do {
          iVar3 = func_0x0c597140(piVar5[1],iVar1);
          if (iVar3 == 0) {
            (**(code **)(param_1 + 0x1c))(param_1,0x2cd80e1c,piVar5[1],piVar5[2]);
            goto LAB_0c209904;
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
        iVar1 = *piVar4;
      }
      (**(code **)(param_1 + 0x18))(param_1,0x2cbda144,0x2ccd0064,iVar1);
      uVar6 = 0xfffffffe;
    }
    else {
      puVar8 = puVar2 + 1;
      *puVar2 = 0;
      pcVar7 = (char *)*piVar4;
      if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
        uVar6 = 0xffffffea;
      }
      else {
        for (piVar5 = *(int **)(param_1 + 0x440); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
          iVar1 = func_0x0c597140(piVar5[1],pcVar7);
          if (iVar1 == 0) {
            FUN_0ca57f88(piVar5[2]);
            iVar1 = FUN_0ca4e878(puVar8);
            piVar5[2] = iVar1;
            goto LAB_0c2098f0;
          }
        }
        piVar5 = *(int **)(param_1 + 0x448);
        if (piVar5 != (int *)0x0) {
          iVar1 = *piVar5;
          *(int *)(param_1 + 0x448) = iVar1;
          if (iVar1 == 0) {
            *(undefined4 *)(param_1 + 0x44c) = 0;
          }
          *piVar5 = 0;
          iVar1 = FUN_0ca4e878(pcVar7);
          piVar5[1] = iVar1;
          iVar1 = FUN_0ca4e878(puVar8);
          *piVar5 = 0;
          piVar5[2] = iVar1;
          if (*(int *)(param_1 + 0x440) == 0) {
            *(int **)(param_1 + 0x440) = piVar5;
            *(int **)(param_1 + 0x444) = piVar5;
          }
          else {
            **(undefined4 **)(param_1 + 0x444) = piVar5;
            *(int **)(param_1 + 0x444) = piVar5;
          }
LAB_0c2098f0:
          if ((piVar5[1] != 0) && (uVar6 = 0, piVar5[2] != 0)) goto LAB_0c209904;
          if (-1 < (int)((uint)*(byte *)(piVar5 + 3) << 0x1f)) {
            FUN_0c209700(param_1,piVar5);
            uVar6 = 0xfffffff4;
            pcVar7 = (char *)*piVar4;
            goto LAB_0c209990;
          }
          *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) | 2;
        }
        uVar6 = 0xfffffff4;
        pcVar7 = (char *)*piVar4;
      }
LAB_0c209990:
      (**(code **)(param_1 + 0x18))(param_1,0x2cbda12c,pcVar7,puVar8);
    }
LAB_0c209904:
    piVar4 = piVar4 + 1;
    iVar1 = *piVar4;
    if (iVar1 == 0) {
      return uVar6;
    }
  } while( true );
}


