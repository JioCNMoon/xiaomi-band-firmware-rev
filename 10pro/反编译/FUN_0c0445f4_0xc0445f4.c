// FUN_0c0445f4 @ 0xc0445f4  (thumb)

void FUN_0c0445f4(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined1 auStack_c8 [28];
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int aiStack_98 [7];
  undefined4 uStack_7c;
  
  puVar6 = (undefined4 *)(param_1 + 0x18);
  uStack_138 = *puVar6;
  uStack_134 = *(undefined4 *)(param_1 + 0x1c);
  uStack_130 = *(undefined4 *)(param_1 + 0x20);
  uStack_12c = *(undefined4 *)(param_1 + 0x24);
  func_0x0c04cd5c(param_2,auStack_118);
  uVar1 = func_0x0c04d044(param_2);
  func_0x0c04cdcc(auStack_118,uVar1);
  iVar2 = func_0x0c04cdf4(&uStack_128,&uStack_138,auStack_118);
  if (iVar2 == 0) {
    return;
  }
  *puVar6 = uStack_128;
  *(undefined4 *)(param_1 + 0x1c) = uStack_124;
  *(undefined4 *)(param_1 + 0x20) = uStack_120;
  *(undefined4 *)(param_1 + 0x24) = uStack_11c;
  CURLOPT_FTPPORT(param_2,0x17,param_1);
  CURLOPT_FTPPORT(param_2,0x18,param_1);
  CURLOPT_FTPPORT(param_2,0x19,param_1);
  iVar2 = func_0x0c04ce3c(param_2,0x100000);
  if (iVar2 == 0) {
    puVar5 = (undefined1 *)(param_2 + 0x1c);
  }
  else {
    puVar5 = auStack_118;
  }
  iVar2 = func_0x0c04cdf4(&uStack_108,&uStack_138,puVar5);
  if ((iVar2 == 0) || (*(byte *)(param_1 + 0x5c) < 3)) goto LAB_0c044696;
  iVar2 = func_0x0c04cc6c(param_2);
  if (iVar2 == 0) {
LAB_0c0446fa:
    *puVar6 = uStack_128;
    *(undefined4 *)(param_1 + 0x1c) = uStack_124;
    *(undefined4 *)(param_1 + 0x20) = uStack_120;
    *(undefined4 *)(param_1 + 0x24) = uStack_11c;
  }
  else {
    *puVar6 = uStack_108;
    *(undefined4 *)(param_1 + 0x1c) = uStack_104;
    *(undefined4 *)(param_1 + 0x20) = uStack_100;
    *(undefined4 *)(param_1 + 0x24) = uStack_fc;
    aiStack_98[0] = FUN_0c0468a8(param_2,0,0x2d);
    if ((aiStack_98[0] == 0) ||
       (iVar9 = FUN_0c0468a8(param_2,0,0xc), aiStack_98[0] = iVar9, iVar9 == 0)) {
      iVar9 = 0;
      do {
        uVar1 = *(undefined4 *)(**(int **)(param_2 + 8) + iVar9 * 4);
        iVar3 = func_0x0c04ce3c(uVar1,1);
        if (iVar3 == 0) {
          FUN_0c044908(param_1,uVar1);
        }
        iVar9 = iVar9 + 1;
      } while (iVar2 != iVar9);
      goto LAB_0c0446fa;
    }
    func_0x0c04cbe4(auStack_c8);
    puVar8 = (undefined4 *)(param_2 + 0x1c);
    uStack_ac = *puVar8;
    uStack_a8 = *(undefined4 *)(param_2 + 0x20);
    uStack_a4 = *(undefined4 *)(param_2 + 0x24);
    uStack_a0 = *(undefined4 *)(param_2 + 0x28);
    iStack_9c = iVar9;
    func_0x0c04cdbc(aiStack_98);
    iVar4 = *(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x1c);
    iVar3 = *(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20);
    if (iVar4 < iVar3) {
      iVar3 = iVar4;
    }
    iVar3 = iVar3 + 1 >> 1;
    if (iVar9 <= iVar3) {
      iVar3 = iVar9;
    }
    iStack_f4 = (*(int *)(param_2 + 0x28) - iVar3) + 1;
    uStack_f8 = *puVar8;
    uStack_f0 = *(undefined4 *)(param_2 + 0x24);
    uStack_ec = *(undefined4 *)(param_2 + 0x28);
    iVar9 = func_0x0c04cdf4(&uStack_f8,&uStack_f8,&uStack_138);
    if (iVar9 != 0) {
      uVar1 = func_0x0c04cf9c(param_1,0x10,&uStack_f8);
      iVar9 = 0;
      do {
        uVar7 = *(undefined4 *)(**(int **)(param_2 + 8) + iVar9 * 4);
        iVar4 = func_0x0c04ce3c(uVar7,1);
        if (iVar4 == 0) {
          FUN_0c044908(uVar1,uVar7);
        }
        iVar9 = iVar9 + 1;
      } while (iVar2 != iVar9);
      CURLOPT_FTPPORT(param_2,0x1a,uVar1);
      CURLOPT_FTPPORT(param_2,0x1b,uVar1);
      CURLOPT_FTPPORT(param_2,0x1c,uVar1);
      func_0x0c04d02c(uVar1,auStack_c8);
      uStack_7c = uVar1;
      func_0x0c04cbdc(param_1,aiStack_98,&uStack_f8);
    }
    uStack_e8 = *puVar8;
    iStack_e4 = *(int *)(param_2 + 0x20);
    uStack_e0 = *(undefined4 *)(param_2 + 0x24);
    iStack_dc = iStack_e4 + iVar3 + -1;
    iVar9 = func_0x0c04cdf4(&uStack_e8,&uStack_e8,&uStack_138);
    if (iVar9 != 0) {
      uVar1 = func_0x0c04cf9c(param_1,0x10,&uStack_e8);
      iVar9 = 0;
      do {
        uVar7 = *(undefined4 *)(**(int **)(param_2 + 8) + iVar9 * 4);
        iVar4 = func_0x0c04ce3c(uVar7,1);
        if (iVar4 == 0) {
          FUN_0c044908(uVar1,uVar7);
        }
        iVar9 = iVar9 + 1;
      } while (iVar2 != iVar9);
      CURLOPT_FTPPORT(param_2,0x1a,uVar1);
      CURLOPT_FTPPORT(param_2,0x1b,uVar1);
      CURLOPT_FTPPORT(param_2,0x1c,uVar1);
      func_0x0c04d02c(uVar1,auStack_c8);
      uStack_7c = uVar1;
      func_0x0c04cbdc(param_1,aiStack_98,&uStack_e8);
    }
    uStack_d8 = *puVar8;
    uStack_d0 = *(undefined4 *)(param_2 + 0x24);
    iStack_d4 = *(int *)(param_2 + 0x20) + iVar3;
    iStack_cc = *(int *)(param_2 + 0x28) - iVar3;
    iVar9 = func_0x0c04cdf4(&uStack_d8,&uStack_d8,&uStack_138);
    if (iVar9 == 0) goto LAB_0c044696;
    iVar9 = 0;
    *puVar6 = uStack_d8;
    *(int *)(param_1 + 0x1c) = iStack_d4;
    *(undefined4 *)(param_1 + 0x20) = uStack_d0;
    *(int *)(param_1 + 0x24) = iStack_cc;
    do {
      uVar1 = *(undefined4 *)(**(int **)(param_2 + 8) + iVar9 * 4);
      iVar3 = func_0x0c04ce3c(uVar1,1);
      if (iVar3 == 0) {
        FUN_0c044908(param_1,uVar1);
      }
      iVar9 = iVar9 + 1;
    } while (iVar2 != iVar9);
  }
  CURLOPT_FTPPORT(param_2,0x1a,param_1);
  CURLOPT_FTPPORT(param_2,0x1b,param_1);
  CURLOPT_FTPPORT(param_2,0x1c,param_1);
LAB_0c044696:
  *puVar6 = uStack_138;
  *(undefined4 *)(param_1 + 0x1c) = uStack_134;
  *(undefined4 *)(param_1 + 0x20) = uStack_130;
  *(undefined4 *)(param_1 + 0x24) = uStack_12c;
  return;
}


