// FUN_0c5b2210 @ 0xc5b2210  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c5b2210(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  int aiStack_34 [4];
  
  aiStack_34[0] = 0;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  if (param_1 == (int *)0x0) {
    uVar5 = 0x2cbec39c;
LAB_0c5b24c0:
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f580,uVar5);
    return 0xffffffff;
  }
  if (*param_1 == 0) {
    uVar5 = 0x2cbec3a8;
    goto LAB_0c5b24c0;
  }
  if (param_1[1] == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f580,0x2cbec3bc);
    iVar4 = FUN_0c1306b4(0x2cb88ea8);
    param_1[1] = iVar4;
  }
  if (param_1[2] == 0) {
    uVar5 = 0x2cbec3d0;
    goto LAB_0c5b24c0;
  }
  iVar1 = FUN_0c5b1228(aiStack_34);
  iVar4 = aiStack_34[0];
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3f580,0x2cbec1b0);
    return 0xffffffff;
  }
  if (aiStack_34[0] == 0) {
    uVar5 = 0x2ccaf2b8;
    goto LAB_0c5b24c0;
  }
  iVar1 = FUN_0c1760c8(aiStack_34[0],0x2cbec1ec);
  if (iVar1 == 0) {
    uVar5 = 0x2cbec254;
LAB_0c5b22e0:
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f580,uVar5);
  }
  else {
    iVar8 = *(int *)(iVar1 + 0x18);
    if (0 < iVar8) {
      iVar6 = 0;
LAB_0c5b22b0:
      aiStack_34[1] = 0;
      aiStack_34[2] = 0;
      FUN_0c12bd34(iVar6,aiStack_34 + 1,10);
      FUN_0c130a40(aiStack_34 + 1,0x2cbec264,8);
      iVar3 = FUN_0c1760c8(iVar4,aiStack_34 + 1);
      if (iVar3 == 0) {
        uVar5 = 0x2cbec26c;
        goto LAB_0c5b22e0;
      }
      iVar2 = FUN_0c1760c8(iVar3,0x2cbecbb8);
      if (iVar2 != 0) {
        iVar7 = *param_1;
        iVar2 = func_0x0c4c9518(*(undefined4 *)(iVar2 + 0x10),iVar7);
        if (((iVar2 != 0) || (iVar2 = func_0x0c4c9518(iVar7,0x2cbe9d88), iVar2 == 0)) ||
           (iVar2 = func_0x0c4c9518(iVar7,0x2cbec3e4), iVar2 == 0)) {
          iVar6 = iVar6 + 1;
          if (iVar8 == iVar6) goto LAB_0c5b2334;
          goto LAB_0c5b22b0;
        }
        FUN_0c130d20(3,0x2cbec404,0x2cbe9948,0x2cd3f580,iVar7);
        iVar1 = FUN_0c1760c8(iVar3,0x2cbecbfc);
        if (iVar1 != 0) {
          FUN_0c175d9c(iVar1,param_1[2]);
          iVar1 = FUN_0c1760c8(iVar3,0x2cbecbdc);
          if (iVar1 == 0) goto LAB_0c5b2330;
          FUN_0c175d9c(iVar1,param_1[1]);
          iVar1 = FUN_0c1760c8(iVar3,0x2cbec284);
          if (iVar1 != 0) {
            hKRF((int)*(undefined8 *)(param_1 + 4));
            iVar1 = FUN_0c1760c8(iVar3,0x2cbec294);
            if (iVar1 != 0) {
              uVar5 = FUN_0c67ddb8((char)param_1[8]);
              hKRF(uVar5,iVar1);
              iVar1 = FUN_0c1760c8(iVar3,0x2cbec2a0);
              if (iVar1 != 0) {
                uVar5 = FUN_0c67ddd8(param_1[9]);
                goto LAB_0c5b2416;
              }
            }
          }
        }
      }
LAB_0c5b2330:
      uVar5 = 0x2cbec278;
      goto LAB_0c5b22e0;
    }
LAB_0c5b2334:
    FUN_0c12bd34(iVar8,aiStack_34 + 1,10);
    FUN_0c130a40(aiStack_34 + 1,0x2cbec264,8);
    iVar6 = FUN_0c176564(iVar4,aiStack_34 + 1);
    if (iVar6 == 0) {
      uVar5 = 0x2cbec420;
      goto LAB_0c5b22e0;
    }
    uVar9 = FUN_0c67ddd8(iVar8);
    uVar5 = FUN_0c176830((int)uVar9);
    FUN_0c176148(iVar6,0x2cbec42c,uVar5);
    uVar5 = FUN_0c1768a4(*param_1);
    FUN_0c176148(iVar6,0x2cbecbb8,uVar5);
    uVar5 = FUN_0c1768a4(param_1[1]);
    FUN_0c176148(iVar6,0x2cbecbdc,uVar5);
    uVar5 = FUN_0c1768a4(param_1[2]);
    FUN_0c176148(iVar6,0x2cbecbfc,uVar5);
    uVar5 = FUN_0c1768a4(0x2cb88ea8);
    FUN_0c176148(iVar6,0x2cbec43c,uVar5);
    uVar5 = FUN_0c176830((int)*(undefined8 *)(param_1 + 4));
    FUN_0c176148(iVar6,0x2cbec284,uVar5);
    uVar5 = FUN_0c67ddb8((char)param_1[8]);
    uVar5 = FUN_0c176830(uVar5);
    FUN_0c176148(iVar6,0x2cbec294,uVar5);
    uVar5 = FUN_0c67ddd8(param_1[9]);
    uVar5 = FUN_0c176830(uVar5);
    FUN_0c176148(iVar6,0x2cbec2a0,uVar5);
    uVar5 = fusion_center_subscribe_all((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3ff00000);
LAB_0c5b2416:
    hKRF(uVar5,iVar1);
    iVar1 = FUN_0c5b1164(iVar4);
    if (-1 < iVar1) {
      uVar5 = 0;
      goto LAB_0c5b22f2;
    }
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3f580,0x2cbec1fc);
  }
  uVar5 = 0xffffffff;
LAB_0c5b22f2:
  png_set_keep_unknown_chunks(iVar4);
  return uVar5;
}


