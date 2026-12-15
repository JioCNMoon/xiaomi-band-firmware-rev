// FUN_0c5a3270 @ 0xc5a3270  (thumb)

void FUN_0c5a3270(int param_1,byte *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  int iStack_bc;
  undefined1 auStack_b8 [156];
  
  uVar4 = (uint)*(byte *)(param_1 + 0x61);
  uVar5 = (uint)param_2[1];
  uVar6 = (uint)*param_2;
  uVar7 = (uint)*(byte *)(param_1 + 0x60);
  FUN_0ca4ef40(6,0,0x2cc371ac,0x2cc37010,uVar7,uVar6,uVar4,uVar5);
  uVar2 = (uint)*(byte *)(param_1 + 0x61);
  uVar3 = (uint)param_2[1];
  if (uVar2 == 0) {
    if (uVar3 == 0) goto LAB_0c5a335c;
    iVar8 = *(int *)(param_1 + 0x34);
    if (*(int *)(iVar8 + 0x20) < 0) {
      uStack_c0 = uVar2;
      uVar1 = FUN_0c287824(0x2cdbc2fc,0,&uStack_c0,1,0);
      *(undefined4 *)(iVar8 + 0x20) = uVar1;
      uVar7 = uVar2;
      if ((int)((uint)param_2[1] << 0x1d) < 0) goto LAB_0c5a3376;
      goto LAB_0c5a337e;
    }
    uVar2 = uVar7;
    if ((int)(uVar3 << 0x1d) < 0) goto LAB_0c5a3378;
  }
  else {
    uVar2 = uVar7;
    if ((int)(uVar3 << 0x1d) < 0) {
LAB_0c5a3376:
      iVar8 = *(int *)(param_1 + 0x34);
LAB_0c5a3378:
      uVar3 = (uint)*(byte *)(iVar8 + 0x5f4);
      uVar2 = uVar7;
      if (uVar3 == 0) {
        FUN_0c54f0a8(param_1,0x2cdbc2cc,0,0,0);
        FUN_0c5a9a4c(*(undefined4 *)(param_1 + 0x34));
        uVar2 = uVar3;
      }
LAB_0c5a337e:
      if ((*(char *)(param_1 + 0x61) == '\0') && (param_2[1] == 0)) goto LAB_0c5a335c;
    }
  }
  func_0x0c596e18(&uStack_c0,0,0xa0);
  uStack_d0 = 0;
  iStack_cc = 0;
  iStack_c8 = 0;
  uStack_c4 = 0;
  FUN_0ca61a5c(2,&uStack_d0);
  iVar8 = iStack_cc +
          ((((iStack_cc << 5 | uStack_d0 >> 0x1b) - iStack_cc) -
           (uint)(uStack_d0 * 0x20 < uStack_d0)) * 0x200 | uStack_d0 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_d0 * 0x3e00,uStack_d0);
  uVar7 = iStack_c8 / 1000;
  uStack_c0 = uStack_d0 * 1000000 + uVar7;
  iStack_bc = iStack_cc +
              (((iVar8 * 0x40 | uStack_d0 * 0x3e01 >> 0x1a) - iVar8) -
              (uint)(uStack_d0 * 0xf8040 < uStack_d0 * 0x3e01)) +
              (uint)CARRY4(uStack_d0 * 999999,uStack_d0) +
              ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_d0 * 1000000,uVar7);
  FUN_0ca4ef40(6,0,0x2cc371d4,0x2cc37010,uVar2,uVar6,uVar4,uVar5);
  FUN_0c5a887c(*(undefined4 *)(param_1 + 0x34),auStack_b8);
  FUN_0c287554(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x20),&uStack_c0,uRam2cdbc300);
LAB_0c5a335c:
  FUN_0c5aa238(*(undefined4 *)(param_1 + 0x34),param_2);
  *(undefined2 *)(param_1 + 0x60) = *(undefined2 *)param_2;
  return;
}


