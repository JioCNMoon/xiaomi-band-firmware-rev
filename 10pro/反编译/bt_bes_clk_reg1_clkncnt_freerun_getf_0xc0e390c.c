// bt_bes_clk_reg1_clkncnt_freerun_getf @ 0xc0e390c  (FUN_0c3a2658)

int bt_bes_clk_reg1_clkncnt_freerun_getf
              (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  int *piVar7;
  ushort *unaff_r6;
  
  piVar7 = *(int **)(param_1 + 0x18);
  if (piVar7 != (int *)0x0) {
    if (param_2 == 0x50d) {
      func_0x0c0e37b4(piVar7 + 0x1e);
    }
    pcVar6 = *(code **)(*piVar7 + 0x10);
    if (pcVar6 == (code *)0x0) {
      iVar2 = -0x26;
    }
    else {
      iVar2 = (*pcVar6)(*piVar7,param_2,param_3);
      if ((-1 < iVar2) || (iVar2 == -0x19)) {
        return iVar2;
      }
    }
    func_0x0c130d20(3,0x2cb24484,0x2ccbe46c,param_2,iVar2);
    return iVar2;
  }
  puVar3 = (ushort *)func_0x0c124180(0x2cb24464,0x38a,0);
  if (puVar3 == (ushort *)0x0) {
    func_0x0c124180(0x2cb243e8,0x307,0);
LAB_0c0e32d2:
    func_0x0c124180(0x2cb243e8,0x308);
LAB_0c0e32dc:
    func_0x0c124180(0x2cb243e8,0x309);
LAB_0c0e32e6:
    func_0x0c124180(0x2cb243e8,0x30a);
LAB_0c0e32f0:
    func_0x0c124180(0x2cb243e8,0x30f);
  }
  else {
    if (*puVar3 == 0) goto LAB_0c0e32d2;
    if (*(int *)(puVar3 + 2) == 0) goto LAB_0c0e32dc;
    if (*(int *)(puVar3 + 6) == 0) goto LAB_0c0e32e6;
    if (*(int *)(puVar3 + 8) == 0) goto LAB_0c0e32f0;
    uVar5 = (uint)puVar3[4];
    puVar3[0x28] = 0;
    puVar3[0x29] = 0;
    if (uVar5 == 0) {
      return 0;
    }
    uVar4 = (uint)puVar3[5];
    if (uVar4 == 0) {
      puVar3[5] = 1;
LAB_0c0e328e:
      unaff_r6 = puVar3 + 0xc;
      func_0x0c1268d8(unaff_r6);
      puVar3[0x2c] = 0xffff;
      puVar3[0x2d] = 0xffff;
      puVar3[0x2e] = 0xffff;
      puVar3[0x2f] = 0xffff;
      puVar3[0x2a] = 0;
      iVar2 = (uint)*puVar3 * (uint)puVar3[4];
      iVar1 = func_0x0c13903c(iVar2);
      *(int *)(puVar3 + 0x28) = iVar1;
      if (iVar1 != 0) {
        return 0;
      }
      goto LAB_0c0e3306;
    }
    if ((uVar4 <= uVar5) && ((uVar5 - uVar4 * (uVar5 / uVar4) & 0xffff) == 0)) goto LAB_0c0e328e;
  }
  func_0x0c124180(0x2cb243e8,0x321,0);
  iVar2 = 0;
LAB_0c0e3306:
  func_0x0c130d20(3,0x2cb24438,0x2ccbe3fc,iVar2,param_4);
  func_0x0c1268fc(unaff_r6);
  return -0xc;
}


