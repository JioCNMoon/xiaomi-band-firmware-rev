//  @ 0xc2fa220  (thumb)

int FUN_0c2fa220(uint *param_1,undefined4 param_2,uint *param_3)

{
  undefined8 uVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 uVar8;
  code *pcVar9;
  uint *puVar10;
  undefined4 uVar11;
  int unaff_r4;
  uint uVar12;
  byte *pbVar13;
  int *piVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  int in_r12;
  undefined4 *puVar18;
  undefined4 in_cr2;
  undefined8 uVar19;
  undefined4 in_stack_00000008;
  undefined2 in_stack_00000010;
  undefined1 auStack_1e0 [32];
  undefined4 auStack_1c0 [83];
  undefined1 auStack_72 [86];
  uint uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  
  uVar19 = CONCAT44(param_2,param_1);
  if (param_1 == (uint *)0x0) {
    param_3 = param_1;
    uVar19 = func_0x0c064b8a(0x2c6f04d6,0x34);
  }
  puVar7 = (uint *)((ulonglong)uVar19 >> 0x20);
  piVar4 = (int *)uVar19;
  iVar15 = piVar4[4];
  piVar14 = (int *)*param_3;
  if (iVar15 == 0) {
    return -9;
  }
  if ((*(int *)(iVar15 + 0x10) == 0) ||
     (pcVar9 = *(code **)(*(int *)(iVar15 + 0x10) + 0x14), pcVar9 == (code *)0x0)) {
    if (unaff_r4 < 0x30d) {
      if (unaff_r4 < 0x303) {
        return -0x19;
      }
      uVar12 = unaff_r4 - 0x303;
      puVar10 = (uint *)&UNK_0c2fa35c;
      puVar18 = (undefined4 *)register0x00000054;
      uVar1 = CONCAT44(puVar7,piVar14);
      switch(uVar12) {
      case 0:
        goto code_r0x0c37a2ce;
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
        goto code_r0x0c37a2da;
      case 7:
        while (puVar7 != param_3) {
          param_3 = *(uint **)puVar10[2];
          puVar7 = puVar10;
          puVar10 = (uint *)puVar10[2];
        }
        if (uVar12 == *param_1) {
          *param_1 = (uint)puVar10;
        }
        param_1[2] = param_1[2] - 1;
        func_0x0c18761a(param_1[1],uVar12);
        func_0x0c0761d8(iVar15);
        iVar15 = func_0x0c4908d4(uVar12,0x24);
        return iVar15;
      case 8:
        uVar19 = func_0x0c064b8a();
        coprocessor_store(0xc,in_cr2,in_r12 + -0x1c0);
      case 9:
        goto code_r0x0c37a2c0;
      default:
        return -0x19;
      }
    }
    if (unaff_r4 == 0x50f) goto LAB_0c2fa2f0;
    if (unaff_r4 != 0x510) {
      return -0x19;
    }
  }
  else {
    iVar3 = (*pcVar9)(piVar4,puVar7,piVar14);
    if (unaff_r4 < 0x30d) {
      switch(unaff_r4) {
      case 0x303:
        if (iVar3 != -0x19) {
          return iVar3;
        }
        if ((*(ushort *)(iVar15 + 0xe) & 0xf) == 3) {
          return -0x19;
        }
        iVar15 = func_0x0c45bbd0(iVar15,piVar14);
        return iVar15;
      default:
        return iVar3;
      case 0x30a:
        if ((iVar3 != 0) && (iVar3 != -0x19)) {
          return iVar3;
        }
        if ((piVar14 == (int *)0x0) || (*piVar14 == 0)) {
          uVar12 = *param_1 & 0xffffffbf;
        }
        else {
          uVar12 = *param_1 | 0x40;
        }
        break;
      case 0x30b:
        if ((iVar3 != 0) && (iVar3 != -0x19)) {
          return iVar3;
        }
        uVar12 = *param_1 | 0x400;
        break;
      case 0x30c:
        if ((iVar3 != 0) && (iVar3 != -0x19)) {
          return iVar3;
        }
        uVar12 = *param_1 & 0xfffffbff;
      }
      *param_1 = uVar12;
      return 0;
    }
    if (unaff_r4 == 0x50f) {
      if (iVar3 != -0x19) {
        return iVar3;
      }
LAB_0c2fa2f0:
      if (*(int *)(iVar15 + 0x10) == 0) {
        return -0x19;
      }
      pcVar9 = *(code **)(*(int *)(iVar15 + 0x10) + 0x14);
      if (pcVar9 == (code *)0x0) {
        return -0x19;
      }
      iVar15 = (*pcVar9)(param_1,0x50c,&stack0x00000000);
      if (iVar15 < 0) {
        return iVar15;
      }
      goto LAB_0c2fa310;
    }
    if (unaff_r4 != 0x510) {
      return iVar3;
    }
    if (iVar3 != -0x19) {
      return iVar3;
    }
  }
  if ((*(int *)(iVar15 + 0x10) == 0) ||
     (pcVar9 = *(code **)(*(int *)(iVar15 + 0x10) + 0x14), pcVar9 == (code *)0x0)) {
    return -0x19;
  }
  iVar15 = (*pcVar9)(param_1,0x50c,&stack0x00000000);
  if (iVar15 < 0) {
    return iVar15;
  }
  in_stack_00000010 = (undefined2)in_stack_00000008;
LAB_0c2fa310:
  *(undefined2 *)piVar14 = in_stack_00000010;
  return iVar15;
code_r0x0c37a2c0:
  uStack_18 = 0x19;
  puVar18 = (undefined4 *)auStack_1e0;
  register0x00000054 = (BADSPACEBASE *)auStack_1c0;
  uStack_1c = uVar12;
  piStack_14 = piVar14;
  uVar1 = uVar19;
code_r0x0c37a2ce:
  pbVar13 = (byte *)((ulonglong)uVar1 >> 0x20);
  piVar14 = (int *)uVar1;
  piVar4 = (int *)func_0x0c36dae2();
  if (piVar4 != piVar14 + 1) {
code_r0x0c37a2da:
    iVar15 = piVar4[7];
    iVar17 = piVar4[8];
    func_0x0c07813e((undefined4 *)((int)register0x00000054 + 0xc4),piVar4 + 4);
    iVar3 = piVar4[8];
    piVar4 = (int *)func_0x0c37a190(piVar14,(undefined4 *)((int)register0x00000054 + 0xc4));
    *piVar4 = iVar15 + 1;
    piVar4[1] = iVar17;
    func_0x0c0761d8((undefined4 *)((int)register0x00000054 + 0xc4));
    return iVar3;
  }
  if ((int)((uint)*pbVar13 << 0x1f) < 0) {
    pbVar5 = *(byte **)(pbVar13 + 8);
  }
  else {
    pbVar5 = pbVar13 + 1;
  }
  iVar15 = func_0x0c2ffc38(pbVar5,(undefined4 *)((int)register0x00000054 + 0x60));
  if (iVar15 != 0) {
    if ((int)((uint)*pbVar13 << 0x1f) < 0) {
      pbVar13 = *(byte **)(pbVar13 + 8);
    }
    else {
      pbVar13 = pbVar13 + 1;
    }
    *puVar18 = pbVar13;
    func_0x0c35e5e0(3,0x2c7146f5,0x2c74257e,0x7c);
    return 0;
  }
  *(undefined4 *)((int)register0x00000054 + 0xc4) = 0x2c5e7644;
  *(undefined4 *)((int)register0x00000054 + 200) = 0;
  *(undefined4 *)((int)register0x00000054 + 0x150) = 0x2c5e7658;
  func_0x0c077008((undefined4 *)((int)register0x00000054 + 0x150),
                  (undefined4 *)((int)register0x00000054 + 0xcc));
  *(undefined4 *)((int)register0x00000054 + 0x19c) = 0xffffffff;
  *(undefined4 *)((int)register0x00000054 + 0xc4) = 0x2c5e7a28;
  *(undefined4 *)((int)register0x00000054 + 0x150) = 0x2c5e7a3c;
  *(undefined4 *)((int)register0x00000054 + 0x198) = 0;
  func_0x0c076bb8((undefined4 *)((int)register0x00000054 + 0xcc));
  *(undefined4 *)((int)register0x00000054 + 0xcc) = 0x2c5e7944;
  *(undefined4 *)((int)register0x00000054 + 0xec) = 0;
  *(undefined4 *)((int)register0x00000054 + 0xf0) = 0;
  *(undefined4 *)((int)register0x00000054 + 0x100) = 0;
  *(undefined4 *)((int)register0x00000054 + 0x104) = 0;
  *(undefined4 *)((int)register0x00000054 + 0x108) = 0;
  *(undefined4 *)((int)register0x00000054 + 0x10c) = 0;
  *(undefined4 *)((int)register0x00000054 + 0xf4) = 0;
  *(undefined4 *)((int)register0x00000054 + 0x110) = 0;
  func_0x0c4349c0((undefined4 *)((int)register0x00000054 + 0x114),0,0x18);
  func_0x0c4349c0((undefined4 *)((int)register0x00000054 + 300),0,0x18);
  *(undefined4 *)((int)register0x00000054 + 0x144) = 0;
  *(undefined4 *)((int)register0x00000054 + 0x148) = 0;
  *(undefined4 *)((int)register0x00000054 + 0x40) = *(undefined4 *)((int)register0x00000054 + 0xd0);
  *(undefined2 *)((int)register0x00000054 + 0x14c) = 0;
  *(undefined1 *)((int)register0x00000054 + 0x14e) = 0;
  func_0x0c076d6a();
  iVar17 = *(int *)((int)register0x00000054 + 0x40);
  uVar12 = func_0x0c073580(0x200b85ec);
  iVar3 = *(int *)(iVar17 + 8);
  iVar15 = 0;
  if ((uVar12 < (uint)(*(int *)(iVar17 + 0xc) - iVar3 >> 2)) &&
     (iVar15 = *(int *)(iVar3 + uVar12 * 4), iVar15 != 0)) {
    iVar15 = 1;
  }
  func_0x0c06f082((undefined4 *)((int)register0x00000054 + 0x40));
  if (iVar15 != 0) {
    *(undefined4 *)((int)register0x00000054 + 0x40) =
         *(undefined4 *)((int)register0x00000054 + 0xd0);
    func_0x0c076d6a();
    uVar6 = func_0x0c0735ec((undefined4 *)((int)register0x00000054 + 0x40),0x200b85ec);
    *(undefined4 *)((int)register0x00000054 + 0x110) = uVar6;
    func_0x0c06f082((undefined4 *)((int)register0x00000054 + 0x40));
    uVar2 = (**(code **)(**(int **)((int)register0x00000054 + 0x110) + 0x1c))();
    *(undefined1 *)((int)register0x00000054 + 0x14e) = uVar2;
  }
  func_0x0c075cc8((undefined4 *)((int)register0x00000054 + 0xcc),0,0x1000);
  if ((int)((uint)*pbVar13 << 0x1f) < 0) {
    pbVar5 = *(byte **)(pbVar13 + 8);
  }
  else {
    pbVar5 = pbVar13 + 1;
  }
  if (*(int *)((int)register0x00000054 + 0x10c) == 0) {
    iVar15 = func_0x0c064ea8(pbVar5,0x2c65c1cc);
    *(int *)((int)register0x00000054 + 0x10c) = iVar15;
    if (iVar15 != 0) {
      *(undefined4 *)((int)register0x00000054 + 0x144) = 0xc;
      iVar15 = (int)register0x00000054 +
               *(int *)(*(int *)((int)register0x00000054 + 0xc4) + -0xc) + 0xc4;
      uVar12 = 0;
      goto code_r0x0c37a46a;
    }
  }
  iVar15 = (int)register0x00000054 +
           *(int *)(*(int *)((int)register0x00000054 + 0xc4) + -0xc) + 0xc4;
  uVar12 = *(uint *)(iVar15 + 0x10) | 4;
code_r0x0c37a46a:
  func_0x0c0785a8(iVar15,uVar12);
  *puVar18 = 2;
  puVar18[1] = 8;
  func_0x0c077fa4((undefined4 *)((int)register0x00000054 + 0x40),
                  (undefined4 *)((int)register0x00000054 + 0xcc),0,0);
  uVar16 = *(undefined4 *)((int)register0x00000054 + 0x58);
  func_0x0c4349c0((undefined4 *)((int)register0x00000054 + 0x40),0,0x18);
  *(undefined4 *)((int)register0x00000054 + 0x58) = 0;
  *(undefined4 *)((int)register0x00000054 + 0x5c) = 0;
  *(undefined4 *)register0x00000054 = *(undefined4 *)((int)register0x00000054 + 0x40);
  *(undefined4 *)((int)register0x00000054 + 4) = *(undefined4 *)((int)register0x00000054 + 0x44);
  *(undefined4 *)((int)register0x00000054 + 8) = *(undefined4 *)((int)register0x00000054 + 0x48);
  *(undefined4 *)((int)register0x00000054 + 0xc) = *(undefined4 *)((int)register0x00000054 + 0x4c);
  *(undefined4 *)((int)register0x00000054 + 0x10) = *(undefined4 *)((int)register0x00000054 + 0x50);
  *(undefined4 *)((int)register0x00000054 + 0x14) = *(undefined4 *)((int)register0x00000054 + 0x54);
  *(undefined4 *)((int)register0x00000054 + 0x18) = *(undefined4 *)((int)register0x00000054 + 0x58);
  *(undefined4 *)((int)register0x00000054 + 0x1c) = *(undefined4 *)((int)register0x00000054 + 0x5c);
  puVar18[6] = 8;
  uVar6 = *(undefined4 *)((int)register0x00000054 + 0xc);
  uVar8 = *(undefined4 *)((int)register0x00000054 + 0x10);
  uVar11 = *(undefined4 *)((int)register0x00000054 + 0x14);
  *puVar18 = *(undefined4 *)((int)register0x00000054 + 8);
  puVar18[1] = uVar6;
  puVar18[2] = uVar8;
  puVar18[3] = uVar11;
  uVar6 = *(undefined4 *)((int)register0x00000054 + 0x1c);
  puVar18[4] = *(undefined4 *)((int)register0x00000054 + 0x18);
  puVar18[5] = uVar6;
  func_0x0c075df4((undefined4 *)((int)register0x00000054 + 0x20),
                  (undefined4 *)((int)register0x00000054 + 0xcc),*(undefined4 *)register0x00000054,
                  *(undefined4 *)((int)register0x00000054 + 4));
  uVar6 = func_0x0c491714(uVar16);
  func_0x0c075a42((undefined4 *)((int)register0x00000054 + 0xcc),uVar6,uVar16);
  iVar15 = func_0x0c0789b8((undefined4 *)((int)register0x00000054 + 0xcc));
  if (iVar15 == 0) {
    iVar15 = (int)register0x00000054 +
             *(int *)(*(int *)((int)register0x00000054 + 0xc4) + -0xc) + 0xc4;
    func_0x0c0785a8(iVar15,*(uint *)(iVar15 + 0x10) | 4);
  }
  iVar15 = func_0x0c085220(0x2c70fd2c,piVar14[3],uVar16,uVar6);
  func_0x0c4908d8(uVar6);
  if (iVar15 == 0) {
    func_0x0c35e5e0(3,0x2c70b5b5,0x2c74257e,0xa3);
  }
  else {
    puVar18 = (undefined4 *)((int)register0x00000054 + 0x40);
    func_0x0c07813e(puVar18,pbVar13);
    *(undefined4 *)((int)register0x00000054 + 0x4c) = 1;
    *(int *)((int)register0x00000054 + 0x50) = iVar15;
    piVar4 = (int *)func_0x0c364220(piVar14,(undefined4 *)((int)register0x00000054 + 0x20),puVar18);
    if (*piVar4 == 0) {
      iVar3 = func_0x0c4916d8(0x24);
      if ((undefined4 *)(iVar3 + 0x10) != (undefined4 *)0x0) {
        uVar6 = *puVar18;
        uVar8 = *(undefined4 *)((int)register0x00000054 + 0x44);
        uVar11 = *(undefined4 *)((int)register0x00000054 + 0x48);
        *puVar18 = 0;
        *(undefined4 *)((int)register0x00000054 + 0x44) = 0;
        *(undefined4 *)(iVar3 + 0x10) = uVar6;
        *(undefined4 *)(iVar3 + 0x14) = uVar8;
        *(undefined4 *)(iVar3 + 0x18) = uVar11;
        *(undefined4 *)((int)register0x00000054 + 0x48) = 0;
        uVar6 = *(undefined4 *)((int)register0x00000054 + 0x50);
        *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)((int)register0x00000054 + 0x4c);
        *(undefined4 *)(iVar3 + 0x20) = uVar6;
      }
      func_0x0c1815ca(piVar14,*(undefined4 *)((int)register0x00000054 + 0x20),piVar4);
    }
    func_0x0c0761d8(puVar18);
  }
  func_0x0c07b650((undefined4 *)((int)register0x00000054 + 0xc4));
  return iVar15;
}


