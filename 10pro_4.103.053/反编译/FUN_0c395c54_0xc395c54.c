// FUN_0c395c54 @ 0xc395c54  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c395c54(int *param_1,uint param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piStack_64;
  int aiStack_58 [4];
  int *piStack_48;
  int aiStack_40 [4];
  int *piStack_30;
  
  if ((char)param_1[4] == '\0') {
    if (param_2 < 2) goto LAB_0c395ece;
LAB_0c395c72:
    if (param_2 == 2) {
      uVar6 = 0xfffffffe;
      iVar4 = 2;
    }
    else {
      uVar6 = 0xfffffffc;
      iVar4 = 4;
    }
  }
  else {
    FUN_0c3936e0();
    if (1 < param_2) goto LAB_0c395c72;
LAB_0c395ece:
    uVar6 = 0xffffffff;
    iVar4 = 1;
  }
  uVar6 = param_1[3] + -1 + iVar4 & uVar6;
  param_1[3] = param_2 + uVar6;
  if (param_2 + uVar6 < 0x100001) {
    piStack_48 = (int *)param_3[4];
    if (piStack_48 == (int *)0x0) goto LAB_0c395cb4;
LAB_0c395ca8:
    if (piStack_48 != param_3) {
      param_3[4] = 0;
      goto LAB_0c395cb4;
    }
    piStack_48 = aiStack_58;
    (**(code **)(*param_3 + 0xc))(param_3,piStack_48);
    piStack_30 = (int *)param_4[4];
    if (piStack_30 != (int *)0x0) goto LAB_0c395cba;
LAB_0c395d40:
    puVar9 = (uint *)param_1[1];
    puVar7 = (uint *)param_1[2];
    if (puVar9 < puVar7) goto LAB_0c395cce;
LAB_0c395d4a:
    iVar4 = (int)puVar9 - *param_1;
    uVar5 = (iVar4 >> 3) * -0x49249249 + 1;
    if (0x4924924 < uVar5) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar8 = (int)puVar7 - *param_1;
    iVar3 = (int)uVar8 >> 3;
    if (uVar8 < 0x7fffffb9) {
      if ((uint)(iVar3 * 0x6db6db6e) < uVar5) {
        iVar3 = iVar4 + 0x38;
        goto LAB_0c395f24;
      }
      if (iVar3 * 0x6db6db6e != 0) {
        iVar3 = iVar3 * 0x10;
        goto LAB_0c395f24;
      }
      iVar11 = 0;
      iVar3 = 0;
      iVar1 = iVar4;
    }
    else {
      iVar3 = -0x20;
LAB_0c395f24:
      iVar11 = FUN_0c9c1e5c(iVar3);
      iVar3 = iVar11 + iVar3;
      iVar1 = iVar11 + iVar4;
    }
    if (iVar1 != 0) {
      *(uint *)(iVar11 + iVar4) = uVar6;
      if (piStack_48 == (int *)0x0) {
        *(undefined4 *)(iVar1 + 0x18) = 0;
      }
      else if (piStack_48 == aiStack_58) {
        *(int *)(iVar1 + 0x18) = iVar1 + 8;
        (**(code **)(aiStack_58[0] + 0xc))(aiStack_58);
      }
      else {
        *(int **)(iVar1 + 0x18) = piStack_48;
        piStack_48 = (int *)0x0;
      }
      if (piStack_30 == (int *)0x0) {
        *(undefined4 *)(iVar1 + 0x30) = 0;
      }
      else if (piStack_30 == aiStack_40) {
        *(int *)(iVar1 + 0x30) = iVar1 + 0x20;
        (**(code **)(aiStack_40[0] + 0xc))(aiStack_40);
      }
      else {
        *(int **)(iVar1 + 0x30) = piStack_30;
        piStack_30 = (int *)0x0;
      }
    }
    piStack_64 = aiStack_40;
    iVar11 = *param_1;
    iVar4 = param_1[1];
    if (iVar4 == iVar11) {
      *param_1 = iVar1;
      param_1[1] = iVar1 + 0x38;
      iVar4 = param_1[2];
      param_1[2] = iVar3;
LAB_0c395fd6:
      if (iVar11 != 0) goto LAB_0c395e94;
    }
    else {
      iVar10 = iVar1 + -0x18;
      do {
        while( true ) {
          iVar12 = iVar10 + -0x20;
          *(undefined4 *)(iVar10 + -0x20) = *(undefined4 *)(iVar4 + -0x38);
          piVar2 = *(int **)(iVar4 + -0x20);
          if (piVar2 != (int *)0x0) break;
          *(undefined4 *)(iVar10 + -8) = 0;
          piVar2 = *(int **)(iVar4 + -8);
          if (piVar2 != (int *)0x0) goto LAB_0c395df0;
LAB_0c395e2a:
          iVar4 = iVar4 + -0x38;
          *(int **)(iVar10 + 0x10) = piVar2;
          iVar10 = iVar10 + -0x38;
          if (iVar11 == iVar4) goto LAB_0c395e36;
        }
        if (piVar2 == (int *)(iVar4 + -0x30)) {
          *(int *)(iVar10 + -8) = iVar10 + -0x18;
          (**(code **)(*piVar2 + 0xc))();
        }
        else {
          *(int **)(iVar10 + -8) = piVar2;
          *(undefined4 *)(iVar4 + -0x20) = 0;
        }
        piVar2 = *(int **)(iVar4 + -8);
        if (piVar2 == (int *)0x0) goto LAB_0c395e2a;
LAB_0c395df0:
        if (piVar2 == (int *)(iVar4 + -0x18)) {
          *(int *)(iVar10 + 0x10) = iVar10;
          (**(code **)(*piVar2 + 0xc))(piVar2,iVar10);
        }
        else {
          *(int **)(iVar10 + 0x10) = piVar2;
          *(undefined4 *)(iVar4 + -8) = 0;
        }
        iVar4 = iVar4 + -0x38;
        iVar10 = iVar10 + -0x38;
      } while (iVar11 != iVar4);
LAB_0c395e36:
      iVar11 = *param_1;
      iVar10 = param_1[1];
      iVar4 = param_1[2];
      *param_1 = iVar12;
      param_1[1] = iVar1 + 0x38;
      param_1[2] = iVar3;
      if (iVar11 == iVar10) goto LAB_0c395fd6;
      do {
        while( true ) {
          iVar3 = iVar10 + -0x38;
          piVar2 = *(int **)(iVar10 + -8);
          if (piVar2 != (int *)(iVar10 + -0x18)) break;
          (**(code **)(*piVar2 + 0x10))();
          piVar2 = *(int **)(iVar10 + -0x20);
          if (piVar2 != (int *)(iVar10 + -0x30)) goto LAB_0c395e62;
LAB_0c395e8a:
          (**(code **)(*piVar2 + 0x10))();
          iVar10 = iVar3;
          if (iVar3 == iVar11) goto LAB_0c395e94;
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x14))();
        }
        piVar2 = *(int **)(iVar10 + -0x20);
        if (piVar2 == (int *)(iVar10 + -0x30)) goto LAB_0c395e8a;
LAB_0c395e62:
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x14))();
        }
        iVar10 = iVar3;
      } while (iVar3 != iVar11);
