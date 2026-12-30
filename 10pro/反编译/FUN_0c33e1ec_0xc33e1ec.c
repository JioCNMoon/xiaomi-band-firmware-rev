// FUN_0c33e1ec @ 0xc33e1ec  (thumb)

void FUN_0c33e1ec(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined1 auStack_58 [64];
  
  uVar2 = (uint)*(byte *)(param_1 + 0x3fc);
  uVar4 = *(undefined4 *)(param_1 + 0x400);
  FUN_0c130d20(6,0x2cb67cf4,0x2cd0684c,*(undefined1 *)(param_1 + 0x470),
               *(undefined4 *)(param_1 + 0xe8),uVar2,uVar4);
  (**(code **)(*(int *)(param_1 + 0x574) + 0xc))(param_1);
  if (*(char *)(param_1 + 0x3fc) == '\0') {
    if (*(int *)(param_1 + 0x488) != 0) {
      *(undefined4 *)(param_1 + 0x488) = 0;
    }
    bRam20107030 = 0;
  }
  else {
    if (*(short *)(param_1 + 0x3fa) == 0x6ccc) {
      uVar1 = 0x59;
    }
    else {
      uVar1 = 0x80;
    }
    *(char *)(param_1 + 0x3f9) = (char)uVar1;
    FUN_0c130d20(6,0x2cb67674,0x2cd06880,*(short *)(param_1 + 0x3fa),uVar1,uVar2,uVar4);
    switch(*(undefined1 *)(param_1 + 0x470)) {
    case 1:
      (**(code **)(*(int *)(param_1 + 0x574) + 0x24))(param_1,*(undefined1 *)(param_1 + 0x3f9));
      FUN_0c33df68(param_1,1);
      break;
    case 2:
      FUN_0c130d20(6,0x2cb67d6c,0x2cd067fc,*(undefined1 *)(param_1 + 0x3fc),uVar1,uVar2,uVar4);
      (**(code **)(*(int *)(param_1 + 0x574) + 0x50))(param_1,0);
      if (*(char *)(param_1 + 0x3fc) == '\0') {
        *(undefined4 *)(param_1 + 0x510) = 0;
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x574) + 0x24))(param_1,*(undefined1 *)(param_1 + 0x3f9));
        uVar2 = *(uint *)(param_1 + 0xe8);
        uVar6 = *(uint *)(param_1 + 0xf8);
        *(undefined4 *)(param_1 + 0x510) = 0;
        if (uVar6 < uVar2) {
          uVar2 = uVar2 - uVar6;
          if (uVar2 < 0x13) {
            FUN_0c12a8bc(auStack_58,0x40,0x2cb417c4,(uVar2 - 1) * 0x40 + 0x2cd068c0);
            FUN_0c130d20(6,0x2cb67de4,0x2cd067e8,auStack_58);
            piVar7 = *(int **)(param_1 + 0x558);
            if (piVar7 != (int *)0x0) {
              if (*piVar7 != 0) {
                aod_alarm_cb();
              }
              aod_alarm_cb(piVar7);
            }
            *(undefined4 *)(param_1 + 0x558) = 0;
            iVar5 = FUN_0c33daf8(param_1 + 0x558,auStack_58);
            if (-1 < iVar5) {
              (**(code **)(*(int *)(param_1 + 0x574) + 0x28))(param_1,2);
              (**(code **)(*(int *)(param_1 + 0x574) + 0x14))(param_1,1);
              FUN_0c135d0c(2000);
              iVar5 = 200;
              do {
                iVar3 = (**(code **)(*(int *)(param_1 + 0x574) + 0x80))(param_1,2);
                if (iVar3 != 0) {
                  FUN_0c130d20(6,0x2cb67e50,0x2cd067fc);
                  FUN_0c33d698(param_1);
                  return;
                }
                FUN_0c130d20(6,0x2cb67e68,0x2cd067fc);
                FUN_0c135d0c(2000);
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
              (**(code **)(*(int *)(param_1 + 0x574) + 0xc))(param_1);
              *(undefined1 *)(param_1 + 0x3fc) = 0;
              FUN_0c130d20(3,0x2cb67e88,0x2cd067fc);
              return;
            }
            FUN_0c130d20(3,0x2cb67e08,0x2cd067e8);
          }
          else {
            FUN_0c130d20(3,0x2cb67db8,0x2cd067e8,uVar2,0x12);
          }
        }
        else {
          FUN_0c130d20(3,0x2cb67d84,0x2cd067e8,uVar2,uVar6);
        }
        FUN_0c130d20(3,0x2cb67e2c,0x2cd067fc);
      }
      break;
    default:
      FUN_0c130d20(3,0x2cb67ebc,0x2cd0684c,*(undefined1 *)(param_1 + 0x3fc),uVar1,uVar2,uVar4);
      break;
    case 5:
      (**(code **)(*(int *)(param_1 + 0x574) + 0x24))(param_1,*(undefined1 *)(param_1 + 0x3f9));
      FUN_0c33df68(param_1,5);
      if (*(int *)(param_1 + 0x400) != 0xffff) {
        iVar3 = *(int *)(param_1 + 0x400) * 1000 + 99;
        iVar5 = iVar3 / 100;
        FUN_0c14a18c(param_1 + 0x60,iVar3 * 0x51eb851f,iVar5,iVar5 >> 0x1f,&UNK_0c3fd989,param_1);
      }
      *(undefined4 *)(param_1 + 0x488) = 1;
      break;
    case 6:
      iVar5 = *(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xf4);
      (**(code **)(*(int *)(param_1 + 0x574) + 0x24))(param_1,*(undefined1 *)(param_1 + 0x3f9));
      FUN_0c33df68(param_1,6);
      FUN_0c130d20(6,0x2cb67d40,0x2cd0684c,
                   *(undefined4 *)
                    ((uint)bRam20107030 * 0x2c + *(int *)(*(int *)(param_1 + 0x584) + iVar5 * 4) +
                    0x2c),uVar1);
      uVar2 = *(int *)((uint)bRam20107030 * 0x2c + *(int *)(*(int *)(param_1 + 0x584) + iVar5 * 4) +
                      0x2c) * 1000 + 99;
      FUN_0c14a18c(param_1 + 0x60,uVar2 * 0x51eb851f,uVar2 / 100,0,&UNK_0c3fd989,param_1);
      *(undefined4 *)(param_1 + 0x488) = 1;
    }
  }
  return;
}


