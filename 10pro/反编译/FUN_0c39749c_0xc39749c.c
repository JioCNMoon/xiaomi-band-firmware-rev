// FUN_0c39749c @ 0xc39749c  (thumb)

void FUN_0c39749c(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 auStack_a0 [33];
  
  if (*param_2 >> 4 != 0) {
    return;
  }
  state_off(param_1,*(undefined4 *)(param_1 + 0x14));
  uVar4 = *(undefined4 *)(param_2 + 0x18);
  uVar5 = *(undefined4 *)(param_2 + 0x14);
  uVar6 = (uint)param_2[0x11];
  FUN_0c130d20(6,0x2cb76f74,0x2cb767a4,*param_2,uVar6,uVar5,uVar4);
  if (param_2[0x11] == 2) {
    auStack_a0[0] = 4;
    FUN_0c130d20(6,0x2cb76c0c,0x2cb767a4,4,uVar6,uVar5,uVar4);
    uVar7 = (uint)uRam2cd464c8;
    uVar9 = FUN_0c2297a0(*(undefined4 *)(param_1 + 0x2e8),auStack_a0,uVar7);
    if (uVar9 != uVar7) {
      FUN_0c130d20(3,0x2cb76c28,0x2cb767a4,0xffffffff,uVar6,uVar5,uVar4);
    }
    FUN_0c130d20(3,0x2cb76fa4,0x2cb767a4);
  }
  else {
    if (param_2[0x11] == 1) {
      return;
    }
    uVar9 = *param_2 & 0xf;
    FUN_0c130d20(6,0x2cb76fb8,0x2cb767a4,uVar9,uVar6,uVar5,uVar4);
    FUN_0c130bd8(auStack_a0,0x2cb76fc8,0x80);
    pbVar8 = param_2 + 0x10;
    do {
      param_2 = param_2 + 1;
      FUN_0c12a8bc(&uStack_c0,3,0x2cc1736c,*param_2);
      iVar1 = func_0x0c4c85b0(auStack_a0);
      FUN_0c130768(auStack_a0,&uStack_c0,0x7f - iVar1);
    } while (pbVar8 != param_2);
    func_0x0c4c8980(&uStack_c0,0,0x20);
    FUN_0c31adb0(0x2cb6006c,&uStack_c0,0);
    FUN_0c130d20(6,0x2cb76f34,0x2cb767a4,&uStack_c0);
    iVar1 = FUN_0c130c48(&uStack_c0,0x2cb60098,7);
    if (iVar1 == 0) {
      iVar1 = FUN_0c3947d4(auStack_a0,0x2cb61588);
    }
    else if (uVar9 == 1) {
      iVar1 = FUN_0c3947d4(auStack_a0,0x2cb6366c);
    }
    else if (uVar9 == 3) {
      iVar1 = FUN_0c3947d4(auStack_a0,0x2cb636ac);
    }
    else {
      if (uVar9 != 5) {
        FUN_0c130d20(3,0x2cb76fd4,0x2cb767a4,uVar9);
        goto LAB_0c397618;
      }
      iVar1 = FUN_0c3947d4(auStack_a0,0x2cb6368c);
    }
    if (iVar1 < 0) {
LAB_0c397618:
      puVar3 = (undefined4 *)FUN_0c1245bc();
      uVar5 = *puVar3;
      puVar3 = (undefined4 *)FUN_0c1245bc();
      uVar4 = FUN_0c1306fc(*puVar3);
      FUN_0c130d20(3,0x2cb76fe4,0x2cb767a4,uVar5,uVar4);
      return;
    }
    func_0x0c4c8980(&uStack_c0,0,0x20);
    FUN_0c31adb0(0x2cb6006c,&uStack_c0,0);
    FUN_0c130d20(6,0x2cb76f34,0x2cb767a4,&uStack_c0);
    iVar1 = FUN_0c130c48(&uStack_c0,0x2cb60098,7);
    if (iVar1 == 0) {
      uVar6 = 0x2a;
    }
    else {
      uVar6 = 1 << uVar9 | *(uint *)(param_1 + 0x2e0);
    }
    *(uint *)(param_1 + 0x2e0) = uVar6;
    Read_Extended_Page_Timeout(param_1,1);
    uVar4 = 0x2a;
    FUN_0c130d20(6,0x2cb77004,0x2cb767a4,*(undefined4 *)(param_1 + 0x2e0),0x2a);
    if (*(int *)(param_1 + 0x2e0) == 0x2a) {
      iVar1 = FUN_0c2297ac(0x2ccf2eec,0);
      if (iVar1 < 0) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb7703c,0x2cb767a4,iVar1,*puVar3);
      }
      else {
        uStack_c0 = 4;
        uStack_bc = 10;
        FUN_0c135d0c(10000);
        iVar2 = FUN_0c22982c(iVar1,0xa85,&uStack_c0);
        if (iVar2 < 0) {
          puVar3 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb77060,0x2cb767a4,iVar1,*puVar3);
        }
        FUN_0c229650(iVar1);
      }
    }
    else if (*(int *)(param_1 + 0x2e4) < 6) {
      Read_Local_Supported_Commands(param_1,0x2cb77024);
      *(int *)(param_1 + 0x2e4) = *(int *)(param_1 + 0x2e4) + 1;
    }
    else {
      FUN_0c130d20(3,0x2cb77028,0x2cb767a4,*(int *)(param_1 + 0x2e4),uVar4);
    }
  }
  return;
}


