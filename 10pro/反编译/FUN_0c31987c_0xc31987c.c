// FUN_0c31987c @ 0xc31987c  (thumb)

uint FUN_0c31987c(int param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  FUN_0c3133b0(param_3);
  FUN_0c12a8bc(auStack_128,0x100,0x2cb5c644,param_3,0x2ccb8014);
  iVar3 = FUN_0c110a98(auStack_128,0x26,0x1a4);
  if (iVar3 < 0) {
    FUN_0c130d20(3,0x2cb5eb80,0x2cd0136c,899,auStack_128);
    piVar5 = (int *)FUN_0c1245bc();
    return -*piVar5;
  }
  iVar13 = *(int *)(param_1 + 0x1850);
  uVar12 = *(undefined4 *)(param_1 + 0x1858);
  uVar7 = *(uint *)(iVar13 + 0x18);
  uVar11 = *(uint *)(iVar13 + 0x1c);
  uStack_12c = 0;
  iStack_130 = iVar3;
  if (uVar11 == 0 && (param_2 <= uVar7) <= uVar11) {
    uVar9 = FUN_0c312bc0(*(undefined4 *)(param_1 + 0x1854),param_1 + 0x1000,uVar7,uVar11,0);
    if ((int)uVar9 < 0) {
      FUN_0c130d20(3,0x2cb5ea54,0x2cd013a4,0x2e1);
    }
    else {
      uVar14 = uVar7;
      uVar15 = uVar11;
      FUN_0c130d20(6,0x2cb5ea70,0x2cd013a4,0x2e5,param_2);
      uVar10 = 0;
      uVar11 = uVar11 + (0xfffffffe < uVar7);
      do {
        uVar8 = uVar7 + 1;
        iVar6 = (uVar11 - 1) + (uint)(uVar8 != 0);
        iVar4 = FUN_0c312ba8(*(undefined4 *)(param_1 + 0x1854),uVar12,0xff);
        if (iVar4 < 1) {
          FUN_0c130d20(3,0x2cb5eaa0,0x2cd013a4,0x2eb,uVar7,iVar6,uVar14,uVar15);
          if (iVar4 == 0) goto LAB_0c3198e4;
          piVar5 = (int *)FUN_0c1245bc();
          uVar9 = -*piVar5 & -*piVar5 >> 0x1f;
          goto LAB_0c3198e6;
        }
        iVar4 = FUN_0c318758(param_1,uVar12);
        if (iVar4 == 0) {
          uVar7 = *(uint *)(iVar13 + 0x20);
          *(uint *)(iVar13 + 0x20) = uVar7 + 1;
          *(uint *)(iVar13 + 0x18) = uVar8;
          *(uint *)(iVar13 + 0x1c) = uVar11;
          *(uint *)(iVar13 + 0x24) = *(int *)(iVar13 + 0x24) + (uint)(0xfffffffe < uVar7);
          FUN_0c319430(param_1);
        }
        else {
          uVar9 = FUN_0c318c64(param_1,uVar12,iVar4,&iStack_130);
          if (uVar9 + 4 < 2) {
            FUN_0c130d20(4,0x2cb5eac8,0x2cd013a4,0x2fa,uVar9);
            FUN_0c318024(param_1);
            uVar9 = FUN_0c318c64(param_1,uVar12,iVar4,&iStack_130);
            if (uVar9 + 4 < 2) {
              FUN_0c130d20(3,0x2cb5eaf8,0x2cd013a4,0x2ff,uVar9);
              break;
            }
          }
          if (uVar9 == 0xfffffff5) break;
          if ((int)uVar9 < 0) {
            FUN_0c130d20(3,0x2cb5eb28,0x2cd013a4,0x309,uVar7,iVar6);
            goto LAB_0c3198e6;
          }
          *(uint *)(iVar13 + 0x18) = uVar8;
          *(uint *)(iVar13 + 0x1c) = uVar11;
          uVar10 = uVar10 + 1;
          FUN_0c319430(param_1);
        }
        bVar1 = uVar11 == 0;
        bVar2 = (param_2 <= uVar8) <= uVar11;
        uVar11 = uVar11 + (0xfffffffe < uVar8);
        uVar7 = uVar8;
      } while (bVar1 && bVar2);
      FUN_0c130d20(6,0x2cb5eb50,0x2cd013a4,0x313,param_2);
      uVar9 = uVar10 & (int)uVar10 >> 0x1f;
    }
  }
  else {
LAB_0c3198e4:
    uVar9 = 0;
  }
LAB_0c3198e6:
  FUN_0c0f9e48(iVar3);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uStack_12c;
  }
  return uVar9;
}


