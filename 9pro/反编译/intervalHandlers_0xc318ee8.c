// intervalHandlers @ 0xc318ee8  (thumb)

void intervalHandlers(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 uVar12;
  undefined2 uVar13;
  uint uVar15;
  int iVar16;
  uint uVar14;
  
  uVar3 = *(uint *)(param_3 + 2);
  uVar14 = uVar3 & 0xffff;
  uVar13 = (undefined2)uVar3;
  if (uVar14 < 0x40) {
    iVar4 = FUN_0c317fa0(uVar3 >> 0x10);
    if (iVar4 != 0) {
LAB_0c318f04:
      uVar3 = (uint)param_3[1];
      *(char *)((int)param_3 + uVar3 + 1) = (char)(*param_3 - uVar3 >> 8);
      uVar1 = param_3[1];
      uVar2 = *param_3;
      *(char *)((int)param_3 + uVar3 + 2) = (char)uVar13;
      *(char *)((int)param_3 + uVar3) = (char)uVar2 - (char)uVar1;
      *(char *)((int)param_3 + uVar3 + 3) = (char)((ushort)uVar13 >> 8);
      param_3[1] = param_3[1] - 4;
      *(undefined1 *)(param_3 + 5) = 0x81;
      func_0x0c426e28(param_3,*(undefined2 *)(iVar4 + 0x26),uVar14);
      return;
    }
  }
  else {
    piVar5 = (int *)FUN_0c318c10(0,uVar14);
    if (piVar5 != (int *)0x0) {
      if ((char)piVar5[0x1e] != '\t') {
        puVar6 = (undefined4 *)FUN_0c30e73e(4);
        FUN_0c30e788(piVar5 + 3,puVar6);
        *puVar6 = param_3;
        return;
      }
      iVar4 = *piVar5;
      uVar13 = *(undefined2 *)((int)piVar5 + 0x76);
      if (*(char *)((int)piVar5 + 0x7a) == '\0') {
        if (iVar4 != 0) {
          if (*(char *)((int)piVar5 + 0x21) == '\0') goto LAB_0c318f04;
          if (1 < (byte)(*(char *)((int)piVar5 + 0x21) + 0x12U)) {
            piVar5 = (int *)piVar5[1];
            puVar6 = (undefined4 *)FUN_0c30e954(0xc);
            *puVar6 = param_3;
            if (*piVar5 == 0) {
              *piVar5 = (int)puVar6;
            }
            FUN_0c30e976(piVar5 + 7,puVar6);
            if (*(char *)((int)piVar5 + 0x47) != '\x03') {
              while (*piVar5 != 0) {
                FUN_0c318748(piVar5,*(undefined2 *)((int)piVar5 + 0x4a),4);
                FUN_0c318724(piVar5);
              }
              return;
            }
            iVar4 = FUN_0c318a66(piVar5,0);
            if (iVar4 != 0) {
              return;
            }
            if (*(ushort *)(piVar5 + 0xd) !=
                (((short)piVar5[0x14] + *(ushort *)((int)piVar5 + 0x5a) + 1) -
                 *(short *)((int)piVar5 + 0x56) & *(ushort *)((int)piVar5 + 0x5a))) {
              return;
            }
            FUN_0c318748(piVar5,0,*(ushort *)((int)piVar5 + 0x5e) & 2);
            return;
          }
LAB_0c3190b6:
          uVar14 = 1;
          uVar1 = *(ushort *)((int)piVar5 + 0x6a);
          iVar4 = piVar5[1];
          uVar3 = (uint)*param_3 - (uint)param_3[1] & 0xffff;
          while (uVar12 = (undefined1)uVar14, uVar3 != 0) {
            piVar7 = (int *)FUN_0c30e73e(8);
            FUN_0c30e788(iVar4,piVar7);
            uVar10 = uVar14 & 1;
            uVar15 = uVar1 - 2 & 0xffff;
            if (uVar10 == 0) {
              uVar15 = (uint)uVar1;
            }
            if (uVar3 <= uVar15) {
              uVar15 = uVar3;
            }
            uVar11 = uVar3 - uVar15 & 0xffff;
            if (uVar11 == 0) {
              uVar14 = uVar14 | 0x80;
              uVar12 = (undefined1)uVar14;
            }
            else if (uVar14 == 0) {
              uVar12 = 2;
            }
            *(undefined1 *)(piVar7 + 1) = uVar12;
            iVar8 = FUN_0c30eac0((uVar14 & 1) * 2 + uVar15 & 0xffff,0xc);
            *piVar7 = iVar8;
            *(undefined1 *)(iVar8 + 8) = 1;
            uVar9 = (uint)*(ushort *)(*piVar7 + 2);
            iVar16 = *piVar7 + 4;
            iVar8 = iVar16 + uVar9;
            if (uVar10 != 0) {
              *(char *)(iVar8 + 1) = (char)(uVar11 + uVar15 >> 8);
              *(char *)(iVar16 + uVar9) = (char)uVar3;
              iVar8 = iVar8 + 2;
            }
            func_0x0c4349f0(iVar8,(int)param_3 + param_3[1] + 4,uVar15);
            func_0x0c46a684(param_3,(int)(short)uVar15);
            uVar14 = uVar14 & 0xfe;
            uVar3 = uVar11;
          }
          func_0x0c070790(param_3);
          FUN_0c317e6e(iVar4,piVar5);
          return;
        }
      }
      else if (iVar4 != 0) goto LAB_0c3190b6;
    }
  }
  func_0x0c070790(param_3);
  return;
}


