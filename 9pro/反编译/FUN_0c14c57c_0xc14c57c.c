// FUN_0c14c57c @ 0xc14c57c  (thumb)

void FUN_0c14c57c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *extraout_r1;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  code *pcVar4;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  
  uVar5 = *(byte *)(param_2 + 1) & 0xf;
  piVar1 = param_2;
  if ((*(byte *)(param_2 + 1) & 0xf) != 0) {
    if (uVar5 == 1) {
      FUN_0c162114(param_1,param_2[7],param_2[8],1,param_4);
      uVar3 = extraout_r1_04;
      if (param_2[10] != 0) {
        for (iVar7 = 0;
            iVar7 < (int)((uint)*(ushort *)(param_2 + 0xc) + (uint)*(ushort *)((int)param_2 + 0x32))
            ; iVar7 = iVar7 + 1) {
          wakeup_mode(param_1,*(undefined4 *)(param_2[10] + iVar7 * 0x10));
          uVar3 = extraout_r1_05;
        }
      }
      for (iVar7 = 0; iVar7 < param_2[0x10]; iVar7 = iVar7 + 1) {
        puVar6 = (undefined4 *)(param_2[0xf] + iVar7 * 8);
        FUN_0c14c1a0(param_1,uVar3,*puVar6,puVar6[1]);
        uVar3 = extraout_r1_06;
      }
      for (iVar7 = 0; iVar7 < param_2[0x11]; iVar7 = iVar7 + 1) {
        wakeup_mode(param_1,*(undefined4 *)(param_2[0xb] + iVar7 * 8 + 4));
      }
      if (param_2[0xe] != 0) {
        FUN_0c14c22c();
      }
      wakeup_mode(param_1,param_2[9]);
      if ((int)((uint)*(byte *)((int)param_2 + 0x1a) << 0x1d) < 0) {
        wakeup_mode(param_1,param_2[0x12]);
        FUN_0c14ad54(param_1,param_2[0x16]);
        FUN_0c14ad54(param_1,param_2[0x17]);
      }
      goto LAB_0c14c63c;
    }
    FUN_0c064b80();
    piVar1 = extraout_r1;
  }
  iVar7 = piVar1[6];
  *(byte *)((int)piVar1 + 5) = *(byte *)((int)piVar1 + 5) | 2;
  iVar8 = iVar7 + 0x38;
  do {
    iVar2 = param_2[7];
    if (*(int *)(iVar7 + 0x28) <= (int)uVar5) {
      FUN_0c14ad54(param_1);
      FUN_0c14c1bc(param_1,iVar7);
      iVar2 = param_2[8];
      param_2[6] = 0;
      param_2[7] = 0;
      if (iVar2 == 0) break;
      while (**(int **)(iVar2 + 8) != 0) {
        if (*(int *)(iVar2 + 4) != 0) {
          uVar3 = 0xb55d;
          goto LAB_0c14c5d4;
        }
        FUN_0c14ac2e(iVar2 + 0x18);
        FUN_0c14ac2e(extraout_r1_01 + 0x10);
        iVar2 = *(int *)(extraout_r1_02 + 0xc);
        if (iVar2 == 0) {
          uVar3 = 0;
          iVar7 = param_2[8];
          while (iVar7 != 0) {
            iVar8 = *(int *)(iVar7 + 0xc);
            FUN_0c14c1a0(param_1,uVar3,*(undefined4 *)(iVar7 + 0x28),*(undefined4 *)(iVar7 + 0x2c));
            FUN_0c14ad54(param_1,iVar7);
            uVar3 = extraout_r1_03;
            iVar7 = iVar8;
          }
          param_2[8] = 0;
          goto LAB_0c14c61a;
        }
      }
      uVar3 = 0xb55c;
LAB_0c14c5d4:
      FUN_0c064b8a(0x2c65dea0,uVar3,0);
      iVar2 = extraout_r1_00;
    }
    FUN_0c14c434(param_1,iVar2 + uVar5 * 8,*(byte *)(iVar8 + 3) >> 2);
    iVar8 = iVar8 + 8;
    uVar5 = uVar5 + 1;
  } while( true );
LAB_0c14c61a:
  pcVar4 = *(code **)((uint)*(ushort *)((int)param_2 + 6) * 0x18 + *(int *)(param_1 + 0x44) + 8);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(param_1,pcVar4,param_2,0xffffffff);
  }
  param_2[10] = 0;
  param_2[0xb] = 0;
  *(undefined2 *)((int)param_2 + 6) = 0;
  param_2[0xc] = 0;
LAB_0c14c63c:
  uVar3 = FUN_0c14ac2e(param_2 + 2);
  if ((*(char *)(param_1 + 0x68) == '\x02') && (*param_2 != 0)) {
    iVar7 = *(int *)(param_1 + 0x58);
    *(undefined4 *)(iVar7 + 4) = uVar3;
    param_2[2] = iVar7;
    param_2[3] = param_1 + 0x58;
    *(undefined4 *)(param_1 + 0x58) = uVar3;
  }
  else {
    FUN_0c14ad54(param_1,param_2);
  }
  return;
}


