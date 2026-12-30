// FUN_0c7f2a2c @ 0xc7f2a2c  (thumb)

void FUN_0c7f2a2c(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *unaff_r8;
  
  FUN_0c85475c(1,0x2cc98d30,0x2cc98d20,0x3d6,*(undefined4 *)(param_1 + 0x80),param_2);
  if (*(int **)(param_1 + 0x80) == param_2) {
    return;
  }
  piVar1 = (int *)FUN_0c7f833c(param_1);
  if (*(code **)(*piVar1 + 0x48) == (code *)&UNK_0c8a138d) {
    iVar2 = piVar1[0x4f];
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x48))();
  }
  iVar2 = FUN_0c81a740(iVar2);
  if (iVar2 == 0) {
    unaff_r8 = *(int **)(param_1 + 0x80);
    if (unaff_r8 != (int *)0x0) {
      uVar3 = (uint)*(ushort *)((int)unaff_r8 + 6);
      if (uVar3 != 0) {
        iVar2 = *unaff_r8;
        uVar4 = 0;
        goto LAB_0c7f2b00;
      }
      iVar2 = *unaff_r8;
LAB_0c7f2ac0:
      aod_alarm_cb(iVar2);
      FUN_0c688864(unaff_r8,0xc);
    }
  }
  else if (*(int *)(param_1 + 0x80) != 0) {
    FUN_0c840a1c(*(int *)(param_1 + 0x80),param_2);
    if (param_2 != (int *)0x0) {
      uVar3 = (uint)*(ushort *)((int)param_2 + 6);
      if (uVar3 == 0) {
        iVar2 = *param_2;
      }
      else {
        uVar4 = 0;
        iVar2 = *param_2;
        do {
          if (((int)(uint)*(ushort *)(iVar2 + uVar4 * 8) >> 0xc == 5) &&
             (piVar1 = *(int **)(iVar2 + uVar4 * 8 + 4), piVar1 != (int *)0x0)) {
            if (*piVar1 == 0) {
LAB_0c7f2b3e:
              uVar4 = 0x2cc98148;
              param_1 = 0x2cc98174;
              piVar1 = (int *)0x60;
              FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60,0x2cc98174,0x2cc98148,0x2cb343d8,0x2cc967c4)
              ;
              FUN_0c124180(0x2cc981b4,0x60,0);
              do {
                aod_alarm_cb(piVar1);
                do {
                  uVar3 = (uint)*(ushort *)((int)unaff_r8 + 6);
                  iVar2 = *unaff_r8;
                  do {
                    uVar4 = uVar4 + 1;
                    if (uVar3 <= (uVar4 & 0xffff)) goto LAB_0c7f2ac0;
LAB_0c7f2b00:
                  } while (((int)(uint)*(ushort *)(iVar2 + uVar4 * 8) >> 0xc != 5) ||
                          (piVar1 = *(int **)(iVar2 + uVar4 * 8 + 4), piVar1 == (int *)0x0));
                  if (*piVar1 == 0) goto LAB_0c7f2b3e;
                  iVar2 = *piVar1 + -1;
                  *piVar1 = iVar2;
                } while (0 < iVar2);
              } while( true );
            }
            iVar2 = *piVar1 + -1;
            *piVar1 = iVar2;
            if (iVar2 < 1) {
              aod_alarm_cb(piVar1);
            }
            uVar3 = (uint)*(ushort *)((int)param_2 + 6);
            iVar2 = *param_2;
          }
          uVar4 = uVar4 + 1;
        } while ((uVar4 & 0xffff) < uVar3);
      }
      aod_alarm_cb(iVar2);
      FUN_0c688864(param_2,0xc);
    }
    goto LAB_0c7f2ad0;
  }
  *(int **)(param_1 + 0x80) = param_2;
LAB_0c7f2ad0:
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x4000;
  return;
}


