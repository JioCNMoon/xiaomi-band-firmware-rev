//  @ 0xc322c70  (thumb)

void FUN_0c322c70(undefined4 param_1,uint *param_2,short *param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  uint uVar10;
  short sVar11;
  int *piVar12;
  byte *pbVar13;
  undefined1 auStack_2c [8];
  
  if (((piRam200d4eac == (int *)0x0) ||
      (iVar2 = func_0x0c46a716(*(undefined4 *)(*piRam200d4eac + 0x20)), iVar2 == 0)) ||
     (uVar10 = *param_2, (uVar10 & 0xff00) != 0x500)) goto LAB_0c322e2c;
  piVar12 = (int *)param_2[4];
  if (*param_3 == 0) {
    param_2[3] = 0;
    sVar11 = 0;
    if ((uVar10 & 0xf000000) == 0x3000000) {
      if (*piVar12 << 0x1e < 0) {
        FUN_0c31f738();
      }
      auStack_2c[0] = (undefined1)*param_3;
      FUN_0c322c28(0,auStack_2c,1);
      piVar4 = (int *)func_0x0c3103bc(&UNK_0c3a2c71,param_2,(byte)*param_2);
      iVar2 = *(int *)*piRam200d4eac;
      *param_2 = *param_2 & 0xf0ffffff | 0x4000000;
      if (*(int *)param_2[4] << 0x12 < 0) {
        for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + -4)) {
          if ((*(char *)(iVar2 + 0xb) != '\x01') &&
             (-1 < (int)((uint)*(byte *)(iVar2 + 10) << 0x1f))) {
            uVar10 = (uint)*(ushort *)(iVar2 + 0x12);
            pbVar13 = (byte *)(iVar2 + 0x16) + uVar10;
            pbVar1 = (byte *)(iVar2 + 0x16);
            while (pbVar9 = pbVar1, pbVar9 < pbVar13) {
              uVar7 = (uint)*pbVar9;
              if (uVar7 == 0) {
                if (uVar10 == 0) goto LAB_0c322dea;
                goto LAB_0c322de4;
              }
              if (pbVar9[1] == 9) {
                if (uVar10 != 0) goto LAB_0c322e1c;
                goto LAB_0c322dea;
              }
              pbVar1 = pbVar13;
              if ((int)uVar7 < (int)pbVar13 - (int)pbVar9) {
                pbVar1 = pbVar9 + uVar7 + 1;
              }
            }
            if ((uVar10 != 0) && (pbVar13 != pbVar9)) {
LAB_0c322de4:
              if (pbVar9[1] == 9) goto LAB_0c322e1c;
            }
LAB_0c322dea:
            iVar5 = func_0x0c310f98(piVar4,0x831d0419);
            iVar6 = func_0x0c071170(10);
            *(int *)(iVar5 + 4) = iVar6;
            *(ushort *)(iVar6 + 8) =
                 ~((ushort)~(ushort)(((uint)*(ushort *)(iVar2 + 0x10) << 0x11) >> 0x10) >> 1);
            *(undefined1 *)(iVar6 + 7) = 0;
            *(undefined1 *)(iVar6 + 6) = *(undefined1 *)(iVar2 + 0x14);
            func_0x0c4349f0(iVar6,iVar2 + 4,6);
          }
LAB_0c322e1c:
        }
      }
      if (*piVar4 != 0) {
        param_2[3] = (uint)piVar4;
        func_0x0c310398(piVar4);
        goto LAB_0c322e2c;
      }
      func_0x0c070790(piVar4);
    }
    else if ((uVar10 & 0xf000000) != 0x4000000) goto LAB_0c322cf4;
    if ((*piVar12 << 0x1e < 0) && (iVar2 = FUN_0c3228a8(param_2), iVar2 == 0)) goto LAB_0c322e2c;
  }
  else {
    if (*param_3 == 0x103) {
      if (param_3[1] == 0x401) {
        uVar3 = 0;
        uVar8 = 0x8820402;
        uVar10 = uVar10 & 0xff;
      }
      else {
        if (param_3[1] != 0x419) goto LAB_0c322cca;
        uVar3 = func_0x0c071170(6);
        func_0x0c4349f0(uVar3,param_3 + 2,6);
        uVar10 = (uint)(byte)*param_2;
        uVar8 = 0x30a7c41a;
      }
      func_0x0c310e54(0,uVar3,uVar8,uVar10);
    }
LAB_0c322cca:
    if (((*param_2 & 0xf000000) == 0x3000000) && (*piVar12 << 0x1e < 0)) {
      FUN_0c31f738();
    }
    auStack_2c[0] = 0;
    FUN_0c322c28(0,auStack_2c,1);
    sVar11 = *param_3;
  }
LAB_0c322cf4:
  FUN_0c320e48(sVar11);
LAB_0c322e2c:
  func_0x0c070790(param_3);
  return;
}


