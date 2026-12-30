// FUN_0c301298 @ 0xc301298  (thumb)

uint FUN_0c301298(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined1 auStack_64 [20];
  undefined1 auStack_50 [44];
  
  if (param_1 == 0) {
    return 1;
  }
  FUN_0c129b1c(0x20104754);
  if (cRam20104730 == '\0') {
    uVar6 = 2;
  }
  else {
    FUN_0c2e93a0(param_3,auStack_64);
    if ((param_2 - 1 < 0x1c) && (uVar6 = 1 << (param_2 & 0xff), (uRam20104738 & uVar6) == 0)) {
      uRam20104738 = uVar6 | uRam20104738;
      piVar1 = (int *)report_screen_on_count_power_event(0x24);
      if (piVar1 != (int *)0x0) {
        *(short *)(piVar1 + 2) = (short)param_2;
        FUN_0c2e93a0(param_3,piVar1 + 3);
        piVar1[8] = param_1;
        *piVar1 = (int)piRam20104744;
        piVar1[1] = 0x20104744;
        piRam20104744[1] = (int)piVar1;
        piRam20104744 = piVar1;
        func_0x0c4c8980(auStack_50,0,0x28);
        FUN_0c2e9580(auStack_64,auStack_50,0x28);
        iVar2 = FUN_0c3042a4(6);
        if (iVar2 != 0) {
          FUN_0c130d20(6,0x2cb56b90,0x2ccffe18,param_2,auStack_50);
        }
        if (7 < param_4) {
          param_4 = 8;
        }
        uVar6 = event_test(param_2 * 2 + 1 & 0xffff,auStack_64,param_4);
        if (uVar6 != 0) {
          uVar4 = param_2 << 2 | 2;
          RegExp(0x39480448,1,3,uVar6 | 0x80000,uVar4,3);
          YUV_TILED_INPUT(0x39480448,0x2cb5686c,0x2cb3c60c,1,0x2cb56884,3,0x2cc8c688,uVar6 | 0x80000
                          ,0x2cca6c9c,uVar4);
          iVar2 = *(int *)(iRam20104740 + 4);
          iVar5 = iRam20104740;
          while (bVar7 = iVar5 != 0x2010473c, iVar3 = iVar5, iVar5 = iVar2, bVar7) {
            while (piVar1 == *(int **)(iVar3 + 8)) {
              FUN_0c301198(iVar3,1);
              bVar7 = iVar5 == 0x2010473c;
              iVar3 = iVar5;
              iVar5 = *(int *)(iVar5 + 4);
              if (bVar7) goto LAB_0c3013ae;
            }
            iVar2 = *(int *)(iVar5 + 4);
          }
LAB_0c3013ae:
          if (*(ushort *)(piVar1 + 2) - 1 < 0x1c) {
            uRam20104738 = uRam20104738 & ~(1 << (*(ushort *)(piVar1 + 2) & 0xff));
          }
          iVar2 = *piVar1;
          *(int *)piVar1[1] = iVar2;
          *(int *)(iVar2 + 4) = piVar1[1];
          aod_alarm_cb(piVar1);
        }
        goto LAB_0c3012c2;
      }
    }
    uVar6 = (param_2 & 0x1f) << 2 | 2;
    RegExp(0x39480448,1,3,0x80033,uVar6,3);
    YUV_TILED_INPUT(0x39480448,0x2cb5686c,0x2cb3c60c,1,0x2cb56884,3,0x2cc8c688,0x80033,0x2cca6c9c,
                    uVar6);
    uVar6 = 0x33;
  }
LAB_0c3012c2:
  FUN_0c144f08(0x20104754);
  return uVar6;
}


