// FUN_0c1d4b50 @ 0xc1d4b50  (thumb)

int * FUN_0c1d4b50(int param_1,byte *param_2,int *param_3)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  undefined8 uVar11;
  byte *pbStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int *piStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  pbVar10 = param_2 + (int)param_3;
  pbVar8 = param_2;
  if (param_2 < pbVar10) {
    do {
      pbVar6 = pbVar8 + 1;
      if ((char)*pbVar8 < '\0') {
        uVar9 = (int)pbVar8 - (int)param_2;
        goto joined_r0x0c1d4b84;
      }
      pbVar8 = pbVar6;
    } while (pbVar6 != pbVar10);
    uVar9 = (int)pbVar10 - (int)param_2;
    pbVar8 = pbVar10;
joined_r0x0c1d4b84:
    if (0x3fffffff < uVar9) {
      piVar2 = (int *)FUN_0c1cfd50(param_1,0x2cb3a920);
      return piVar2;
    }
  }
  else {
    uVar9 = 0;
  }
  if (pbVar10 == pbVar8) {
    if (0 < (int)param_3) {
      piVar2 = (int *)FUN_0c1d45b4(param_1,param_3);
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
      func_0x0c4c8db0(piVar2 + 4,param_2,param_3);
      *(undefined1 *)((int)param_3 + (int)piVar2 + 0x10) = 0;
      return piVar2;
    }
    if (0x31 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
      piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
      *piVar2 = *piVar2 + 1;
      return piVar2;
    }
    uVar11 = FUN_0c124180(0x2cb3a3ec,0xca6,0);
LAB_0c1d4dba:
    uVar3 = (uint)uVar11;
    iVar4 = (int)((ulonglong)uVar11 >> 0x20) + 0x10;
  }
  else {
    iStack_30 = 0;
    uStack_2c = 0;
    uStack_38 = 0;
    iStack_40 = param_1;
    piStack_34 = param_3;
    iStack_3c = FUN_0c1d45b4(param_1,param_3);
    if (iStack_3c == 0) {
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,0);
      return (int *)0x0;
    }
    if ((int)param_3 < (int)uVar9) {
      param_3 = &iStack_40;
      iVar4 = FUN_0c1d20bc(param_3,uVar9,0);
      uVar3 = uStack_38;
      piVar2 = piStack_34;
      if (iVar4 != 0) goto joined_r0x0c1d4bca;
      uVar3 = uVar9 + uStack_38;
      uVar11 = CONCAT44(uStack_38,uVar3);
      if (iStack_30 != 0) {
        if (uVar9 != 0) {
          param_2 = param_2 + -1;
          pbVar6 = param_2 + uVar9;
          puVar5 = (ushort *)(iStack_3c + (uStack_38 + 7) * 2);
          do {
            param_2 = param_2 + 1;
            puVar5 = puVar5 + 1;
            *puVar5 = (ushort)*param_2;
          } while (param_2 != pbVar6);
        }
        goto joined_r0x0c1d4bca;
      }
      goto LAB_0c1d4dba;
    }
    iVar4 = 0x10;
    param_3 = &iStack_40;
    uVar3 = uVar9;
  }
  func_0x0c4c8db0(iStack_3c + iVar4,param_2,uVar9);
  piVar2 = piStack_34;
joined_r0x0c1d4bca:
  while( true ) {
    uStack_38 = uVar3;
    piStack_34 = piVar2;
    if (pbVar10 <= pbVar8) {
      piVar2 = (int *)FUN_0c1b636c(param_3);
      return piVar2;
    }
    bVar1 = *pbVar8;
    if ((char)*pbVar8 < '\0') break;
    if (((int)uVar3 < (int)piVar2) || (iVar4 = FUN_0c1d20bc(param_3,uVar3 + 1,bVar1), iVar4 == 0)) {
      if (iStack_30 == 0) {
        *(byte *)(iStack_3c + uStack_38 + 0x10) = bVar1;
        uStack_38 = uStack_38 + 1;
      }
      else {
        *(ushort *)(iStack_3c + (uStack_38 + 8) * 2) = (ushort)bVar1;
        uStack_38 = uStack_38 + 1;
      }
    }
    pbVar8 = pbVar8 + 1;
    uVar3 = uStack_38;
    piVar2 = piStack_34;
  }
  uVar9 = FUN_0c21a42c(pbVar8,(int)pbVar10 - (int)pbVar8,&pbStack_44);
  pbVar6 = pbStack_44;
  if (0xffff < uVar9) {
    if (uVar9 < 0x110000) {
      if (((int)uVar3 < (int)piVar2) && (iStack_30 != 0)) {
        uStack_38 = uVar3 + 1;
        *(short *)(iStack_3c + (uVar3 + 8) * 2) = (short)(uVar9 - 0x10000 >> 10) + -0x2800;
      }
      else {
        ActStrView(param_3);
        piVar2 = piStack_34;
      }
      uVar9 = (uVar9 & 0x3ff) + 0xdc00;
      uVar3 = uStack_38;
    }
    else {
      pbVar6 = pbVar8;
      if (pbVar8 < pbVar10) {
        do {
          pbVar7 = pbVar8 + 1;
          if (0x3f < (*pbVar8 ^ 0x80)) {
            pbVar6 = pbVar8;
            if ((pbVar8 < pbVar10) && (pbVar6 = pbVar8 + 1, pbVar6 < pbVar10)) goto LAB_0c1d4d2e;
            break;
          }
          pbVar8 = pbVar7;
          pbVar6 = pbVar10;
        } while (pbVar10 != pbVar7);
      }
LAB_0c1d4cb0:
      uVar9 = 0xfffd;
    }
  }
  goto LAB_0c1d4c18;
  while (pbVar6 = pbVar8, pbVar10 != pbVar8) {
LAB_0c1d4d2e:
    pbVar8 = pbVar6 + 1;
    if (0x3f < (*pbVar6 ^ 0x80)) goto LAB_0c1d4cb0;
  }
  uVar9 = 0xfffd;
  pbVar6 = pbVar10;
LAB_0c1d4c18:
  pbVar8 = pbVar6;
  if ((int)uVar3 < (int)piVar2) {
    piVar2 = piStack_34;
    if (iStack_30 != 0) {
      *(short *)(iStack_3c + (uVar3 + 8) * 2) = (short)uVar9;
      uVar3 = uVar3 + 1;
      goto joined_r0x0c1d4bca;
    }
    if (uVar9 < 0x100) {
      *(char *)(iStack_3c + uVar3 + 0x10) = (char)uVar9;
      uVar3 = uVar3 + 1;
      goto joined_r0x0c1d4bca;
    }
  }
  ActStrView(param_3);
  uVar3 = uStack_38;
  piVar2 = piStack_34;
  goto joined_r0x0c1d4bca;
}


