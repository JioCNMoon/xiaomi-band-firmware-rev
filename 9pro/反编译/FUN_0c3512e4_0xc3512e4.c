//  @ 0xc3512e4  (thumb)

undefined4 FUN_0c3512e4(int param_1,undefined8 *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined1 auStack_68 [56];
  int iStack_30;
  
  func_0x0c45d574(auStack_68);
  iStack_30 = param_1;
  iVar3 = FUN_0c34f890(auStack_68,param_3);
  if (iVar3 == 0) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0;
    iVar3 = FUN_0c34f874(auStack_68,0x2c6b2cb2);
    uVar8 = 0x2c6b2cb2;
    if (iVar3 != 0) {
      iVar4 = transitionTimingFunction(auStack_68,0x2c6b2cb2);
      if ((*(ushort *)(iVar4 + 0xe) & 0x10) == 0) {
        func_0x0c06b0e8(4,0x2c707671,0x2c7077be,0x2c7077ba,0x2c6b2cb2);
        iVar3 = 0;
        uVar8 = extraout_r1;
      }
      else {
        uVar14 = transitionTimingFunction(auStack_68);
        if ((*(ushort *)((int)uVar14 + 0xe) & 0x80) == 0) {
          uVar14 = func_0x0c064b8a(0x2c7071bf,0x66f);
        }
        uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar10 = ((undefined4 *)uVar14)[1];
        *(undefined4 *)param_2 = *(undefined4 *)uVar14;
        *(undefined4 *)((int)param_2 + 4) = uVar10;
      }
    }
    uVar10 = *(undefined4 *)param_2;
    uVar13 = *(undefined4 *)((int)param_2 + 4);
    iVar4 = borderLeftColor(param_1,uVar8,uVar10,uVar13);
    if (iVar4 != 0) {
      func_0x0c06b0e8(4,0x2c7077d7,0x2c7077cc,0x2c7077c8,uVar10,uVar13);
      uVar8 = 0;
      goto LAB_0c35137a;
    }
    piVar5 = (int *)func_0x0c4916d8(0x48);
    *piVar5 = 0x2c7087d0;
    piVar5[4] = 0x2c708834;
    piVar5[5] = 0;
    piVar5[6] = 0;
    piVar5[7] = 0;
    piVar5[8] = 0;
    piVar5[9] = param_1;
    piVar5[10] = 0;
    piVar5[0xb] = 0;
    piVar5[0xc] = 0;
    piVar5[0xf] = 0;
    piVar5[0x10] = 0;
    piVar5[0xd] = 0;
    piVar5[0xe] = (int)(piVar5 + 0xf);
    uVar9 = *(uint *)(param_1 + 0x8c);
    iVar4 = *(int *)(param_1 + 0x88);
    uVar11 = iVar4 * -0x80000000;
    *(uint *)(param_1 + 0x8c) = uVar9 + 1;
    piVar5[2] = uVar9 + uVar11;
    piVar5[3] = ((int)uVar9 >> 0x1f) + (iVar4 >> 1) + (uint)CARRY4(uVar9,uVar11);
    *(undefined1 *)(piVar5 + 0x11) = 0;
    puVar6 = (undefined4 *)func_0x0c4916d8(0x38);
    *puVar6 = 0x2c7087b8;
    puVar6[6] = 5000;
    puVar6[8] = 0x3f800000;
    puVar6[9] = 0xbf800000;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[10] = 0;
    puVar6[0xb] = 0;
    puVar6[7] = 0;
    puVar6[0xc] = 0;
    puVar6[4] = 0x20000;
    *(undefined2 *)(puVar6 + 5) = 0;
    piVar5[8] = (int)puVar6;
    if (iVar3 != 0) {
      (**(code **)(*piVar5 + 0xc))
                (piVar5,*(code **)(*piVar5 + 0xc),*(undefined4 *)param_2,
                 *(undefined4 *)((int)param_2 + 4));
    }
    iVar3 = FUN_0c350ef4(auStack_68,piVar5,0);
    if (iVar3 == 0) {
      uVar14 = (**(code **)(*piVar5 + 8))(piVar5);
      iVar3 = (int)((ulonglong)uVar14 >> 0x20);
      uVar9 = (uint)uVar14;
      piVar12 = (int *)(param_1 + 0x24);
      piVar1 = piVar12;
      piVar2 = (int *)*piVar12;
      while (piVar2 != (int *)0x0) {
        uVar11 = piVar2[4];
        iVar4 = piVar2[5];
        piVar12 = piVar2;
        if ((int)((iVar3 - iVar4) - (uint)(uVar9 < uVar11)) < 0 ==
            (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar9 < uVar11)))) {
          if ((int)((iVar4 - iVar3) - (uint)(uVar11 < uVar9)) < 0 ==
              (SBORROW4(iVar4,iVar3) != SBORROW4(iVar4 - iVar3,(uint)(uVar11 < uVar9)))) break;
          piVar1 = piVar2 + 1;
          piVar2 = (int *)*piVar1;
        }
        else {
          piVar1 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      if (*piVar1 == 0) {
        uVar14 = func_0x0c4916d8(0x20);
        iVar7 = (int)uVar14;
        iVar4 = (int)((ulonglong)uVar14 >> 0x20);
        if (iVar7 != -0x10) {
          iVar4 = iVar3;
        }
        if (iVar7 != -0x10) {
          *(uint *)(iVar7 + 0x10) = uVar9;
          *(int *)(iVar7 + 0x14) = iVar4;
          *(int **)(iVar7 + 0x18) = piVar5;
        }
        func_0x0c1815ca(param_1 + 0x20,piVar12,piVar1,iVar7);
      }
      uVar14 = (**(code **)(*piVar5 + 8))(piVar5);
      *param_2 = uVar14;
      (**(code **)(*piVar5 + 0x44))(piVar5,1);
      uVar8 = 0;
      goto LAB_0c35137a;
    }
    (**(code **)(*piVar5 + 4))(piVar5);
  }
  uVar8 = 0x16;
LAB_0c35137a:
  func_0x0c469c70(auStack_68);
  return uVar8;
}


