//  @ 0xc2fd774  (thumb)

int FUN_0c2fd774(int param_1,short *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  undefined1 auStack_88 [100];
  
  if ((*param_2 == 1) && (1 < param_3)) {
    if ((*(byte *)(param_1 + 1) & 0xfb) == 2) {
      return -0x26;
    }
    if (*(byte *)(param_1 + 1) == 1) {
      iVar9 = *(int *)(param_1 + 4);
      if ((((int)((uint)*(byte *)(iVar9 + 0x1d) << 0x19) < 0) || (*(char *)(iVar9 + 0x23) == '\x03')
          ) || (*(char *)(iVar9 + 0x23) == '\x05')) {
        return -0x6a;
      }
      if ((char)param_2[1] == '\0') {
        uVar11 = 2;
        param_2 = (short *)((int)param_2 + 3);
      }
      else {
        param_2 = param_2 + 1;
        uVar11 = 1;
      }
      func_0x0c46a920();
      piVar10 = (int *)iRam200d3064;
      do {
        if (piVar10 == (int *)0x0) {
          FUN_0c2f76e4();
          iVar9 = func_0x0c2ffc1c(param_2,auStack_88,1);
          if (iVar9 < 0) {
            return iVar9;
          }
          return -0x6f;
        }
        if (((int *)*(int *)(param_1 + 4) != piVar10) &&
           (uVar8 = (uint)*(byte *)((int)piVar10 + 0x22), uVar8 != 0)) {
          if (1 < uVar8 - 1) {
            uVar4 = 0x141;
            uVar6 = 0x2c5d8d27;
            goto LAB_0c2fd8b6;
          }
          if (((*(char *)((int)piVar10 + 0x23) == '\x02') && (uVar8 == uVar11)) &&
             ((*(char *)((int)piVar10 + 0x21) == '\x01' &&
              (iVar2 = func_0x0c066608(piVar10 + 0x16,param_2,0x6b), iVar2 == 0)))) {
            *(char *)(iVar9 + 0x22) = (char)uVar11;
            *(undefined1 *)(iVar9 + 0x21) = *(undefined1 *)((int)piVar10 + 0x21);
            func_0x0c0669c8(iVar9 + 0x58,param_2,0x6c);
            *(undefined1 *)(iVar9 + 0x23) = 1;
            iVar2 = iRam200d306c + 1;
            if (iVar2 < 0) {
              iVar2 = 0;
            }
            *(int *)(iVar9 + 0xc4) = iRam200d306c;
            iVar3 = 0;
            iRam200d306c = iVar2;
            if (*(char *)((int)piVar10 + 0x21) != '\x01') goto LAB_0c2fd97a;
            bVar1 = *(byte *)(iVar9 + 0x1d);
            if ((*(char *)((int)piVar10 + 0x23) != '\x02') ||
               (*(byte *)((int)piVar10 + 0x15d) <= *(byte *)(piVar10 + 0x57))) {
              iVar3 = -0x6f;
              goto LAB_0c2fd97a;
            }
            *(byte *)(piVar10 + 0x57) = *(byte *)(piVar10 + 0x57) + 1;
            iVar3 = FUN_0c2f6c8e(iVar9);
            if (iVar3 < 0) goto LAB_0c2fd97a;
            uVar11 = bVar1 & 8;
            param_2 = (short *)(((uint)bVar1 << 0x1c) >> 0x1f);
            iVar3 = FUN_0c2fd0b8(iVar9,param_2);
            if (iVar3 < 0) goto LAB_0c2fd944;
            if (*(int *)(iVar9 + 0x50) != 0) goto LAB_0c2fd8bc;
            uVar4 = 0x76;
            uVar6 = 0;
            goto LAB_0c2fd8b6;
          }
        }
        piVar10 = (int *)*piVar10;
      } while( true );
    }
  }
  return -9;
LAB_0c2fd8b6:
  func_0x0c064b8a(0x2c6f08ca,uVar4,uVar6);
LAB_0c2fd8bc:
  *(undefined4 *)(iVar9 + 0x15c) = 0xfffffff0;
  *(undefined4 *)(iVar9 + 0x160) = 0;
  *(undefined1 *)(iVar9 + 0x23) = 3;
  piVar5 = *(int **)((int)piVar10 + 0x164);
  iVar2 = iVar9 + 0x160;
  *(int **)(iVar9 + 0x164) = piVar5;
  if (*(int *)((int)piVar10 + 0x160) == 0) {
    *(int *)((int)piVar10 + 0x160) = iVar2;
  }
  else {
    *piVar5 = iVar2;
  }
  *(int *)((int)piVar10 + 0x164) = iVar2;
  FUN_0c2fa58c((int)piVar10 + 0xf4,2,1);
  if (*(short *)((int)piVar10 + 0xd8) < 1) {
    func_0x0c03caf8((int)piVar10 + 0xd8);
  }
  if (uVar11 != 0) {
LAB_0c2fd92c:
    iVar3 = FUN_0c2fce0e(iVar9,param_2);
    if (iVar3 < 0) goto LAB_0c2fd938;
    if (*(int *)(iVar9 + 0x38) == 0) goto code_r0x0c2fd956;
    func_0x0c03caf8(iVar9 + 0xe4);
    if (uVar11 == 0) {
      uVar7 = 5;
LAB_0c2fd96a:
      *(undefined1 *)(iVar9 + 0x23) = uVar7;
    }
    else {
      iVar3 = -0x73;
      *(undefined1 *)(iVar9 + 0x23) = 4;
    }
LAB_0c2fd97a:
    FUN_0c2f76e4();
    return iVar3;
  }
  piVar10 = (int *)(iVar9 + 0xd8);
  do {
    FUN_0c2fd564(piVar10,0,0xffffffff);
    iVar3 = *(int *)(iVar9 + 0x15c);
  } while (iVar3 == -0x10);
  if (-1 < iVar3) goto LAB_0c2fd92c;
LAB_0c2fd938:
  FUN_0c2fa16c(iVar9 + 0x40);
  *(undefined4 *)(iVar9 + 0x50) = 0;
LAB_0c2fd944:
  FUN_0c2f6cba(iVar9);
  uVar7 = 1;
  goto LAB_0c2fd96a;
code_r0x0c2fd956:
  uVar4 = 0xa5;
  uVar6 = 0;
  goto LAB_0c2fd8b6;
}


