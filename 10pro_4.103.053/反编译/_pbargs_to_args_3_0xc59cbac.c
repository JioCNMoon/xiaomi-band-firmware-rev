// _pbargs_to_args_3 @ 0xc59cbac  (thumb)

void _pbargs_to_args_3(int param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_24;
  undefined4 uStack_4;
  
  if (param_2 == 0x2ce0a768) {
    uVar3 = (uint)*param_4;
    FUN_0ca4ef40(6,0,0x2cc3672c,0x2cc364a0,uVar3);
    bVar1 = *param_4;
    if (bVar1 == 0) {
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_4 + 4);
      cRam20104d28 = '\0';
    }
    else if (bVar1 == 2) {
      if (cRam20104d28 == '\x01') {
        uVar5 = 0x2cc36738;
code_r0x0ca4ef40:
        uStack_4 = 0x2cc364a0;
        iVar2 = FUN_0ca4efc4();
        if (iVar2 != 0) {
          puStack_24 = &uStack_4;
          FUN_0c9fbb04(6,0,uVar5,&puStack_24);
        }
        return;
      }
      uVar3 = (uint)param_4[4];
      uRam20104354 = CONCAT31(uRam20104354._1_3_,param_4[4]);
      FUN_0ca4ef40(6,0,0x2cc3674c,0x2cc364a0,uVar3);
      uStack_fc = 0;
      uStack_f8 = 0;
      uStack_f4 = 0;
      iVar2 = FUN_0c59c90c(param_1,&uStack_fc);
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2cc36760,0x2cc364a0,uVar3);
      }
      else if (param_4[4] != 0) {
        cRam20104d28 = cRam20104d28 + '\x01';
        func_0x0c596e18(&uStack_f0,0,0xcc);
        puStack_24 = (undefined4 *)0x10000;
        uStack_e8 = CONCAT22(uStack_e8._2_2_,0x60b);
        uStack_f0 = CONCAT31(uStack_f0._1_3_,2);
        FUN_0c287554(*(undefined4 *)(param_1 + 0x20),&uStack_f0,uRam2cdbc2a0);
        uRam20104354 = 0;
        uRam20104358 = 0;
        *(undefined1 *)(param_1 + 0xe) = 0;
        *(undefined4 *)(param_1 + 0x18) = 0;
        uRam2010435c = 0;
        *(undefined4 *)(param_1 + 0x11) = 0;
        *(undefined2 *)(param_1 + 0x15) = 0;
        iRam20104d24 = 0;
        *(undefined1 *)(param_1 + 0xf) = 0x3c;
        *(undefined1 *)(param_1 + 0x10) = 0;
      }
      if ((int)(uStack_fc << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_f4,uStack_fc & 0xfffffffe);
      }
    }
    else if (bVar1 == 4) {
      if (cRam20104d28 == '\x01') {
        uVar5 = 0x2cc36770;
        goto code_r0x0ca4ef40;
      }
      uStack_f0 = 0;
      uStack_ec = 0;
      uStack_e8 = 0;
      iVar2 = FUN_0c59c90c(param_1,&uStack_f0);
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2cc36760,0x2cc364a0,uVar3);
      }
      else if (param_4[4] == 1) {
        FUN_0ca4ef40(6,0,0x2cc3678c,0x2cc364a0,uVar3);
      }
      if ((int)(uStack_f0 << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_e8,uStack_f0 & 0xfffffffe);
      }
    }
  }
  else if ((param_2 == 0x2ce0a778) && (*param_4 == 1)) {
    FUN_0ca4ef40(6,0,0x2cc367a8,0x2cc364a0,param_4[0x11]);
    if (param_4[0x13] == 1) {
      iRam20104d24 = *(int *)(param_4 + 0x18);
      uRam20104354._1_3_ = (undefined3)*(undefined4 *)(param_4 + 0x1c);
      uRam20104358._1_3_ = (undefined3)*(undefined4 *)(param_4 + 0x20);
      uRam20104358 = CONCAT31(uRam20104358._1_3_,
                              (char)((uint)*(undefined4 *)(param_4 + 0x1c) >> 0x18));
      uRam2010435c = (undefined1)((uint)*(undefined4 *)(param_4 + 0x20) >> 0x18);
    }
    else if ((param_4[0x13] == 0) && (uVar3 = (uint)param_4[0x12], uVar3 != 0)) {
      uRam2010435c = (undefined1)((uint)*(undefined4 *)(param_4 + (uVar3 - 1) * 0xc + 0x20) >> 0x18)
      ;
      uRam20104354._1_3_ = (undefined3)*(undefined4 *)(param_4 + 0x1c);
      uRam20104358._0_1_ = (undefined1)((uint)*(undefined4 *)(param_4 + 0x1c) >> 0x18);
      uRam20104358 = CONCAT31((int3)*(undefined4 *)(param_4 + (uVar3 - 1) * 0xc + 0x20),
                              (undefined1)uRam20104358);
      iRam20104d24 = iRam20104d24 + *(int *)(param_4 + 0x18);
      if ((((uVar3 != 1) &&
           (((iRam20104d24 = iRam20104d24 + *(int *)(param_4 + 0x24), uVar3 != 2 &&
             (iRam20104d24 = iRam20104d24 + *(int *)(param_4 + 0x30), uVar3 != 3)) &&
            (iRam20104d24 = iRam20104d24 + *(int *)(param_4 + 0x3c), uVar3 != 4)))) &&
          ((((iRam20104d24 = iRam20104d24 + *(int *)(param_4 + 0x48), uVar3 != 5 &&
             (iRam20104d24 = iRam20104d24 + *(int *)(param_4 + 0x54), uVar3 != 6)) &&
            (iRam20104d24 = iRam20104d24 + *(int *)(param_4 + 0x60), uVar3 != 7)) &&
           ((iRam20104d24 = iRam20104d24 + *(int *)(param_4 + 0x6c), uVar3 != 8 &&
            (iRam20104d24 = iRam20104d24 + *(int *)(param_4 + 0x78), uVar3 != 9)))))) &&
         ((iRam20104d24 = iRam20104d24 + *(int *)(param_4 + 0x84), uVar3 != 10 &&
          (((iRam20104d24 = iRam20104d24 + *(int *)(param_4 + 0x90), uVar3 != 0xb &&
            (iRam20104d24 = iRam20104d24 + *(int *)(param_4 + 0x9c), uVar3 != 0xc)) &&
           (iRam20104d24 = iRam20104d24 + *(int *)(param_4 + 0xa8), uVar3 != 0xd)))))) {
        uVar4 = 0xd;
        do {
          uVar4 = uVar4 + 1 & 0xff;
          iRam20104d24 = iRam20104d24 + *(int *)(param_4 + 0xb4);
          param_4 = param_4 + 0xc;
        } while (uVar3 != uVar4);
      }
    }
  }
  return;
}


