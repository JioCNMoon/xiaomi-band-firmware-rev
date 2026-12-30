// FUN_0c39f820 @ 0xc39f820  (thumb)

void FUN_0c39f820(int param_1,byte *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  int iStack_bc;
  undefined1 auStack_b8 [152];
  
  uVar6 = (uint)*(byte *)(param_1 + 0x59);
  uVar3 = (uint)param_2[1];
  uVar4 = (uint)*param_2;
  FUN_0c130d20(6,0x2cb7851c,0x2cb78308,*(undefined1 *)(param_1 + 0x58),uVar4,uVar6,uVar3);
  uVar2 = (uint)*(byte *)(param_1 + 0x59);
  uVar5 = (uint)param_2[1];
  if (uVar2 == 0) {
    if (uVar5 == 0) goto LAB_0c39f90a;
    iVar7 = *(int *)(param_1 + 0x2c);
    if (*(int *)(iVar7 + 0x20) < 0) {
      uStack_c0 = uVar2;
      uVar1 = FUN_0c22965c(0x2cd1136c,0,&uStack_c0,1,0);
      *(undefined4 *)(iVar7 + 0x20) = uVar1;
      uVar4 = uVar2;
      if ((int)((uint)param_2[1] << 0x1d) < 0) goto LAB_0c39f924;
      goto LAB_0c39f92c;
    }
    uVar2 = uVar4;
    if ((int)(uVar5 << 0x1d) < 0) goto LAB_0c39f926;
  }
  else {
    uVar2 = uVar4;
    if ((int)(uVar5 << 0x1d) < 0) {
LAB_0c39f924:
      iVar7 = *(int *)(param_1 + 0x2c);
LAB_0c39f926:
      uVar5 = (uint)*(byte *)(iVar7 + 0x5e5);
      uVar2 = uVar4;
      if (uVar5 == 0) {
        store_demo(param_1,0x2cd1134c,0,0,0);
        FUN_0c3a5a90(*(undefined4 *)(param_1 + 0x2c));
        uVar2 = uVar5;
      }
LAB_0c39f92c:
      if ((*(char *)(param_1 + 0x59) == '\0') && (param_2[1] == 0)) goto LAB_0c39f90a;
    }
  }
  func_0x0c4c8980(&uStack_c0,0,0xa0);
  uStack_d0 = 0;
  iStack_cc = 0;
  iStack_c8 = 0;
  uStack_c4 = 0;
  FUN_0c141fe0(1,&uStack_d0);
  iVar7 = iStack_cc +
          ((((iStack_cc << 5 | uStack_d0 >> 0x1b) - iStack_cc) -
           (uint)(uStack_d0 * 0x20 < uStack_d0)) * 0x200 | uStack_d0 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_d0 * 0x3e00,uStack_d0);
  uVar4 = iStack_c8 / 1000;
  uStack_c0 = uStack_d0 * 1000000 + uVar4;
  iStack_bc = iStack_cc +
              (((iVar7 * 0x40 | uStack_d0 * 0x3e01 >> 0x1a) - iVar7) -
              (uint)(uStack_d0 * 0xf8040 < uStack_d0 * 0x3e01)) +
              (uint)CARRY4(uStack_d0 * 999999,uStack_d0) +
              ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_d0 * 1000000,uVar4);
  FUN_0c130d20(6,0x2cb78544,0x2cb78308,uStack_c0,uVar2,uVar6,uVar3);
  FUN_0c3a4640(*(undefined4 *)(param_1 + 0x2c),auStack_b8);
  FUN_0c2297a0(*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x20),&uStack_c0,uRam2cd11370);
LAB_0c39f90a:
  FUN_0c3a6250(*(undefined4 *)(param_1 + 0x2c),param_2);
  *(undefined2 *)(param_1 + 0x58) = *(undefined2 *)param_2;
  return;
}


