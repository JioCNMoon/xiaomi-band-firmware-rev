// FUN_0c347984 @ 0xc347984  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c347984(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_48;
  short sStack_44;
  uint uStack_40;
  int iStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (param_1 != 0) {
    FUN_0c142194(&uStack_40);
    uVar1 = uStack_40 * 0x3e01;
    iVar6 = iStack_3c +
            ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
             (uint)(uStack_40 * 0x20 < uStack_40)) * 0x200 | uStack_40 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_40 * 0x3e00,uStack_40);
    uVar2 = (int)fStack_38 / 1000;
    uVar7 = uStack_40 * 0xf8040;
    bVar9 = CARRY4(uStack_40 * 999999,uStack_40);
    uVar3 = uStack_40 * 1000000;
    uStack_40 = uVar3 + uVar2;
    iStack_3c = iStack_3c +
                (((iVar6 * 0x40 | uVar1 >> 0x1a) - iVar6) - (uint)(uVar7 < uVar1)) + (uint)bVar9 +
                ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
    if (*(char *)(param_1 + 0x61) != '\0') {
      FUN_0c14a59c(0,param_1 + 0x28,&UNK_0c407985,param_1,*(uint *)(param_1 + 0x50) / 100,0);
    }
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
    (**(code **)*puVar4)(puVar4,1);
    piVar5 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
    (**(code **)(*piVar5 + 8))(piVar5,*(undefined4 *)(*(int *)(param_1 + 0x150) + 4));
    piVar5 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
    pcVar8 = *(code **)(*piVar5 + 0xc);
    if (pcVar8 != (code *)0x0) {
      (*pcVar8)(piVar5,3);
    }
    uStack_48 = 0;
    sStack_44 = 0;
    FUN_0c3469dc(param_1,0xc,&uStack_48,6);
    FUN_0c346c5c(&uStack_48,&uStack_48);
    iVar6 = uRam201070d0 + 1;
    fVar10 = *(float *)(param_1 + 0x5c);
    fStack_38 = *(float *)(param_1 + 100) +
                (float)(longlong)(int)(short)uStack_48 * 9.80665 * fVar10 * 3.0517578e-05;
    fVar11 = (float)*(undefined8 *)(param_1 + 0x68) +
             (float)(longlong)(int)uStack_48._2_2_ * 9.80665 * fVar10 * 3.0517578e-05;
    fVar10 = (float)((ulonglong)*(undefined8 *)(param_1 + 0x68) >> 0x20) +
             (float)(longlong)(int)sStack_44 * 9.80665 * fVar10 * 3.0517578e-05;
    iRam201070d4 = iRam201070d4 + (uint)(0xfffffffe < uRam201070d0);
    bVar9 = uRam201070d0 == 0x3b;
    uRam201070d0 = iVar6;
    fStack_34 = fVar11;
    fStack_30 = fVar10;
    if (bVar9 && iRam201070d4 == 0) {
      uVar12 = FUN_0c67ddfc(fStack_38);
      uVar13 = FUN_0c67ddfc(fVar10);
      uVar14 = FUN_0c67ddfc(fVar11);
      FUN_0c130d20(6,0x2cb6cc64,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar14,uVar13);
      uRam201070d0 = 0;
      iRam201070d4 = 0;
    }
    uStack_48 = 0;
    sStack_44 = 0;
    FUN_0c3469dc(param_1,0x22,&uStack_48,2);
    fStack_2c = (float)(longlong)(int)(short)uStack_48 * 0.001953125 + 23.0;
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
    (**(code **)*puVar4)(puVar4,0);
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c),&uStack_40,0x18);
    return;
  }
  uRam00000003 = FUN_0c124180(0x2cb6c8f0,0x908,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


