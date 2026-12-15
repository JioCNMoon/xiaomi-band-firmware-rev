// FUN_0c5f323c @ 0xc5f323c  (thumb)

uint FUN_0c5f323c(int *param_1,undefined1 **param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 **ppuVar6;
  undefined1 *puVar7;
  code *pcVar8;
  undefined4 uStack_2bc;
  uint uStack_2b8;
  int aiStack_2b4 [2];
  int iStack_2ac;
  undefined1 auStack_2a8 [64];
  undefined1 *puStack_268;
  char *pcStack_264;
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [32];
  char acStack_108 [228];
  
  uStack_2bc = 0;
  if ((((param_1 == (int *)0x0) || (param_2 == (undefined1 **)0x0)) || (param_3 == 0)) ||
     ((param_4 == 0 || (param_1[2] == 0)))) {
    return 0xfffffffa;
  }
  FUN_0c5f2790(param_1[2],param_2,param_1[3]);
  iVar1 = FUN_0c5f28dc(param_1,param_2,auStack_228,0x100,auStack_2a8,0x40);
  if (iVar1 == 0) {
    uVar2 = FUN_0c5f2694(auStack_228,&uStack_2bc,&uStack_2b8);
    if (uVar2 != 0) {
      return uVar2;
    }
    iVar1 = FUN_0c5f30d0(auStack_2a8,auStack_128);
    ppuVar6 = param_2;
    if (iVar1 == 0) {
      iVar1 = func_0x0c597140(auStack_128,*param_2);
      if (iVar1 != 0) {
        puStack_268 = auStack_128;
        ppuVar6 = &puStack_268;
        if (acStack_108[0] == '\0') {
          pcStack_264 = param_2[1];
        }
        else {
          pcStack_264 = acStack_108;
        }
      }
    }
    else {
      puVar7 = *param_2;
      if (puVar7 != (undefined1 *)0x0) {
        uVar3 = func_0x0c5975d8(puVar7);
        iVar1 = FUN_0ca4eea8(auStack_2a8,puVar7,uVar3);
        if ((iVar1 != 0) && (param_1[1] != 0)) {
          iVar1 = 0;
          uVar2 = 0;
          do {
            uVar2 = uVar2 + 1;
            uVar5 = *(undefined4 *)(*param_1 + iVar1);
            uVar3 = func_0x0c5975d8(uVar5);
            iVar4 = FUN_0ca4eea8(auStack_2a8,uVar5,uVar3);
            if (iVar4 == 0) {
              ppuVar6 = (undefined1 **)(*param_1 + iVar1);
              break;
            }
            iVar1 = iVar1 + 0x24;
          } while (uVar2 < (uint)param_1[1]);
        }
      }
    }
    uVar2 = FUN_0c5f2da8(param_1,ppuVar6,auStack_2a8,uStack_2bc,uStack_2b8,aiStack_2b4);
    if (uVar2 != 0) {
LAB_0c5f340e:
      FUN_0ca57f88(uStack_2bc);
      return uVar2;
    }
    iVar1 = FUN_0c5f31ac(*param_2,param_2[1],param_1[3],&puStack_268,0x40);
    uVar3 = uStack_2bc;
    if (iVar1 == 0) {
      if (aiStack_2b4[0] == param_1[3]) {
        if (uStack_2b8 <= param_4) {
          func_0x0c595e30(param_3,uStack_2bc,uStack_2b8);
          iVar1 = func_0x0c597140(auStack_2a8,&puStack_268);
          if (((iVar1 != 0) &&
              (iVar1 = FUN_0c5f2630(param_1[2],&puStack_268,auStack_128,0x100), iVar1 == 0)) &&
             (iVar1 = FUN_0c5f2718(auStack_128,uStack_2bc,uStack_2b8), iVar1 == 0)) {
            FUN_0c5f3004(param_1,param_2,&puStack_268);
          }
          FUN_0ca57f88(uStack_2bc);
          return uStack_2b8;
        }
        pcVar8 = *(code **)(*param_1 + iStack_2ac * 0x24 + 0x20);
        if ((pcVar8 != (code *)0x0) &&
           (uVar2 = (*pcVar8)(uStack_2bc,uStack_2b8,param_3,param_4), -1 < (int)uVar2)) {
          iVar1 = func_0x0c597140(auStack_2a8,&puStack_268);
          if ((iVar1 != 0) &&
             ((iVar1 = FUN_0c5f2630(param_1[2],&puStack_268,auStack_128,0x100), iVar1 == 0 &&
              (iVar1 = FUN_0c5f2718(auStack_128,param_3,uVar2), iVar1 == 0)))) {
            FUN_0c5f3004(param_1,param_2,&puStack_268);
          }
          goto LAB_0c5f340e;
        }
        FUN_0ca57f88(uStack_2bc);
      }
      else {
        iVar1 = *param_1 + iStack_2ac * 0x24;
        pcVar8 = *(code **)(iVar1 + 0x20);
        if ((pcVar8 == (code *)0x0) || (uVar2 = *(uint *)(iVar1 + 0x14), uVar2 == 0)) {
          FUN_0ca57f88(uStack_2bc);
          return 0xfffffffe;
        }
        if (param_4 < uVar2) {
          FUN_0ca57f88(uStack_2bc);
        }
        else {
          iVar1 = FUN_0ca57fd4(uVar2);
          if (iVar1 != 0) {
            uVar2 = (*pcVar8)(uVar3,uStack_2b8,iVar1,uVar2);
            FUN_0ca57f88(uStack_2bc);
            if ((int)uVar2 < 0) {
              FUN_0ca57f88(iVar1);
              return 0xfffffffe;
            }
            func_0x0c595e30(param_3,iVar1,uVar2);
            iVar4 = FUN_0c5f2630(param_1[2],&puStack_268,auStack_128,0x100);
            if (iVar4 == 0) {
              iVar4 = FUN_0c5f2718(auStack_128,iVar1,uVar2);
              FUN_0ca57f88(iVar1);
              if (iVar4 == 0) {
                FUN_0c5f3004(param_1,param_2,&puStack_268);
                return uVar2;
              }
              return uVar2;
            }
            FUN_0ca57f88(iVar1);
            return uVar2;
          }
          FUN_0ca57f88(uVar3);
        }
      }
      return 0xfffffff9;
    }
    FUN_0ca57f88(uStack_2bc);
  }
  return 0xfffffffd;
}


