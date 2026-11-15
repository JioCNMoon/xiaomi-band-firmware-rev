// core_training @ 0xc347964  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void core_training(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  bool bVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_50;
  short sStack_4c;
  uint uStack_48;
  int iStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  if (param_1 != 0) {
    func_0x0c346f0c(param_1,1);
    return;
  }
  iVar4 = func_0x0c124180(0x2cb6c8f0,0x131a,0);
  iVar11 = iVar4 + 0x10;
  if (iVar11 != 0) {
    func_0x0c142194(&uStack_48);
    uVar1 = uStack_48 * 0x3e01;
    iVar7 = iStack_44 +
            ((((iStack_44 << 5 | uStack_48 >> 0x1b) - iStack_44) -
             (uint)(uStack_48 * 0x20 < uStack_48)) * 0x200 | uStack_48 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_48 * 0x3e00,uStack_48);
    uVar2 = (int)fStack_40 / 1000;
    uVar8 = uStack_48 * 0xf8040;
    bVar10 = CARRY4(uStack_48 * 999999,uStack_48);
    uVar3 = uStack_48 * 1000000;
    uStack_48 = uVar3 + uVar2;
    iStack_44 = iStack_44 +
                (((iVar7 * 0x40 | uVar1 >> 0x1a) - iVar7) - (uint)(uVar8 < uVar1)) + (uint)bVar10 +
                ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
    if (*(char *)(iVar4 + 0x71) != '\0') {
      func_0x0c14a59c(0,iVar4 + 0x38,&UNK_0c407985,iVar11,*(uint *)(iVar4 + 0x60) / 100,0);
    }
    puVar5 = *(undefined4 **)(*(int *)(iVar4 + 0x160) + 0xc);
    (**(code **)*puVar5)(puVar5,1);
    piVar6 = *(int **)(*(int *)(iVar4 + 0x160) + 0xc);
    (**(code **)(*piVar6 + 8))(piVar6,*(undefined4 *)(*(int *)(iVar4 + 0x160) + 4));
    piVar6 = *(int **)(*(int *)(iVar4 + 0x160) + 0xc);
    pcVar9 = *(code **)(*piVar6 + 0xc);
    if (pcVar9 != (code *)0x0) {
      (*pcVar9)(piVar6,3);
    }
    uStack_50 = 0;
    sStack_4c = 0;
    func_0x0c3469dc(iVar11,0xc,&uStack_50,6);
    func_0x0c346c5c(&uStack_50,&uStack_50);
    iVar7 = uRam201070d0 + 1;
    fVar12 = *(float *)(iVar4 + 0x6c);
    fStack_40 = *(float *)(iVar4 + 0x74) +
                (float)(longlong)(int)(short)uStack_50 * 9.80665 * fVar12 * 3.0517578e-05;
    fVar13 = (float)*(undefined8 *)(iVar4 + 0x78) +
             (float)(longlong)(int)uStack_50._2_2_ * 9.80665 * fVar12 * 3.0517578e-05;
    fVar12 = (float)((ulonglong)*(undefined8 *)(iVar4 + 0x78) >> 0x20) +
             (float)(longlong)(int)sStack_4c * 9.80665 * fVar12 * 3.0517578e-05;
    iRam201070d4 = iRam201070d4 + (uint)(0xfffffffe < uRam201070d0);
    bVar10 = uRam201070d0 == 0x3b;
    uRam201070d0 = iVar7;
    fStack_3c = fVar13;
    fStack_38 = fVar12;
    if (bVar10 && iRam201070d4 == 0) {
      uVar14 = func_0x0c67ddfc(fStack_40);
      uVar15 = func_0x0c67ddfc(fVar12);
      uVar16 = func_0x0c67ddfc(fVar13);
      func_0x0c130d20(6,0x2cb6cc64,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar16,uVar15);
      uRam201070d0 = 0;
      iRam201070d4 = 0;
    }
    uStack_50 = 0;
    sStack_4c = 0;
    func_0x0c3469dc(iVar11,0x22,&uStack_50,2);
    fStack_34 = (float)(longlong)(int)(short)uStack_50 * 0.001953125 + 23.0;
    puVar5 = *(undefined4 **)(*(int *)(iVar4 + 0x160) + 0xc);
    (**(code **)*puVar5)(puVar5,0);
    (**(code **)(iVar4 + 0x20))(*(undefined4 *)(iVar4 + 0x2c),&uStack_48,0x18);
    return;
  }
  uRam00000003 = func_0x0c124180(0x2cb6c8f0,0x908,0);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


