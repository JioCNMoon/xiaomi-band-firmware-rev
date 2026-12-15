// FUN_0ca1d4ac @ 0xca1d4ac  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0ca1d4ac(int *param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r1;
  undefined1 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puStack_2c;
  
  puStack_2c = (undefined4 *)0x2ce26a70;
  uVar5 = (uint)param_3 & 2;
  if ((int)param_3 << 0x1f < 0) goto LAB_0ca1d584;
  iVar8 = -2;
  piVar9 = param_4;
  piVar10 = param_4;
  if (uVar5 == 0) {
    do {
      iVar2 = FUN_0ca42f3c(*puStack_2c,param_2,0);
      if (iVar2 == 0) {
        piVar10 = (int *)puStack_2c[3];
        if (*(char *)(puStack_2c + 2) == '\x02') {
          return -0x15;
        }
        param_4 = (int *)puStack_2c[1];
        piVar9 = param_2;
        if ((param_4 == (int *)0x0) || (*param_4 == 0)) goto LAB_0ca1d578;
        param_1[5] = (int)puStack_2c;
        iVar8 = (*(code *)*param_4)(param_1,param_2,param_3,piVar10);
        if (iVar8 == 0) goto LAB_0ca1d65a;
      }
      puStack_2c = puStack_2c + 8;
      piVar9 = piVar10;
      puVar7 = param_3;
    } while (puStack_2c != (undefined4 *)0x2ce26d10);
  }
  else {
    do {
      iVar2 = FUN_0ca42f3c(*puStack_2c,param_2,0);
      if (iVar2 == 0) {
        piVar9 = (int *)puStack_2c[3];
        if (*(char *)(puStack_2c + 2) == '\x02') {
          return -0x15;
        }
        param_4 = (int *)puStack_2c[1];
        if ((piVar9 == (int *)0x0) || ((int)piVar9 << 0x18 < 0)) {
          if (param_4 == (int *)0x0) {
LAB_0ca1d578:
            param_3 = (undefined4 *)0x0;
            FUN_0ca3dfe4(0x2ccf910c,0x1c4);
            uVar5 = extraout_r1;
            param_2 = piVar9;
LAB_0ca1d584:
            iVar8 = -2;
            puVar11 = puStack_2c + 0xa8;
            piVar9 = param_4;
            do {
              iVar2 = FUN_0ca42f3c(*puStack_2c,param_2,0);
              if (iVar2 == 0) {
                piVar9 = (int *)puStack_2c[3];
                if (*(char *)(puStack_2c + 2) == '\x02') {
                  return -0x15;
                }
                param_4 = (int *)puStack_2c[1];
                if (piVar9 == (int *)0x0) {
LAB_0ca1d5cc:
                  if (param_4 == (int *)0x0) goto LAB_0ca1d578;
                }
                else {
                  if ((int)piVar9 << 0x17 < 0) {
                    if ((uVar5 == 0) || ((int)piVar9 << 0x18 < 0)) goto LAB_0ca1d5cc;
                    iVar8 = param_4[3];
                  }
                  else {
                    if (param_4[2] == 0) {
                      return -0xd;
                    }
                    if ((uVar5 == 0) || ((int)piVar9 << 0x18 < 0)) goto LAB_0ca1d5d0;
                    iVar8 = param_4[3];
                  }
                  if (iVar8 == 0) {
                    return -0xd;
                  }
                }
LAB_0ca1d5d0:
                if (*param_4 == 0) goto LAB_0ca1d578;
                param_1[5] = (int)puStack_2c;
                iVar8 = (*(code *)*param_4)(param_1,param_2,param_3,piVar9);
                piVar10 = param_2;
                if (iVar8 == 0) goto LAB_0ca1d65a;
              }
              puStack_2c = puStack_2c + 8;
              puVar7 = param_3;
              if (puStack_2c == puVar11) goto LAB_0ca1d528;
            } while( true );
          }
        }
        else if (param_4[3] == 0) {
          return -0xd;
        }
        if (*param_4 == 0) goto LAB_0ca1d578;
        param_1[5] = (int)puStack_2c;
        iVar8 = (*(code *)*param_4)(param_1,param_2,param_3,piVar9);
        piVar10 = param_2;
        if (iVar8 == 0) goto LAB_0ca1d65a;
      }
      puStack_2c = puStack_2c + 8;
      puVar7 = param_3;
    } while (puStack_2c != (undefined4 *)0x2ce26d10);
  }
LAB_0ca1d528:
  puStack_2c = puVar7;
  piVar10 = piRam2012e160;
  if (iVar8 == -2) {
    for (; (piVar10 != (int *)0x0 && (piVar10 != (int *)0x18)); piVar10 = (int *)*piVar10) {
      puVar7 = piVar10 + -6;
      iVar2 = FUN_0ca42f3c(*puVar7,param_2,0);
      if (iVar2 == 0) {
        param_1[5] = (int)puVar7;
        iVar8 = (**(code **)piVar10[-5])(param_1,param_2,puStack_2c,piVar9);
        if (iVar8 == 0) {
          uVar3 = 0;
          iVar8 = 0;
          piVar10 = piVar9;
          if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
            *(undefined4 *)param_1[5] = puVar7;
            return 0;
          }
          goto LAB_0ca1d67c;
        }
      }
    }
  }
  return iVar8;
LAB_0ca1d65a:
  if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[5] = puStack_2c;
    return 0;
  }
  uVar3 = FUN_0ca3dfe4(0x2ccf910c,0x1cb);
LAB_0ca1d67c:
  FUN_0ca3dfe4(0x2ccf910c,0x1e2,uVar3);
  do {
    iVar2 = FUN_0ca4eea8(*param_1);
    if (iVar2 != 0) goto LAB_0ca1daaa;
    if (*(char *)(*param_1 + (uint)*(byte *)(iVar8 + 0x15)) != '/') goto LAB_0ca1daaa;
    do {
      if (((uint)*(ushort *)(iVar8 + 10) <= (int)puStack_2c - 1U) &&
         ((iVar2 = *param_1 + *(byte *)(iVar8 + 0x15) + 1, *(char *)(iVar8 + 0x14) == '\0' ||
          (iVar4 = FUN_0ca4eea8(iVar2,*(undefined4 *)(iVar8 + 0x18)), iVar4 != 0)))) {
        bVar1 = FUN_0ca4e84c(iVar2,0x2cbef188);
        *(byte *)(iVar8 + 0x14) = bVar1;
        *(int *)(iVar8 + 0x18) = iVar2;
        FUN_0ca4ecfc((int)piVar10 + 1,iVar2,bVar1 + 1);
        if (*(char *)(iVar2 + (uint)*(byte *)(iVar8 + 0x14)) == '/') {
          uVar6 = 4;
        }
        else {
          uVar6 = 8;
        }
        *(undefined1 *)piVar10 = uVar6;
        *(short *)(iVar8 + 10) = (short)puStack_2c;
        return 0;
      }
LAB_0ca1daaa:
      iVar2 = param_1[6];
      if (iVar2 == 0) {
        return -2;
      }
      param_1 = (int *)(iVar2 + -0x18);
      puStack_2c = (undefined4 *)((int)puStack_2c + 1);
      if (iVar2 == 0x18) {
        return -2;
      }
    } while (*(int *)(iVar8 + 0x1c) == 0);
  } while( true );
}


