// FUN_0c1cbcb0 @ 0xc1cbcb0  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c1cbcb0(int param_1)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iStack_48;
  int aiStack_3c [6];
  
  aiStack_3c[0] = 1;
  aiStack_3c[1] = 0;
  aiStack_3c[2] = 0;
  aiStack_3c[3] = 0;
  aiStack_3c[4] = 0;
  if (((((*(int *)(param_1 * 0x14 + 0x2cd77320) == 0) ||
        (iVar3 = FUN_0c54c5f8(0xc1cb6d1,aiStack_3c + 1), -1 < iVar3)) &&
       ((*(int *)(param_1 * 0x14 + 0x2cd77324) == 0 ||
        (iVar3 = FUN_0c54c5f8(0xc1cb6ed,aiStack_3c + 2), -1 < iVar3)))) &&
      ((*(int *)(param_1 * 0x14 + 0x2cd77328) == 0 ||
       (iVar3 = FUN_0c54c5f8(0xc1cb619,aiStack_3c + 3), -1 < iVar3)))) &&
     ((*(int *)(param_1 * 0x14 + 0x2cd7732c) == 0 ||
      (iVar3 = FUN_0c54c5f8(0xc1cb699,aiStack_3c + 4), -1 < iVar3)))) {
    iVar3 = FUN_0c1cbb60(param_1,aiStack_3c);
    if (iVar3 != 0) {
      piVar8 = aiStack_3c;
      iVar6 = param_1 * 0x14 + 0x2cd7731c;
      iStack_48 = 0x2cd772f4;
      iVar11 = iVar3;
      while (piVar8 = piVar8 + 1, *piVar8 < 1) {
LAB_0c1cbd4a:
        iVar11 = iVar11 + 8;
        iStack_48 = iStack_48 + 8;
        iVar6 = iVar6 + 4;
        if (aiStack_3c + 4 == piVar8) {
          return iVar3;
        }
      }
      iVar7 = *(int *)(iVar6 + 4);
      uVar13 = *(undefined4 *)(iStack_48 + 8);
      if (6 < iVar7) {
        puVar4 = (undefined4 *)FUN_0ca58054(0x10);
        if (puVar4 == (undefined4 *)0x0) {
          FUN_0ca4ef40(3,0,0x2cbc5134,0x2cd7726c);
        }
        else {
          iVar10 = 0;
          uVar2 = *(undefined2 *)(iVar11 + 8);
          *puVar4 = uVar13;
          *(undefined2 *)(puVar4 + 1) = uVar2;
          puVar4[2] = iVar7;
          *(undefined2 *)((int)puVar4 + 6) = 0;
          puVar4[3] = *(undefined4 *)(iVar11 + 0xc);
          FUN_0c54c5f8(0xc1cb635,puVar4);
          FUN_0ca57f88(puVar4);
          iVar5 = FUN_0ca57fd4(0x7f);
          if (iVar5 != 0) {
            if (*(short *)(iVar11 + 8) != 0) {
              iVar12 = 0;
              do {
                puVar1 = (undefined1 *)(*(int *)(iVar11 + 0xc) + iVar10);
                iVar9 = *(int *)(iVar11 + 0xc) + iVar10;
                iVar12 = iVar12 + 1;
                iVar10 = iVar10 + iVar7;
                FUN_0ca46938(iVar5,0x7f,0x2cbc5044,uVar13,*(undefined1 *)(iVar9 + 5),
                             *(undefined1 *)(iVar9 + 4),*(undefined1 *)(iVar9 + 3),
                             *(undefined1 *)(iVar9 + 2),*(undefined1 *)(iVar9 + 1),*puVar1);
                iVar9 = FUN_0c54d850(iVar5,iVar9 + 6,iVar7 + -6);
                if (iVar9 < 0) {
                  FUN_0ca4ef40(3,0,0x2cbc514c);
                  FUN_0ca57f88(iVar5);
                  goto LAB_0c1cbe36;
                }
              } while (iVar12 < (int)(uint)*(ushort *)(iVar11 + 8));
            }
            FUN_0ca57f88(iVar5);
            goto LAB_0c1cbd4a;
          }
          FUN_0ca4ef40(3,0,0x2cbc5024);
        }
      }
LAB_0c1cbe36:
      iVar11 = iVar3;
      do {
        if (*(int *)(iVar11 + 4) != 0) {
          FUN_0ca57f88();
        }
        iVar11 = iVar11 + 8;
      } while (iVar11 != iVar3 + 0x28);
      FUN_0ca57f88(iVar3);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cbc5110);
  }
  return 0;
}


