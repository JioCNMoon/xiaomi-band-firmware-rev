// FUN_0c342438 @ 0xc342438  (thumb)

void FUN_0c342438(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint auStack_68 [17];
  
  puVar10 = auStack_68;
  (**(code **)(*(int *)(param_1 + 0x5ac) + 0xc))();
  if (*(char *)(param_1 + 0x3fc) == '\0') {
    iVar8 = param_1 + 0x5e1;
    FUN_0c130d20(6,0x2cb6a1e0,0x2cd07ef0,0x333);
    FUN_0c12a83c(iVar8,0x2cb6a204,0x2cd07ef0);
    if (*(char *)(param_1 + 0x5e0) != '\0') {
      FUN_0c130d20(6,0x2cb698ac,iVar8);
    }
    if (*(int *)(param_1 + 0x498) != 0) {
      FUN_0c12a83c(iVar8,0x2cb6a21c,0x2cd07ef0);
      if (*(char *)(param_1 + 0x5e0) != '\0') {
        FUN_0c130d20(6,0x2cb698ac,iVar8);
      }
      *(undefined4 *)(param_1 + 0x498) = 0;
    }
    bRam20107031 = 0;
  }
  else {
    iVar8 = param_1 + 0x5e1;
    if (*(short *)(param_1 + 0x3fa) == 0x6ccc) {
      uVar2 = 0x59;
    }
    else {
      uVar2 = 0x80;
    }
    *(undefined1 *)(param_1 + 0x3f9) = uVar2;
    FUN_0c12a83c(iVar8,0x2cb698b8,0x2cd07f20,*(short *)(param_1 + 0x3fa),uVar2);
    if (*(char *)(param_1 + 0x5e0) != '\0') {
      FUN_0c130d20(6,0x2cb698ac,iVar8);
    }
    switch(*(undefined1 *)(param_1 + 0x480)) {
    case 1:
      FUN_0c130d20(6,0x2cb69e94,0x2cd07ef0,0x30c,*(undefined4 *)(param_1 + 0xe8),
                   *(undefined4 *)(param_1 + 0x400));
      (**(code **)(*(int *)(param_1 + 0x5ac) + 0x24))(param_1,*(undefined1 *)(param_1 + 0x3f9));
      FUN_0c342008(param_1,1);
      return;
    case 2:
      FUN_0c130d20(6,0x2cb69f74,0x2cd07ef0,0x328,*(undefined4 *)(param_1 + 0xe8),
                   *(undefined4 *)(param_1 + 0x400));
      uVar3 = (uint)*(byte *)(param_1 + 0x480);
      FUN_0c12a83c(iVar8,0x2cb69fb8,0x2cd07e78,*(undefined4 *)(param_1 + 0xe8),
         *(undefined4 *)(param_1 + 0x400),*(undefined1 *)(param_1 + 0x3fc),uVar3);
      if (*(char *)(param_1 + 0x5e0) != '\0') {
        FUN_0c130d20(6,0x2cb698ac,iVar8);
      }
      break;
    default:
      FUN_0c130d20(3,0x2cb6a1b8,0x2cd07ef0,0x32d,*(undefined1 *)(param_1 + 0x3fc));
      return;
    case 5:
      FUN_0c130d20(6,0x2cb69ed8,0x2cd07ef0,0x312,*(undefined4 *)(param_1 + 0xe8),
                   *(undefined4 *)(param_1 + 0x400));
      (**(code **)(*(int *)(param_1 + 0x5ac) + 0x24))(param_1,*(undefined1 *)(param_1 + 0x3f9));
      FUN_0c342008(param_1,5);
      if (*(int *)(param_1 + 0x400) != -1) {
        iVar4 = *(int *)(param_1 + 0x400) * 1000 + 99;
        iVar8 = iVar4 / 100;
        FUN_0c14a18c(param_1 + 0x60,iVar4 * 0x51eb851f,iVar8,iVar8 >> 0x1f,&UNK_0c401889,param_1);
      }
      *(undefined4 *)(param_1 + 0x498) = 1;
      return;
    case 6:
      iVar8 = *(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xf4);
      (**(code **)(*(int *)(param_1 + 0x5ac) + 0x24))(param_1,*(undefined1 *)(param_1 + 0x3f9));
      FUN_0c342008(param_1,6);
      FUN_0c130d20(6,0x2cb69f1c,0x2cd07ef0,0x321,*(undefined4 *)(param_1 + 0xe8),
                   *(undefined4 *)
                    ((uint)bRam20107031 * 0x2c + *(int *)(*(int *)(param_1 + 0x5b8) + iVar8 * 4) +
                    0x2c),(uint)bRam20107031);
      uVar3 = *(int *)((uint)bRam20107031 * 0x2c + *(int *)(*(int *)(param_1 + 0x5b8) + iVar8 * 4) +
                      0x2c) * 1000 + 99;
      FUN_0c14a18c(param_1 + 0x60,uVar3 * 0x51eb851f,uVar3 / 100,0,&UNK_0c401889,param_1);
      *(undefined4 *)(param_1 + 0x498) = 1;
      return;
    }
    (**(code **)(*(int *)(param_1 + 0x5ac) + 0x50))(param_1,0);
    if (*(char *)(param_1 + 0x3fc) == '\0') {
      *(undefined4 *)(param_1 + 0x548) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x548) = 0;
      (**(code **)(*(int *)(param_1 + 0x5ac) + 0x24))(param_1,*(undefined1 *)(param_1 + 0x3f9));
      FUN_0c12a83c(iVar8,0x2cb69ff8,0x2cd07e68,*(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0xf4)
         ,*(undefined4 *)(param_1 + 0xf8),uVar3);
      if (*(char *)(param_1 + 0x5e0) != '\0') {
        FUN_0c130d20(6,0x2cb698ac,iVar8);
      }
      puVar6 = *(uint **)(param_1 + 0xe8);
      puVar9 = *(uint **)(param_1 + 0xf8);
      if (puVar9 < puVar6) {
        puVar6 = (uint *)((int)puVar6 - (int)puVar9);
        if (puVar6 < (uint *)0x13) {
          FUN_0c12a8bc(puVar10,0x40,0x2cb417c4,((int)puVar6 + -1) * 0x40 + 0x2cd07f5c);
          piVar7 = *(int **)(param_1 + 0x590);
          if (piVar7 != (int *)0x0) {
            if (*piVar7 != 0) {
              aod_alarm_cb();
            }
            aod_alarm_cb(piVar7);
          }
          *(undefined4 *)(param_1 + 0x590) = 0;
          iVar4 = FUN_0c341cc0(param_1,param_1 + 0x590,puVar10);
          puVar9 = *(uint **)(param_1 + 0x590);
          uVar5 = puVar9[1];
          uVar3 = *puVar9;
          FUN_0c130d20(6,0x2cb6a0ac,0x2cd07e68,0x3ad,puVar10,puVar9,uVar3,uVar5);
          if (-1 < iVar4) {
            (**(code **)(*(int *)(param_1 + 0x5ac) + 0x28))(param_1,2);
            (**(code **)(*(int *)(param_1 + 0x5ac) + 0x14))(param_1,1);
            FUN_0c135d0c(2000);
            iVar4 = 200;
            do {
              while( true ) {
                iVar1 = (**(code **)(*(int *)(param_1 + 0x5ac) + 0x74))(param_1,2);
                if (iVar1 != 0) {
                  FUN_0c130d20(6,0x2cb6a144,0x2cd07e78,0x3d5);
                  (**(code **)(*(int *)(param_1 + 0x5ac) + 0x18))(param_1,1);
                  FUN_0c3419fc(param_1);
                  return;
                }
                FUN_0c12a83c(iVar8,0x2cb6a160,0x2cd07e78);
                if (*(char *)(param_1 + 0x5e0) != '\0') break;
                FUN_0c135d0c(2000);
                iVar4 = iVar4 + -1;
                if (iVar4 == 0) goto code_r0x0c342698;
              }
              FUN_0c130d20(6,0x2cb698ac,iVar8);
              FUN_0c135d0c(2000);
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
code_r0x0c342698:
            (**(code **)(*(int *)(param_1 + 0x5ac) + 0xc))(param_1);
            *(undefined1 *)(param_1 + 0x3fc) = 0;
            FUN_0c130d20(3,0x2cb6a178,0x2cd07e78,999);
            return;
          }
          FUN_0c130d20(3,0x2cb6a0e8,0x2cd07e68,0x3b0,puVar10,puVar9,uVar3,uVar5);
          puVar6 = puVar10;
        }
        else {
          puVar9 = (uint *)0x12;
          FUN_0c130d20(3,0x2cb6a074,0x2cd07e68,0x39f,puVar6,0x12);
        }
      }
      else {
        FUN_0c130d20(3,0x2cb6a030,0x2cd07e68,0x397,puVar6,puVar9);
      }
      FUN_0c130d20(3,0x2cb6a118,0x2cd07e78,0x3c8,puVar6,puVar9,uVar3);
    }
  }
  return;
}


