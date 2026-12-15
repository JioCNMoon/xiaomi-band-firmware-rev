// FUN_0c295ad4 @ 0xc295ad4  (thumb)

int FUN_0c295ad4(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  uint auStack_120 [64];
  
  iVar5 = param_1[2];
  FUN_0c2be79c(&uStack_130);
  *(undefined4 *)(iVar5 + 0x128) = uStack_130;
  *(undefined4 *)(iVar5 + 300) = uStack_12c;
  *(undefined4 *)(iVar5 + 0x130) = uStack_128;
  *(undefined4 *)(iVar5 + 0x134) = uStack_124;
  if (*(int *)(param_2 + 0x18c) == 0) {
    iVar2 = FUN_0ca21698(*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8),
                         *(undefined4 *)(iVar5 + 0xc));
    *(int *)(iVar5 + 0x98) = iVar2;
  }
  else {
    FUN_0c2b662c(param_2,1);
    uVar1 = (**(code **)(param_2 + 0x18c))(*(undefined4 *)(param_2 + 400),0,iVar5 + 4);
    *(undefined4 *)(iVar5 + 0x98) = uVar1;
    FUN_0c2b662c(param_2,0);
    iVar2 = *(int *)(iVar5 + 0x98);
  }
  if (iVar2 == -1) {
    iVar2 = 7;
    goto LAB_0c295bb8;
  }
  iVar7 = param_1[2];
  iVar2 = FUN_0c2990a4(iVar7 + 0x14,*(undefined4 *)(iVar7 + 0x10),iVar7 + 0xbc,iVar7 + 0xec);
  if (iVar2 != 0) {
    if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
      FUN_0c29ce60(param_2,0x2cbe8590,iVar5 + 0xbc,*(undefined4 *)(iVar5 + 0xec));
    }
    if (*(int *)(iVar5 + 4) == 2) {
      if (*(int *)(iVar5 + 8) == 1) {
        uVar4 = (uint)*(byte *)(param_2 + 0x65f);
        if ((int)(uVar4 << 0x1f) < 0) {
          FUN_0c2955a0(param_2,*(undefined4 *)(iVar5 + 0x98));
          uVar4 = (uint)*(byte *)(param_2 + 0x65f);
        }
        if ((int)(uVar4 << 0x19) < 0) {
          uVar1 = *(undefined4 *)(iVar5 + 0x98);
          auStack_120[0] = (uVar4 << 0x19) >> 0x1f;
          iVar2 = FUN_0ca5d560(uVar1,1,5,auStack_120,4);
          if (iVar2 < 0) {
            if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
              FUN_0c29ce60(param_2,0x2cbe85a4,uVar1);
            }
          }
          else {
            auStack_120[0] = FUN_0c2ca598(*(undefined4 *)(param_2 + 0x628));
            iVar2 = FUN_0ca5d560(uVar1,6,0xd,auStack_120,4);
            if ((iVar2 < 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
              FUN_0c29ce60(param_2,0x2cbe85c8,uVar1);
            }
            auStack_120[0] = FUN_0c2ca598(*(undefined4 *)(param_2 + 0x62c));
            iVar2 = FUN_0ca5d560(uVar1,6,0xe,auStack_120,4);
            if ((iVar2 < 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
              FUN_0c29ce60(param_2,0x2cbe85ec,uVar1);
            }
          }
        }
      }
      if (*(int *)(param_2 + 0x184) != 0) goto LAB_0c295b5a;
      if (*(int *)(iVar5 + 4) != 2) goto LAB_0c295bfa;
      iVar7 = *(int *)(iVar5 + 0x98);
LAB_0c295c24:
      iVar2 = FUN_0c2955fc(param_2,param_1[3],iVar7);
      if (iVar2 != 0) {
LAB_0c295c34:
        if (iVar2 == 1) {
          iVar2 = 7;
        }
        iVar7 = *(int *)(iVar5 + 0x98);
        goto LAB_0c295c42;
      }
LAB_0c295bfa:
      FUN_0c2b6a4c(*(undefined4 *)(iVar5 + 0x98),1);
    }
    else {
      if (*(int *)(param_2 + 0x184) == 0) goto LAB_0c295bfa;
LAB_0c295b5a:
      FUN_0c2b662c(param_2,1);
      iVar2 = (**(code **)(param_2 + 0x184))
                        (*(undefined4 *)(param_2 + 0x188),*(undefined4 *)(iVar5 + 0x98),0);
      FUN_0c2b662c(param_2,0);
      if (iVar2 == 2) {
        if (*(int *)(iVar5 + 4) == 2) {
          iVar2 = FUN_0c2955fc(param_2,param_1[3],*(undefined4 *)(iVar5 + 0x98));
          if (iVar2 != 0) goto LAB_0c295c34;
          FUN_0c2b6a4c(*(undefined4 *)(iVar5 + 0x98),1);
        }
        else {
          FUN_0c2b6a4c(*(undefined4 *)(iVar5 + 0x98),1);
        }
        FUN_0c2959b0(param_1[2],param_2);
        FUN_0c2be79c(&uStack_130);
        *(undefined4 *)(iVar5 + 0x138) = uStack_130;
        *(undefined4 *)(iVar5 + 0x13c) = uStack_12c;
        *(undefined4 *)(iVar5 + 0x140) = uStack_128;
        *(undefined4 *)(iVar5 + 0x144) = uStack_124;
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
      }
      else {
        iVar7 = *(int *)(iVar5 + 0x98);
        if (iVar2 != 0) {
          iVar2 = 0x2a;
          goto LAB_0c295c42;
        }
        if (*(int *)(iVar5 + 4) == 2) goto LAB_0c295c24;
        FUN_0c2b6a4c(iVar7,1);
      }
    }
    iVar2 = 0;
    goto LAB_0c295bb8;
  }
  puVar3 = (undefined4 *)FUN_0ca40254();
  *(undefined4 *)(iVar7 + 0x158) = *puVar3;
  puVar3 = (undefined4 *)FUN_0ca40254();
  uVar6 = *puVar3;
  puVar3 = (undefined4 *)FUN_0ca40254();
  uVar1 = FUN_0c2be628(*puVar3,auStack_120,0x100);
  FUN_0c29cd8c(param_2,0x2cbe8560,uVar6,uVar1);
  iVar2 = 2;
  iVar7 = *(int *)(iVar5 + 0x98);
LAB_0c295c42:
  if (iVar7 == -1) goto LAB_0c295bb8;
  iVar8 = param_1[3];
  if (iVar8 == 0) {
LAB_0c295c5e:
    FUN_0ca2661c(iVar7);
  }
  else {
    if (*(int *)(iVar8 + 0x30) == 0) {
      FUN_0c2b3d60(param_2,iVar7);
      goto LAB_0c295c5e;
    }
    FUN_0c2b3d60(param_2,iVar7);
    FUN_0c2b662c(param_2,1);
    (**(code **)(iVar8 + 0x30))(*(undefined4 *)(iVar8 + 0x34),iVar7);
    FUN_0c2b662c(param_2,0);
  }
  *(undefined4 *)(iVar5 + 0x98) = 0xffffffff;
LAB_0c295bb8:
  if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
    FUN_0c29cf04(param_2,param_1,0x2cbe8614,iVar2,*(undefined4 *)(iVar5 + 0x98));
  }
  return iVar2;
}


