// sc7061_wdt_enable_3 @ 0xc962208  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 sc7061_wdt_enable_3(int *param_1,undefined4 param_2,int param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r5;
  uint *puVar5;
  bool bVar6;
  undefined1 auStack_19 [5];
  
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cced500,0x19c8,0);
  }
  else {
    FUN_0c983d1c(0x2ce0e518,0x2cced54c,*param_1,param_3);
    iVar4 = *param_1;
    if (iVar4 != 1) {
      if (iVar4 == 4) {
        param_1 = param_1 + -0x1c;
      }
      else {
        if (iVar4 != 0x17) {
          return 0xffffffe7;
        }
        param_1 = param_1 + -0x38;
      }
    }
    if (param_3 == 0xac1) {
      iVar4 = param_4[1];
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      *(char *)((int)param_1 + 0x283) = (char)iVar4;
      FUN_0c983d1c(0x2ce0e518,0x2cced1b8);
      return 0;
    }
    if (0xac1 < param_3) {
      if (param_3 != 0xac3) {
        return 0xffffffe7;
      }
      if ((param_4 != (int *)0x0) && (*param_4 != 0)) {
        iVar4 = param_4[1];
        FUN_0c961f7c(param_1,(char)iVar4,auStack_19);
        FUN_0c983d1c(0x2ce0e518,0x2cced58c,(char)iVar4,auStack_19[0]);
        *(undefined1 *)(param_4 + 1) = auStack_19[0];
        return 0;
      }
      return 0xffffffea;
    }
    if (param_3 != 0xa6b) {
      if (param_3 != 0xa6c) {
        return 0xffffffe7;
      }
      iVar4 = param_4[1];
      FUN_0c983d1c(0x2ce0e518,0x2cced57c,iVar4);
      puVar5 = (uint *)(param_1 + 0x9c);
      uVar2 = *(uint *)(iRam200b8060 + 0x34);
      uVar1 = *puVar5;
      while( true ) {
        bVar6 = uVar1 == 0x7fffffff;
        if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(puVar5), bVar6)) {
          *puVar5 = uVar2;
        }
        if (((bVar6) || (uVar1 = FUN_0ca67ca8(puVar5), -1 < (int)uVar1)) ||
           ((uVar1 != 0xfffffffc && (uVar1 != 0xffffff83)))) break;
        uVar2 = *(uint *)(iRam200b8060 + 0x34);
        uVar1 = *puVar5;
      }
      if (iVar4 != param_1[0x5f]) {
        uVar1 = 1;
        param_1[0x98] = 1;
        param_1[0x99] = 0;
        param_1[0x5f] = iVar4;
        *(undefined1 *)((int)param_1 + 0x183) = 1;
        *(undefined1 *)((int)param_1 + 0x282) = 1;
      }
      goto LAB_0c96229c;
    }
    unaff_r5 = param_4[1];
    if (unaff_r5 != 1) {
      if (unaff_r5 != 2) {
        return 0;
      }
      FUN_0c983d1c(0x2ce0e518,0x2cced570);
      *(undefined1 *)(param_1 + 0xa0) = 0;
      FUN_0ca6c144(0,param_1 + 0x42,&UNK_0c962449,param_1,10000);
      return 0;
    }
  }
  FUN_0c983d1c(0x2ce0e518,0x2cced564);
  *(undefined1 *)((int)param_1 + 0x281) = 0;
  if ((char)param_1[0xa0] != '\0') {
    return 0;
  }
  *(char *)(param_1 + 0xa0) = (char)unaff_r5;
  puVar5 = (uint *)(param_1 + 0x9c);
  uVar1 = *(uint *)(iRam200b8060 + 0x34);
  uVar2 = *puVar5;
  while( true ) {
    bVar6 = uVar2 == 0x7fffffff;
    if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(puVar5), bVar6)) {
      *puVar5 = uVar1;
    }
    if (((bVar6) || (iVar4 = FUN_0ca67ca8(puVar5), -1 < iVar4)) ||
       ((iVar4 != -4 && (iVar4 != -0x7d)))) break;
    uVar1 = *(uint *)(iRam200b8060 + 0x34);
    uVar2 = *puVar5;
  }
  uVar3 = param_1[0x10];
  uVar1 = uVar3 * *(int *)(param_1[0x1a] + 0xc);
  uVar2 = *(uint *)(*(int *)(*(int *)param_1[0x54] + 8) + 0x18);
  if ((uVar2 <= uVar1) && (uVar1 = uVar2, uVar2 < uVar3)) {
    uVar1 = uVar3;
  }
  param_1[0x49] = uVar1;
  uVar1 = FUN_0c962110(param_1);
LAB_0c96229c:
  ExclusiveAccess(puVar5);
  bVar6 = *puVar5 == (*puVar5 & 0x7fffffff);
  if (bVar6) {
    *puVar5 = 0x7fffffff;
    uVar1 = 0;
  }
  if (!bVar6 || uVar1 != 0) {
    FUN_0ca67ffc(puVar5);
  }
  return 0;
}


