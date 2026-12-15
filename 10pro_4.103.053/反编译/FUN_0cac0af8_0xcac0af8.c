// FUN_0cac0af8 @ 0xcac0af8  (thumb)

undefined4 FUN_0cac0af8(int param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  ushort *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  undefined2 *puVar9;
  int iVar10;
  uint uVar11;
  
  iVar10 = *(int *)(param_1 + 0x2c);
  uVar2 = *(undefined2 *)(*(int *)(iVar10 + 0x2f4) + 0xe);
  if (*(short *)(param_1 + 2) == 0) {
    uVar11 = FUN_0caaf2b4(0x2cd0f060);
    if (1 < uVar11) {
      FUN_0c1e805c(0x2cd0f548,0x2ce474c4,uVar2,*(undefined1 *)(param_1 + 10));
    }
  }
  else {
    FUN_0c1e80b8(*(undefined4 *)(iVar10 + 0x2f0));
    if ((*(short **)(param_1 + 0x18) == (short *)0x0) || (**(short **)(param_1 + 0x18) == 0)) {
      FUN_0c1e80ec(*(undefined4 *)(iVar10 + 0x2f0));
    }
    else {
      FUN_0c1e80ec(*(undefined4 *)(iVar10 + 0x2f0));
      iVar10 = *(int *)(param_1 + 0x2c);
      FUN_0c1e80b8(*(undefined4 *)(iVar10 + 0x2f0));
      puVar8 = *(ushort **)(param_1 + 0x18);
      if (puVar8 == (ushort *)0x0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xcac0d1e);
        (*pcVar1)();
      }
      uVar11 = (uint)*puVar8;
      if (uVar11 == 0) {
        uVar4 = *(undefined4 *)(iVar10 + 0x2f0);
      }
      else {
        uVar7 = 0;
        puVar8 = puVar8 + 1;
        puVar3 = puVar8 + uVar11;
        do {
          puVar8 = puVar8 + 1;
          if (*puVar8 == 0xffff) {
            uVar7 = uVar7 + 1 & 0xffff;
          }
        } while (puVar8 != puVar3);
        uVar4 = *(undefined4 *)(iVar10 + 0x2f0);
        if (uVar11 != uVar7) {
          FUN_0c1e80ec(uVar4);
          uVar11 = FUN_0caaf2b4(0x2cd0f060);
          if (1 < uVar11) {
            FUN_0c1e805c(0x2cd0f5a0,0x2ce474c4,uVar2,*(undefined1 *)(param_1 + 10));
          }
          goto LAB_0cac0b88;
        }
      }
      FUN_0c1e80ec(uVar4);
    }
    puVar9 = *(undefined2 **)(param_1 + 0x18);
    if (puVar9 == (undefined2 *)0x0) {
      iVar10 = FUN_0c914ed4(((*(ushort *)(param_1 + 0xc) - 2) * 0x8000 >> 0x10) * 2 + 4);
      *(int *)(param_1 + 0x18) = iVar10;
      if (iVar10 == 0) {
        iVar10 = FUN_0caaf2b4(0x2cd0f060);
        if (iVar10 != 0) {
          FUN_0c1e805c(0x2cd0f3a0,0x2ce474c4,uVar2,0x555);
        }
        goto LAB_0cac0b88;
      }
      *(undefined2 *)(iVar10 + 2) = 1;
      puVar9 = *(undefined2 **)(param_1 + 0x18);
    }
    *puVar9 = 0;
    if (*(short *)(param_1 + 6) != 0) {
      *(undefined2 *)(param_1 + 6) = 0;
      puVar5 = (undefined1 *)FUN_0c914ed4(*(ushort *)(param_1 + 0xc) + 2);
      if (puVar5 == (undefined1 *)0x0) {
        iVar10 = FUN_0caaf2b4(0x2cd0f060);
        if (iVar10 != 0) {
          FUN_0c1e805c(0x2cd0f3a0,0x2ce474c4,uVar2,0x564);
        }
      }
      else {
        *puVar5 = 0;
        puVar5[1] = 0;
        iVar10 = FUN_0cac09b0(puVar5 + 2,param_1);
        if (iVar10 == 0) {
          iVar10 = FUN_0caaf2b4(0x2cd0f060);
          if (iVar10 != 0) {
            FUN_0c1e805c(0x2cd0f60c,0x2ce474c4,uVar2);
          }
        }
        else {
          uVar11 = FUN_0caaf2b4(0x2cd0f060);
          if (1 < uVar11) {
            FUN_0c1e805c(0x2cd0f640,0x2ce474c4,uVar2,*(undefined1 *)(param_1 + 10),
                         *(undefined2 *)(*(int *)(param_1 + 0x18) + 2));
          }
          uVar11 = FUN_0caaf2b4(0x2cd0f060);
          if (4 < uVar11) {
            FUN_0c1e8080(0x2cd0f6a4,*(ushort **)(param_1 + 0x18) + 2,
                         (**(ushort **)(param_1 + 0x18) & 0x7fff) << 1);
          }
          iVar10 = FUN_0cac0228(param_1,puVar5,iVar10);
          if (iVar10 == 0) {
            FUN_0c914ef4(puVar5);
            uVar11 = FUN_0caaf2b4(0x2cd0f060);
            if (3 < uVar11) {
              FUN_0c1e805c(0x2cd0f710,0x2ce474c4,uVar2);
            }
            FUN_0c1e73e0(*(undefined4 *)(param_1 + 0x1c),6000,param_1);
            uVar11 = FUN_0caaf2b4(0x2cd0f060);
            if (uVar11 < 4) {
              return 0;
            }
            FUN_0c1e805c(0x2cd0f750,0x2ce474c4,uVar2,6);
            return 0;
          }
          iVar6 = FUN_0caaf2b4(0x2cd0f060);
          if (iVar6 != 0) {
            FUN_0c1e805c(0x2cd0f6cc,0x2ce474c4,uVar2,iVar10);
          }
        }
        FUN_0c914ef4(puVar5);
      }
    }
  }
LAB_0cac0b88:
  uVar11 = FUN_0caaf2b4(0x2cd0f060);
  if (1 < uVar11) {
    FUN_0c1e805c(0x2cd0f790,0x2ce474c4,uVar2,*(undefined1 *)(param_1 + 10));
  }
  FUN_0cac084c(param_1,2);
  return 2;
}


