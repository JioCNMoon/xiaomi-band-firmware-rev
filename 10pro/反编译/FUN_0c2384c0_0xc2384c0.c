// FUN_0c2384c0 @ 0xc2384c0  (thumb)

int FUN_0c2384c0(int *param_1,int param_2)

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
  wxpay_bind_success(&uStack_130);
  *(undefined4 *)(iVar5 + 0x120) = uStack_130;
  *(undefined4 *)(iVar5 + 0x124) = uStack_12c;
  *(undefined4 *)(iVar5 + 0x128) = uStack_128;
  *(undefined4 *)(iVar5 + 300) = uStack_124;
  if (*(int *)(param_2 + 0x18c) == 0) {
    iVar2 = FUN_0c10ad34(*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8),
                         *(undefined4 *)(iVar5 + 0xc));
    *(int *)(iVar5 + 0x94) = iVar2;
  }
  else {
    FUN_0c2592d8(param_2,1);
    uVar1 = (**(code **)(param_2 + 0x18c))(*(undefined4 *)(param_2 + 400),0,iVar5 + 4);
    *(undefined4 *)(iVar5 + 0x94) = uVar1;
    FUN_0c2592d8(param_2,0);
    iVar2 = *(int *)(iVar5 + 0x94);
  }
  if (iVar2 == -1) {
    iVar2 = 7;
    goto LAB_0c2385a4;
  }
  iVar7 = param_1[2];
  iVar2 = khZF(iVar7 + 0x14,*(undefined4 *)(iVar7 + 0x10),iVar7 + 0xb8,iVar7 + 0xe8);
  if (iVar2 != 0) {
    if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820(param_2,0x2cb40f70,iVar5 + 0xb8,*(undefined4 *)(iVar5 + 0xe8));
    }
    if (*(int *)(iVar5 + 4) == 2) {
      if (*(int *)(iVar5 + 8) == 1) {
        uVar4 = (uint)*(byte *)(param_2 + 0x65f);
        if ((int)(uVar4 << 0x1f) < 0) {
          FUN_0c237f80(param_2,*(undefined4 *)(iVar5 + 0x94));
          uVar4 = (uint)*(byte *)(param_2 + 0x65f);
        }
        if ((int)(uVar4 << 0x19) < 0) {
          uVar1 = *(undefined4 *)(iVar5 + 0x94);
          auStack_120[0] = (uVar4 << 0x19) >> 0x1f;
          iVar2 = FUN_0c13dab4(uVar1,1,5,auStack_120,4);
          if (iVar2 < 0) {
            if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
              FUN_0c23f820(param_2,0x2cb40f84,uVar1);
            }
          }
          else {
            auStack_120[0] = FUN_0c26d2c4(*(undefined4 *)(param_2 + 0x628));
            iVar2 = FUN_0c13dab4(uVar1,6,0x11,auStack_120,4);
            if ((iVar2 < 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
              FUN_0c23f820(param_2,0x2cb40fa8,uVar1);
            }
            auStack_120[0] = FUN_0c26d2c4(*(undefined4 *)(param_2 + 0x62c));
            iVar2 = FUN_0c13dab4(uVar1,6,0x12,auStack_120,4);
            if ((iVar2 < 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
              FUN_0c23f820(param_2,0x2cb40fcc,uVar1);
            }
          }
        }
      }
      if (*(int *)(param_2 + 0x184) != 0) goto LAB_0c238546;
      if (*(int *)(iVar5 + 4) != 2) goto LAB_0c2385e6;
      iVar7 = *(int *)(iVar5 + 0x94);
LAB_0c238610:
      iVar2 = FUN_0c237fdc(param_2,param_1[3],iVar7);
      if (iVar2 != 0) {
LAB_0c238620:
        if (iVar2 == 1) {
          iVar2 = 7;
        }
        iVar7 = *(int *)(iVar5 + 0x94);
        goto LAB_0c23862e;
      }
LAB_0c2385e6:
      FUN_0c259708(*(undefined4 *)(iVar5 + 0x94),1);
    }
    else {
      if (*(int *)(param_2 + 0x184) == 0) goto LAB_0c2385e6;
LAB_0c238546:
      FUN_0c2592d8(param_2,1);
      iVar2 = (**(code **)(param_2 + 0x184))
                        (*(undefined4 *)(param_2 + 0x188),*(undefined4 *)(iVar5 + 0x94),0);
      FUN_0c2592d8(param_2,0);
      if (iVar2 == 2) {
        if (*(int *)(iVar5 + 4) == 2) {
          iVar2 = FUN_0c237fdc(param_2,param_1[3],*(undefined4 *)(iVar5 + 0x94));
          if (iVar2 != 0) goto LAB_0c238620;
          FUN_0c259708(*(undefined4 *)(iVar5 + 0x94),1);
        }
        else {
          FUN_0c259708(*(undefined4 *)(iVar5 + 0x94),1);
        }
        FUN_0c238394(param_1[2],param_2);
        wxpay_bind_success(&uStack_130);
        *(undefined4 *)(iVar5 + 0x130) = uStack_130;
        *(undefined4 *)(iVar5 + 0x134) = uStack_12c;
        *(undefined4 *)(iVar5 + 0x138) = uStack_128;
        *(undefined4 *)(iVar5 + 0x13c) = uStack_124;
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
      }
      else {
        iVar7 = *(int *)(iVar5 + 0x94);
        if (iVar2 != 0) {
          iVar2 = 0x2a;
          goto LAB_0c23862e;
        }
        if (*(int *)(iVar5 + 4) == 2) goto LAB_0c238610;
        FUN_0c259708(iVar7,1);
      }
    }
    iVar2 = 0;
    goto LAB_0c2385a4;
  }
  puVar3 = (undefined4 *)FUN_0c1245bc();
  *(undefined4 *)(iVar7 + 0x150) = *puVar3;
  puVar3 = (undefined4 *)FUN_0c1245bc();
  uVar6 = *puVar3;
  puVar3 = (undefined4 *)FUN_0c1245bc();
  uVar1 = FUN_0c2613d4(*puVar3,auStack_120,0x100);
  FUN_0c23f74c(param_2,0x2cb40f40,uVar6,uVar1);
  iVar2 = 2;
  iVar7 = *(int *)(iVar5 + 0x94);
LAB_0c23862e:
  if (iVar7 == -1) goto LAB_0c2385a4;
  iVar8 = param_1[3];
  if (iVar8 == 0) {
LAB_0c23864a:
    FUN_0c0f9e48(iVar7);
  }
  else {
    if (*(int *)(iVar8 + 0x30) == 0) {
      FUN_0c256a1c(param_2,iVar7);
      goto LAB_0c23864a;
    }
    FUN_0c256a1c(param_2,iVar7);
    FUN_0c2592d8(param_2,1);
    (**(code **)(iVar8 + 0x30))(*(undefined4 *)(iVar8 + 0x34),iVar7);
    FUN_0c2592d8(param_2,0);
  }
  *(undefined4 *)(iVar5 + 0x94) = 0xffffffff;
LAB_0c2385a4:
  if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
    FUN_0c23f8c4(param_2,param_1,0x2cb40ff4,iVar2,*(undefined4 *)(iVar5 + 0x94));
  }
  return iVar2;
}