LAB_0c395e94:
      FUN_0c9c1eac(iVar11,iVar4 - iVar11);
    }
    if (piStack_30 != piStack_64) goto LAB_0c395eea;
LAB_0c395ea6:
    (**(code **)(aiStack_40[0] + 0x10))();
  }
  else {
    FUN_0c3936e0();
    piStack_48 = (int *)param_3[4];
    if (piStack_48 != (int *)0x0) goto LAB_0c395ca8;
LAB_0c395cb4:
    piStack_30 = (int *)param_4[4];
    if (piStack_30 == (int *)0x0) goto LAB_0c395d40;
LAB_0c395cba:
    if (piStack_30 == param_4) {
      piStack_30 = aiStack_40;
      (**(code **)(*param_4 + 0xc))(param_4,piStack_30);
    }
    else {
      param_4[4] = 0;
    }
    puVar9 = (uint *)param_1[1];
    puVar7 = (uint *)param_1[2];
    if (puVar7 <= puVar9) goto LAB_0c395d4a;
LAB_0c395cce:
    if (puVar9 != (uint *)0x0) {
      *puVar9 = uVar6;
      if (piStack_48 == (int *)0x0) {
        puVar9[6] = 0;
      }
      else if (piStack_48 == aiStack_58) {
        puVar9[6] = (uint)(puVar9 + 2);
        (**(code **)(aiStack_58[0] + 0xc))(aiStack_58);
      }
      else {
        puVar9[6] = (uint)piStack_48;
        piStack_48 = (int *)0x0;
      }
      if (piStack_30 == (int *)0x0) {
        puVar9[0xc] = 0;
      }
      else {
        if (piStack_30 != aiStack_40) {
          puVar9[0xc] = (uint)piStack_30;
          param_1[1] = (int)(puVar9 + 0xe);
          if (piStack_48 != aiStack_58) goto LAB_0c395efa;
          goto LAB_0c395d14;
        }
        puVar9[0xc] = (uint)(puVar9 + 8);
        (**(code **)(aiStack_40[0] + 0xc))(aiStack_40);
      }
    }
    piStack_64 = aiStack_40;
    param_1[1] = (int)(puVar9 + 0xe);
    if (piStack_30 == piStack_64) goto LAB_0c395ea6;
LAB_0c395eea:
    if (piStack_30 != (int *)0x0) {
      (**(code **)(*piStack_30 + 0x14))();
    }
  }
  if (piStack_48 != aiStack_58) {
LAB_0c395efa:
    if (piStack_48 != (int *)0x0) {
      (**(code **)(*piStack_48 + 0x14))();
    }
    return uVar6;
  }
LAB_0c395d14:
  (**(code **)(aiStack_58[0] + 0x10))(aiStack_58);
  return uVar6;
}


