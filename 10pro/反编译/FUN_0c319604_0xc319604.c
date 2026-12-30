// FUN_0c319604 @ 0xc319604  (thumb)

int FUN_0c319604(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  uint uVar14;
  int iStack_30;
  
  iVar11 = *(int *)(param_1 + 0x1850);
  uVar9 = *(uint *)(param_1 + 0xe10);
  uVar7 = *(uint *)(iVar11 + 0x28);
  if (uVar7 < uVar9) {
    uVar6 = *(uint *)(iVar11 + 0x18);
    uVar8 = *(uint *)(iVar11 + 0x1c);
    if ((uint)(uVar6 <= param_2) <= -uVar8) {
      *(undefined4 *)(iVar11 + 0x1c) = 0;
      *(uint *)(iVar11 + 0x18) = param_2;
      FUN_0c319430(param_1,-(uint)(uVar6 > param_2) - uVar8);
      uVar6 = *(uint *)(iVar11 + 0x18);
      uVar8 = *(uint *)(iVar11 + 0x1c);
    }
    iVar4 = -uVar8 - (uint)(param_2 < uVar6);
    bVar12 = param_2 - uVar6 <= uVar9 - uVar7;
    iVar5 = -(uint)!bVar12 - iVar4;
    if ((uint)bVar12 <= (uint)-iVar4) {
      *(uint *)(iVar11 + 0x18) = (uVar7 - uVar9) + param_2;
      *(undefined4 *)(iVar11 + 0x1c) = 0;
      FUN_0c319430(param_1,iVar5);
      uVar6 = *(uint *)(iVar11 + 0x18);
      uVar8 = *(uint *)(iVar11 + 0x1c);
      iVar5 = extraout_r1;
    }
    iVar11 = *(int *)(param_1 + 0x1850);
    uVar10 = *(undefined4 *)(param_1 + 0x1858);
    if (uVar8 == 0 && (param_2 <= uVar6) <= uVar8) {
      iVar5 = FUN_0c312bc0(*(undefined4 *)(param_1 + 0x1854),iVar5,uVar6,uVar8,0);
      if (iVar5 < 0) {
        FUN_0c130d20(3,0x2cb5ea54,0x2cd013a4,0x2e1);
        return iVar5;
      }
      uVar9 = uVar6;
      uVar14 = uVar8;
      FUN_0c130d20(6,0x2cb5ea70,0x2cd013a4,0x2e5,param_2);
      iStack_30 = 0;
      uVar7 = uVar8 + (0xfffffffe < uVar6);
      do {
        uVar8 = uVar6 + 1;
        iVar4 = (uVar7 - 1) + (uint)(uVar8 != 0);
        iVar5 = FUN_0c312ba8(*(undefined4 *)(param_1 + 0x1854),uVar10,0xff);
        if (iVar5 < 1) {
          FUN_0c130d20(3,0x2cb5eaa0,0x2cd013a4,0x2eb,uVar6,iVar4,uVar9,uVar14);
          if (iVar5 == 0) {
            return 0;
          }
          piVar3 = (int *)FUN_0c1245bc();
          return -*piVar3;
        }
        iVar5 = FUN_0c318758(param_1,uVar10);
        if (iVar5 == 0) {
          uVar6 = *(uint *)(iVar11 + 0x20);
          *(uint *)(iVar11 + 0x20) = uVar6 + 1;
          *(uint *)(iVar11 + 0x18) = uVar8;
          *(uint *)(iVar11 + 0x1c) = uVar7;
          *(uint *)(iVar11 + 0x24) = *(int *)(iVar11 + 0x24) + (uint)(0xfffffffe < uVar6);
          FUN_0c319430(param_1);
        }
        else {
          iVar2 = FUN_0c318e2c(param_1,uVar10,iVar5);
          if (iVar2 < 0) {
            if (iVar2 + 4U < 2) {
              FUN_0c130d20(4,0x2cb5eac8,0x2cd013a4,0x2fa,iVar2);
              FUN_0c318024(param_1);
              iVar2 = FUN_0c318e2c(param_1,uVar10,iVar5);
              if (-1 < iVar2) goto LAB_0c3196ac;
              if (iVar2 + 4U < 2) {
                FUN_0c130d20(3,0x2cb5eaf8,0x2cd013a4,0x2ff,iVar2);
                goto LAB_0c31977e;
              }
            }
            if (iVar2 != -0xb) {
              FUN_0c130d20(3,0x2cb5eb28,0x2cd013a4,0x309,uVar6,iVar4);
              return iVar2;
            }
            goto LAB_0c31977e;
          }
LAB_0c3196ac:
          *(int *)(*(int *)(param_1 + 0x1850) + 0x28) =
               *(int *)(*(int *)(param_1 + 0x1850) + 0x28) + 1;
          iVar5 = *(int *)(param_1 + 0x1850);
          uVar13 = FUN_0c131664(0);
          *(undefined8 *)(iVar5 + 8) = uVar13;
          iStack_30 = iStack_30 + 1;
          *(uint *)(iVar11 + 0x18) = uVar8;
          *(uint *)(iVar11 + 0x1c) = uVar7;
          FUN_0c319430(param_1);
        }
        bVar12 = uVar7 != 0;
        bVar1 = uVar7 < (param_2 <= uVar8);
        uVar7 = uVar7 + (0xfffffffe < uVar8);
        uVar6 = uVar8;
        if (bVar12 || bVar1) {
LAB_0c31977e:
          FUN_0c130d20(6,0x2cb5eb50,0x2cd013a4,0x313,param_2);
          return iStack_30;
        }
      } while( true );
    }
  }
  else {
    FUN_0c130d20(6,0x2cb5ea2c,0x2cd0148c,0x364,uVar7,uVar9);
  }
  return 0;
}


