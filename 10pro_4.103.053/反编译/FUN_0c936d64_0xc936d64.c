// FUN_0c936d64 @ 0xc936d64  (thumb)

/* WARNING: Instruction at (ram,0x0c936f52) overlaps instruction at (ram,0x0c936f50)
    */

uint FUN_0c936d64(uint *param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  int unaff_r8;
  int *piVar14;
  undefined8 *puVar15;
  int *piVar16;
  undefined4 uVar17;
  char cVar18;
  int *piVar19;
  undefined4 in_cr2;
  undefined8 extraout_d5;
  undefined8 in_d18;
  undefined8 in_d22;
  undefined8 uVar20;
  int aiStack_38 [3];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar14 = aiStack_38;
  uVar10 = param_1[0x25];
  piVar19 = aiStack_38 + 2;
  *(undefined1 *)(param_1 + 0x24) = 3;
  if (uVar10 != 0) goto LAB_0c936d7a;
  FUN_0ca46938(0x2011b300,0x80,0x2cbe8de4,**(int **)(pcRam2011b388 + 0x10) + 0x28c);
  iVar12 = **(int **)(pcRam2011b388 + 0x10) + 0x2cc;
  aiStack_38[0] = iVar12;
  FUN_0ca46938(0x2011b280,0x80,0x2cc2c19c,**(int **)(pcRam2011b388 + 0x10) + 0x28c);
  uStack_2c = uRam2ce0bda0;
  uStack_28 = uRam2ce0bda4;
  uStack_24 = uRam2ce0bda8;
  pcVar3 = (code *)FUN_0c92e564(&uStack_2c);
  if ((int)pcVar3 < 0) {
    FUN_0ca4ef40(4,0,0x2cce21a8);
  }
  FUN_0c942abc();
  FUN_0c9368e0(1);
  if (pcRam2011b388 == (code *)0x0) {
    FUN_0ca3dfe4(0x2cce1d14,0x2d1);
LAB_0c936ed0:
    FUN_0ca3dfe4(0x2cce1d14,0xe8);
LAB_0c936ed8:
    FUN_0ca3dfe4(0x2cce1d14,0x142,pcVar3);
  }
  else {
    pcVar3 = (code *)**(undefined4 **)(*(int *)(pcRam2011b388 + 0x10) + 8);
    iVar12 = (*pcVar3)(*(undefined4 *)(*(int *)(pcRam2011b388 + 0x10) + 4),1);
    if (pcRam2011b388 == (code *)0x0) goto LAB_0c936ed0;
    iVar4 = (**(code **)(*(int *)(*(int *)(pcRam2011b388 + 0x10) + 8) + 0x20))
                      (*(undefined4 *)(*(int *)(pcRam2011b388 + 0x10) + 4),1);
    if (iVar4 == 0 && iVar12 == 0) {
      iVar12 = 1;
      param_1[0x25] = 1;
      FUN_0ca4ef40(6,0,0x2cce21dc);
      pcVar3 = pcRam2011b388;
      if (pcRam2011b388 != (code *)0x0) {
        aiStack_38[0] = 30000;
        aiStack_38[1] = 0;
        FUN_0ca6c144(1,pcRam2011b388 + 0x60,0xc937071);
        aiStack_38[0] = 30000;
        aiStack_38[1] = 0;
        FUN_0ca6c144(1,param_1 + 0x1e,0xc9364fd,param_1);
        uVar10 = param_1[0x25];
LAB_0c936d7a:
        uVar10 = FUN_0ca4ef40(6,0,0x2cce2210,uVar10);
        if (((int)param_1[0x25] < 1) && (param_1[0x10] == 0)) {
          FUN_0ca4ef40(4,0,0x2cce222c);
          aiStack_38[0] = 1000;
          aiStack_38[1] = 0;
          uVar10 = FUN_0ca6c144(1,param_1 + 0xc,0xc936d65,param_1);
        }
        else {
          *(undefined1 *)(param_1 + 0x24) = 2;
        }
        return uVar10;
      }
      goto LAB_0c936ed8;
    }
    if (pcRam2011b388 != (code *)0x0) {
      (**(code **)(*(int *)(*(int *)(pcRam2011b388 + 0x10) + 8) + 0x20))
                (*(undefined4 *)(*(int *)(pcRam2011b388 + 0x10) + 4),0);
      FUN_0c936a08();
      FUN_0c942b1c();
      if (pcRam2011b388 != (code *)0x0) {
        (*(code *)**(undefined4 **)(*(int *)(pcRam2011b388 + 0x10) + 8))
                  (*(undefined4 *)(*(int *)(pcRam2011b388 + 0x10) + 4),0);
        FUN_0c92eec0();
        uVar10 = param_1[0x25];
        goto LAB_0c936d7a;
      }
      goto LAB_0c936eec;
    }
  }
  FUN_0ca3dfe4(0x2cce1d14,0xf4);
LAB_0c936eec:
  uVar20 = FUN_0ca3dfe4(0x2cce1d14,0x2da);
  puVar8 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
  piVar11 = (int *)param_1[0x15];
  pcVar3 = (code *)0x0;
  if ((int)uVar20 != 0) {
    uVar1 = *(ushort *)((int)param_1 + 0x2e);
    *puVar8 = 0x2c;
    puVar8[1] = 0;
    puVar8[2] = (uint)uVar1;
    puVar8[3] = piVar19;
    return 0x11;
  }
  uVar5 = 0;
  uVar10 = iVar12 + 4;
  coprocessor_store(0,in_cr2,uVar10);
code_r0x0c936f72:
  FUN_0c9368e0(uVar5);
  puVar15 = (undefined8 *)piVar14;
  if (*param_1 == 0) goto LAB_0c936fd2;
  iVar4 = *(int *)(*param_1 + 0x10);
  pcVar3 = (code *)**(undefined4 **)(iVar4 + 8);
  (*pcVar3)(*(undefined4 *)(iVar4 + 4),1);
  if (*param_1 == 0) goto LAB_0c936fdc;
  iVar4 = *(int *)(*param_1 + 0x10);
  (**(code **)(*(int *)(iVar4 + 8) + 0x20))(*(undefined4 *)(iVar4 + 4),1);
  FUN_0ca4ef40(6,0,0x2cce21dc);
  pcVar3 = (code *)*param_1;
  piVar16 = piVar14;
  if (pcVar3 != (code *)0x0) {
    *(undefined8 *)piVar14 = 30000;
    uVar10 = FUN_0ca6c144(1,pcVar3 + 0x60,0xc937071);
    return uVar10;
  }
  do {
    uVar5 = 0xc936ff1;
    uVar20 = FUN_0ca3dfe4(0x2cce1d14,0x142);
    puVar9 = (undefined1 *)((ulonglong)uVar20 >> 0x20);
    *(char *)(iVar12 + 0x18) = (char)uVar20;
    if ((int)uVar20 == 0) {
      uVar2 = (undefined1)((ulonglong)uVar20 >> 0x20);
      if (param_1 == (uint *)0x0) {
        uVar13 = 0;
        uVar6 = 0;
        if (uVar10 == 0) {
LAB_0c93712c:
          uVar7 = (**(code **)pcVar3)(uVar13,puVar9);
          if (*piVar11 != 0) {
            iVar12 = *(int *)(*piVar11 + 0x10);
            uVar10 = (**(code **)(*(int *)(iVar12 + 8) + 0x20))(*(undefined4 *)(iVar12 + 4),1);
            uVar10 = uVar6 | uVar7 | uVar10;
            if (uVar10 != 0) {
              FUN_0ca4ef40(3,0,0x2cce22f4,uVar10);
              return uVar10;
            }
            return 0;
          }
        }
        else {
          *puVar9 = uVar2;
          *(undefined4 *)((int)piVar16 + -4) = uVar5;
          *(int **)((int)piVar16 + -8) = piVar19;
          *(uint *)((int)piVar16 + -0xc) = uVar10;
          *(int **)((int)piVar16 + -0x10) = piVar11;
          *(undefined4 *)((int)piVar16 + -0x14) = 0;
          piVar19 = (int *)((int)piVar16 + -0x18);
          *piVar19 = 0;
          piVar11 = (int *)0x2011b388;
          if (pcRam2011b388 == (code *)0x0) {
            FUN_0ca3dfe4(0x2cce1d14,0xf4);
LAB_0c937162:
            FUN_0ca3dfe4(0x2cce1d14,0x2da);
          }
          else {
            uVar10 = (**(code **)(*(int *)(*(int *)(pcRam2011b388 + 0x10) + 8) + 0x20))
                               (*(undefined4 *)(*(int *)(pcRam2011b388 + 0x10) + 4),0);
            FUN_0c936a08();
            FUN_0c942b1c();
            if (pcRam2011b388 == (code *)0x0) goto LAB_0c937162;
            uVar6 = (*(code *)**(undefined4 **)(*(int *)(pcRam2011b388 + 0x10) + 8))
                              (*(undefined4 *)(*(int *)(pcRam2011b388 + 0x10) + 4),0);
            FUN_0ca545cc(5000);
            FUN_0c942abc();
            FUN_0c9368e0(0);
            uVar6 = uVar6 | uVar10;
            if (pcRam2011b388 != (code *)0x0) {
              puVar9 = (undefined1 *)0x1;
              uVar13 = *(undefined4 *)(*(int *)(pcRam2011b388 + 0x10) + 4);
              pcVar3 = *(code **)(*(int *)(pcRam2011b388 + 0x10) + 8);
              piVar16 = piVar19;
              goto LAB_0c93712c;
            }
          }
          FUN_0ca3dfe4(0x2cce1d14,0x2d1);
          piVar16 = piVar19;
        }
        cVar18 = '\0';
        iVar12 = 0xc93717f;
        uVar20 = FUN_0ca3dfe4(0x2cce1d14);
        uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
        if ((int)uVar20 == 0) goto LAB_0c9371e6;
        piVar16[-1] = iVar12;
        piVar16[-2] = unaff_r8;
        piVar16[-3] = (int)piVar19;
        piVar16[-4] = uVar10;
        piVar16[-5] = (int)piVar11;
        piVar16[-6] = 0xf8;
        iVar12 = 1000;
        unaff_r8 = 0x11;
        piVar11 = (int *)0x2011b3c4;
        goto LAB_0c9371aa;
      }
      *puVar9 = uVar2;
      *(undefined4 *)((int)piVar16 + -4) = uVar5;
      *(int **)((int)piVar16 + -8) = piVar19;
      *(undefined4 *)((int)piVar16 + -0xc) = param_1;
      pcVar3 = (code *)(uint)bRam2011b386;
      if (pcVar3 != (code *)0x0) {
        FUN_0ca4ef40(6,0,0x2cce22a8);
        *(undefined8 *)((int)piVar16 + -0x18) = 30000;
        uVar10 = FUN_0ca6c144(1,0x71,0xc937009,0x11);
        return uVar10;
      }
      FUN_0ca4ef40(3,0,0x2cce2274);
      uVar5 = *(undefined4 *)((int)piVar16 + -0xc);
      uVar13 = *(undefined4 *)((int)piVar16 + -8);
      uVar17 = *(undefined4 *)((int)piVar16 + -4);
    }
    else {
      *(undefined1 *)(iVar12 + 5) = 0xdc;
      *(undefined4 *)((int)piVar16 + -4) = uVar5;
      *(int **)((int)piVar16 + -8) = piVar19;
      *(undefined4 *)((int)piVar16 + -0xc) = pcVar3 + 4;
      if (cRam2011b384 != '\0') {
        *(undefined8 *)((int)piVar16 + -0x18) = 30000;
        cRam2011b384 = 0;
        uVar10 = FUN_0ca6c144(1,0x71,0xc937009,0x11);
        return uVar10;
      }
      FUN_0ca4ef40(3,0,0x2cce2244,(uint)pcVar3 >> 0x12);
      pcVar3 = (code *)0x2011b380;
      FUN_0c92d6d8(uRam2011b380,1);
      uVar5 = *(undefined4 *)((int)piVar16 + -0xc);
      uVar13 = *(undefined4 *)((int)piVar16 + -8);
      uVar17 = *(undefined4 *)((int)piVar16 + -4);
    }
    piVar14 = (int *)((int)piVar16 + -0x18);
    puVar15 = (undefined8 *)((int)piVar16 + -0x18);
    *(undefined4 *)((int)piVar16 + -4) = uVar17;
    *(undefined4 *)((int)piVar16 + -8) = uVar13;
    *(undefined4 *)((int)piVar16 + -0xc) = uVar5;
    piVar19 = (int *)((int)piVar16 + -0x10);
    if (pcRam2011b388 == (code *)0x0) {
      FUN_0ca3dfe4(0x2cce1d14,0x43b);
    }
    else {
      pcVar3 = *(code **)(*(int *)(*(int *)(pcRam2011b388 + 0x10) + 8) + 0x20);
      (*pcVar3)(*(undefined4 *)(*(int *)(pcRam2011b388 + 0x10) + 4),0);
      FUN_0c936a08();
      FUN_0c942b1c();
      param_1 = (uint *)0x2011b388;
      in_d22 = VectorComplexMultiplyAccumulate(in_d22,extraout_d5,in_d18,0x10e,2);
      if (pcRam2011b388 != (code *)0x0) break;
    }
    param_1 = (uint *)0x2011b388;
    FUN_0ca3dfe4(0x2cce1d14,0x2da);
LAB_0c936fd2:
    FUN_0ca3dfe4(0x2cce1d14,0x2d1);
LAB_0c936fdc:
    FUN_0ca3dfe4(0x2cce1d14,0xe8);
    piVar16 = (int *)puVar15;
  } while( true );
  pcVar3 = (code *)**(undefined4 **)(*(int *)(pcRam2011b388 + 0x10) + 8);
  (*pcVar3)(*(undefined4 *)(*(int *)(pcRam2011b388 + 0x10) + 4),0);
  FUN_0ca545cc(5000);
  FUN_0c942abc();
  uVar5 = 1;
  goto code_r0x0c936f72;
  while( true ) {
    FUN_0ca545cc(1000);
    iVar12 = iVar12 + -1;
    if (iVar12 == 0) break;
LAB_0c9371aa:
    if (uVar6 <= (uint)(iRam2011b3d8 - iRam2011b3dc)) {
      iVar12 = FUN_0ca420f4(0x2011b3d0);
      if (iVar12 == 0) {
        return 0;
      }
      goto LAB_0c9371c2;
    }
  }
  iVar12 = FUN_0ca420f4(0x2011b3d0);
  cVar18 = iVar12 == 0;
  uVar10 = uVar6;
LAB_0c9371e6:
  if (cVar18 != '\0') {
    return 0;
  }
  uVar6 = uVar10;
  if (unaff_r8 == 0) {
    do {
      FUN_0ca3dfe4(0x2cbc18d8,0x152,0);
    } while (uVar10 != 0);
  }
LAB_0c9371c2:
  uVar10 = FUN_0ca42108(0x2011b3d0,piVar11[6],unaff_r8,uVar6);
  piVar11[6] = piVar11[6] + uVar10;
  return uVar10;
}


