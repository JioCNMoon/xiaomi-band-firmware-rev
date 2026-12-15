// FUN_0ca24b84 @ 0xca24b84  (thumb)

int FUN_0ca24b84(int param_1,char *param_2,undefined1 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *extraout_r1;
  int extraout_r1_00;
  char *extraout_r1_01;
  code *pcVar8;
  int unaff_r4;
  char *unaff_r5;
  undefined1 *unaff_r6;
  int *unaff_r8;
  int *piVar9;
  int iVar10;
  undefined8 uVar11;
  int iStack_9c;
  char *pcStack_94;
  undefined1 auStack_90 [108];
  
  if ((param_1 == 0) || (piVar9 = *(int **)(param_1 + 0x20), piVar9 == (int *)0x0)) {
    FUN_0ca3dfe4(0x2ccf9c68,0x72b,0);
LAB_0ca24e26:
    FUN_0ca3dfe4(0x2ccf9c68,0x7d4,0);
    param_2 = extraout_r1;
LAB_0ca24e32:
    param_3 = unaff_r6;
    FUN_0ca3dfe4(0x2ccf9c68,0x72e,param_2);
LAB_0ca24e3e:
    FUN_0ca3dfe4(0x2ccf9c68,0x73d);
    param_2 = unaff_r5;
LAB_0ca24e48:
    FUN_0ca3dfe4(0x2ccf9c68,0x746,0);
  }
  else {
    unaff_r5 = param_2;
    if (param_2 == (char *)0x0) goto LAB_0ca24e32;
    if (param_2[9] != '\0') {
      return -2;
    }
    unaff_r8 = (int *)(uint)(byte)param_2[8];
    if ((int *)0x1 < unaff_r8) goto LAB_0ca24e3e;
    iVar5 = *(int *)(param_2 + (int)(unaff_r8 + 1) * 4);
    if ((param_2 + (int)unaff_r8)[10] != '\0') {
      if (iVar5 == 0) {
        unaff_r8 = piVar9 + (int)unaff_r8 * 2;
        if (unaff_r8[1] != 0) {
          FUN_0ca4ecfc(param_3 + 1,unaff_r8[1],0x61);
          *param_3 = 4;
          if ((param_2[8] == '\0') && ((param_2[0xb] != '\0' || (*(int *)(param_2 + 0x14) != 0)))) {
            param_2[8] = '\x01';
            return 0;
          }
          param_2[9] = '\x01';
          return 0;
        }
      }
      goto LAB_0ca24e48;
    }
    if (iVar5 == 0) goto LAB_0ca24e60;
    if ((piVar9[(int)unaff_r8 * 2] != 0) &&
       (iStack_9c = *(int *)(piVar9[(int)unaff_r8 * 2] + 0x14), iStack_9c != 0)) {
      pcVar8 = *(code **)(iStack_9c + 0x44);
      if (pcVar8 == (code *)0x0) {
        return -0x26;
      }
      unaff_r8 = piVar9 + (int)unaff_r8 * 2;
      do {
        iVar5 = (*pcVar8)(*unaff_r8,iVar5,param_3);
        if (iVar5 == -2) {
          if (param_2[8] != '\0') {
            return -2;
          }
          iVar5 = *(int *)(param_2 + 0x14);
          if (param_2[0xb] != '\0') {
            if (iVar5 != 0) {
              FUN_0ca3dfe4(0x2ccf9c68,0x78c);
              return -0x26;
            }
            param_2[8] = '\x01';
            if (piVar9[3] == 0) {
              FUN_0ca3dfe4(0x2ccf9c68,0x793,0);
              pcVar4 = extraout_r1_01;
              goto LAB_0ca24eb2;
            }
            FUN_0ca4ecfc(param_3 + 1,piVar9[3],0x61);
            *param_3 = 4;
            iVar5 = *(int *)(param_2 + 0xc);
            param_2[9] = '\x01';
            iVar10 = piVar9[3];
            if ((iVar5 == 0) || (iVar2 = func_0x0cbbb1f8(iVar5), iVar2 < 1)) {
              pcVar4 = (char *)FUN_0ca4e89c(iVar10);
            }
            else {
              if (*(char *)(iVar2 + iVar5 + -1) == '/') {
                uVar6 = 0x2cbf3b7c;
              }
              else {
                uVar6 = 0x2cc2c19c;
              }
              iVar5 = FUN_0ca468f0(&pcStack_94,uVar6,iVar5,iVar10);
              pcVar4 = pcStack_94;
              if (iVar5 < 0) {
                return 0;
              }
            }
            if (pcVar4 == (char *)0x0) {
              return 0;
            }
            param_3 = (undefined1 *)*piVar9;
            unaff_r8 = (int *)piVar9[1];
            param_2 = pcVar4;
            if ((unaff_r8 == (int *)0x0) || (unaff_r4 = func_0x0cbbb1f8(unaff_r8), unaff_r4 < 1))
            goto LAB_0ca24d2c;
            goto LAB_0ca24e6c;
          }
          if (iVar5 == 0) {
            return -2;
          }
          param_2[8] = '\x01';
          iVar10 = piVar9[2];
          unaff_r8 = piVar9 + 2;
          unaff_r4 = -2;
          unaff_r6 = param_3;
          if ((iVar10 == 0) || (iStack_9c = *(int *)(iVar10 + 0x14), iStack_9c == 0))
          goto LAB_0ca24e26;
          if (*(code **)(iStack_9c + 0x48) != (code *)0x0) {
            iVar5 = (**(code **)(iStack_9c + 0x48))();
            if (iVar5 < 0) {
              return iVar5;
            }
            iVar10 = piVar9[2];
            iVar5 = *(int *)(param_2 + 0x14);
          }
          iVar5 = (**(code **)(iStack_9c + 0x44))(iVar10,iVar5,param_3);
        }
        if (iVar5 < 0) {
          return iVar5;
        }
        if (param_2[8] != '\x01') {
          return iVar5;
        }
        if (*(int *)(param_2 + 0x10) == 0) {
          return iVar5;
        }
        iVar10 = *(int *)(param_2 + 0xc);
        if ((iVar10 == 0) || (iVar2 = func_0x0cbbb1f8(iVar10), iVar2 < 1)) {
          pcVar4 = (char *)FUN_0ca4e89c(param_3 + 1);
        }
        else {
          if (*(char *)(iVar2 + iVar10 + -1) == '/') {
            uVar6 = 0x2cbf3b7c;
          }
          else {
            uVar6 = 0x2cc2c19c;
          }
          iVar10 = FUN_0ca468f0(&pcStack_94,uVar6,iVar10,param_3 + 1);
          pcVar4 = pcStack_94;
          if (iVar10 < 0) {
            return iVar5;
          }
        }
        if (pcVar4 == (char *)0x0) {
          return iVar5;
        }
        iVar2 = *piVar9;
        iVar10 = piVar9[1];
        pcVar7 = pcVar4;
        if ((iVar10 != 0) && (iVar3 = func_0x0cbbb1f8(iVar10), 0 < iVar3)) {
          iVar10 = FUN_0ca4eea8(iVar10,pcVar4);
          if (iVar10 != 0) {
LAB_0ca24db2:
            FUN_0ca57f88(pcVar4);
            return iVar5;
          }
          pcVar7 = pcVar4 + iVar3;
          cVar1 = pcVar4[iVar3];
          while (cVar1 == '/') {
            pcVar7 = pcVar7 + 1;
            cVar1 = *pcVar7;
          }
        }
        pcVar8 = *(code **)(*(int *)(iVar2 + 0x14) + 0x68);
        if ((pcVar8 == (code *)0x0) || (iVar10 = (*pcVar8)(iVar2,pcVar7,auStack_90), iVar10 < 0))
        goto LAB_0ca24db2;
        FUN_0ca57f88(pcVar4);
        iVar5 = *(int *)(param_2 + ((byte)param_2[8] + 4) * 4);
        pcVar8 = *(code **)(iStack_9c + 0x44);
      } while( true );
    }
  }
  FUN_0ca3dfe4(0x2ccf9c68,0x76b,0);
  iVar5 = extraout_r1_00;
LAB_0ca24e60:
  FUN_0ca3dfe4(0x2ccf9c68,0x76a,iVar5);
LAB_0ca24e6c:
  uVar11 = FUN_0ca4eea8(unaff_r8,param_2,unaff_r4);
  pcVar4 = (char *)((ulonglong)uVar11 >> 0x20);
  if ((int)uVar11 == 0) {
    pcVar4 = param_2 + unaff_r4;
    cVar1 = param_2[unaff_r4];
    while (cVar1 == '/') {
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
LAB_0ca24d2c:
    if (*(code **)(*(int *)(param_3 + 0x14) + 0x68) != (code *)0x0) {
      iVar5 = (**(code **)(*(int *)(param_3 + 0x14) + 0x68))(param_3,pcVar4,auStack_90);
      FUN_0ca57f88(param_2);
      if (iVar5 < 0) {
        return 0;
      }
      return -2;
    }
  }
LAB_0ca24eb2:
  FUN_0ca57f88(param_2,pcVar4);
  return 0;
}


