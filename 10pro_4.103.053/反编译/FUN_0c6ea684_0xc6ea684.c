// FUN_0c6ea684 @ 0xc6ea684  (thumb)

undefined4 FUN_0c6ea684(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined2 uVar3;
  undefined1 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  undefined4 uStack_248;
  int iStack_244;
  int iStack_240;
  int iStack_23c;
  undefined4 auStack_238 [4];
  undefined4 auStack_228 [7];
  char cStack_20c;
  char acStack_20b [227];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  char cStack_10c;
  char acStack_10b [231];
  
  if (param_1 == 0) {
    uVar1 = 0x2cc0909c;
  }
  else {
    if (param_2 != (int *)0x0) {
      if ((*(char *)((int)param_2 + 0x32) != '\0') && ((char)param_2[0x15] == '\0')) {
        if ((char)param_2[0xd] == '\x01') {
          uVar1 = FUN_0ca4e878(0x2cc75020);
          FUN_0c8a2584(param_1,uVar1);
          uVar1 = FUN_0ca4e878(0x2cc75020);
          FUN_0c8a2594(param_1,uVar1);
          return 1;
        }
        if ((char)param_2[0xd] == '\x02') {
          uVar1 = FUN_0ca4e878(0x2cc75048);
          FUN_0c8a2584(param_1,uVar1);
          uVar1 = FUN_0ca4e878(0x2cc75048);
          FUN_0c8a2594(param_1,uVar1);
          return 1;
        }
      }
      iVar8 = *param_2;
      if (iVar8 == 0) {
        FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd419c,0x2cc2ddf4);
      }
      else {
        pcVar5 = acStack_20b + 0xdf;
        uStack_128 = uRam2cdd43fc;
        uStack_124 = uRam2cdd4400;
        uStack_120 = uRam2cdd4404;
        uStack_11c = uRam2cdd4408;
        uStack_118 = uRam2cdd440c;
        uStack_114 = uRam2cdd4410;
        uStack_110 = uRam2cdd4414;
        do {
          pcVar5 = pcVar5 + 4;
          uVar7 = *(undefined4 *)pcVar5;
          uVar1 = func_0x0c5975d8(uVar7);
          iVar2 = FUN_0ca4eea8(iVar8,uVar7,uVar1);
          if (iVar2 == 0) {
            uVar1 = FUN_0ca4e878(0x2cc4de0c);
            FUN_0c8a2584(param_1,uVar1);
            uVar1 = FUN_0ca4e878(0x2cc4de0c);
            FUN_0c8a2594(param_1,uVar1);
            return 1;
          }
        } while (pcVar5 != (char *)&uStack_110);
      }
      iVar8 = *param_2;
      func_0x0c595e00(auStack_228,0,0x100);
      FUN_0ca46938(auStack_228,0x100,0x2cbf3b7c,0x2cc74b9c,iVar8);
      pcVar5 = &cStack_20c;
      do {
        pcVar5 = pcVar5 + 1;
        if (*pcVar5 == '.') {
          *pcVar5 = '_';
        }
      } while (pcVar5 != acStack_20b + 0xe2);
      FUN_0ca4ec80(auStack_228,0x2cc88768,0x100);
      iVar8 = FUN_0ca53f70(auStack_228,0);
      if (iVar8 == 0) {
        uVar1 = FUN_0ca4e878(auStack_228);
        FUN_0c8a2584(param_1,uVar1);
      }
      else {
        uVar1 = FUN_0ca4e878(0x2cc75074);
        FUN_0c8a2584(param_1,uVar1);
        hal_uart_irq_set_handler(*param_2);
      }
      iVar8 = *param_2;
      func_0x0c595e00(auStack_228,0,0x100);
      FUN_0ca46938(auStack_228,0x100,0x2cbf3b7c,0x2cc74bbc,iVar8);
      pcVar5 = acStack_20b;
      do {
        pcVar5 = pcVar5 + 1;
        if (*pcVar5 == '.') {
          *pcVar5 = '_';
        }
      } while (pcVar5 != acStack_20b + 0xe2);
      FUN_0ca4ec80(auStack_228,0x2cc88768,0x100);
      iVar8 = FUN_0ca53f70(auStack_228,0);
      if (iVar8 == 0) {
        uVar1 = FUN_0ca4e878(auStack_228);
        FUN_0c8a2594(param_1,uVar1);
      }
      else {
        uVar1 = FUN_0ca4e878(0x2cc7509c);
        FUN_0c8a2594(param_1,uVar1);
      }
      iVar8 = *param_2;
      func_0x0c595e00(&uStack_128,0,0x100);
      FUN_0ca46938(&uStack_128,0x100,0x2cbf3b7c,0x2cc74b9c,iVar8);
      pcVar5 = &cStack_10c;
      do {
        pcVar5 = pcVar5 + 1;
        if (*pcVar5 == '.') {
          *pcVar5 = '_';
        }
      } while (pcVar5 != acStack_10b + 0xe2);
      FUN_0ca4ec80(&uStack_128,0x2cc88768,0x100);
      iVar2 = FUN_0ca53f70(&uStack_128,0);
      if (iVar2 == 0) {
        puVar6 = auStack_238;
        auStack_238[0] = uRam2cdd4418;
        auStack_238[1] = uRam2cdd441c;
        auStack_238[2] = uRam2cdd4420;
        auStack_238[3] = uRam2cdd4424;
        puVar11 = &uStack_128;
        uStack_248 = iVar2;
        iStack_244 = iVar2;
        iStack_240 = iVar2;
        iStack_23c = iVar2;
        FUN_0ca4ef40(6,0,0x2cc750cc,0x2cc74620,0x2cdd4134,iVar8,&uStack_128);
        uVar10 = FUN_0ca284b8(&uStack_128,0x401);
        uVar1 = (undefined4)((ulonglong)uVar10 >> 0x20);
        iVar2 = (int)uVar10;
        puVar9 = &uStack_248;
        if (iVar2 < 0) {
          FUN_0ca4ef40(3,0,0x2cc750f4,0x2cc74620,0x2cdd4134,iVar8,puVar11);
          uVar3 = 0;
          uVar4 = 0;
        }
        else {
          do {
            puVar11 = puVar6 + 1;
            FUN_0ca27eb8(iVar2,uVar1,*puVar6,0,0);
            FUN_0ca28e80(iVar2,puVar9,4);
            uVar1 = extraout_r1;
            puVar6 = puVar11;
            puVar9 = puVar9 + 1;
          } while (puVar11 != auStack_228);
          FUN_0ca2661c(iVar2);
          iVar8 = 0;
          puVar6 = &uStack_248;
          puVar9 = &uStack_248;
          do {
            do {
              iVar2 = FUN_0ca4ed90(puVar9,puVar6,4);
              puVar6 = puVar6 + 1;
              if (iVar2 == 0) {
                uVar4 = *(undefined1 *)((int)&uStack_248 + iVar8 * 4 + 2);
                uVar3 = *(undefined2 *)(&uStack_248 + iVar8);
                goto LAB_0c6ea90a;
              }
            } while (puVar6 != auStack_238);
            iVar8 = iVar8 + 1;
            puVar6 = puVar9 + 1;
            puVar9 = puVar6;
          } while (iVar8 != 4);
          uVar4 = (undefined1)((uint)uStack_248 >> 0x10);
          uVar3 = (undefined2)uStack_248;
        }
      }
      else {
        uVar3 = 0x84ff;
        uVar4 = 0xd;
      }
LAB_0c6ea90a:
      uStack_128._0_3_ = CONCAT12(uVar4,uVar3);
      FUN_0c8a25e4(param_1,uStack_128);
      return 1;
    }
    uVar1 = 0x2cc75014;
  }
  FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd41bc,uVar1);
  return 0;
}


