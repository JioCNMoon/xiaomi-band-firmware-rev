// FUN_0c6b2904 @ 0xc6b2904  (thumb)

void FUN_0c6b2904(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_dc;
  undefined4 uStack_c4;
  uint uStack_ac;
  undefined2 uStack_a5;
  undefined1 uStack_a3;
  undefined4 uStack_a0;
  undefined4 uStack_94;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0ca4ef40(6,0,0x2cc694e4,0x2cc68e54,0x2cdd0848);
  piVar2 = (int *)func_0x0c596660(0x74);
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6950c,0x2cc68e54,0x2cdd0848);
  }
  else {
    func_0x0c595e00(piVar2,0,0x74);
    *(int **)(param_1 + 0x44) = piVar2;
    piVar2[1] = param_2;
    piVar2[2] = param_1;
    piVar2[0x1c] = param_3;
    iVar3 = FUN_0c6ae2d4();
    *piVar2 = iVar3;
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc6953c,0x2cc68e54,0x2cdd0848);
    }
    else {
      (**(code **)(iVar3 + 0x80))(iVar3,0xc6b20c9,param_2,piVar2);
      (**(code **)(*piVar2 + 0x7c))(*piVar2,0xc6b1f75,param_2,piVar2);
      (**(code **)(*piVar2 + 0x90))(*piVar2,0xc6b1bf1,param_2,piVar2);
      uVar5 = (uint)*(byte *)((int)piVar2 + 0x23);
      FUN_0ca4ef40(6,0,0x2cc69574,0x2cc68e54,0x2cdd0848,*(undefined1 *)((int)piVar2 + 0x22),uVar5);
      piVar2[0xf] = 0;
      piVar2[0x10] = 0;
      piVar2[0x11] = 0;
      piVar2[0x12] = 0;
      iVar3 = FUN_0ca41974(0x2cc695a4);
      piVar2[0xf] = iVar3;
      iVar3 = FUN_0ca41974(uRam2cdc3e28);
      piVar2[0x10] = iVar3;
      uVar4 = uRam2cdc3e24;
      iVar3 = FUN_0ca41974(uRam2cdc3e24);
      piVar2[0x11] = iVar3;
      if (param_2 != 0) {
        FUN_0c6b9adc(param_2,piVar2 + 6,piVar2 + 7);
        FUN_0c6b9b90(piVar2[6],piVar2[7],piVar2 + 8,(int)piVar2 + 0x21);
        iVar3 = FUN_0c89472c(param_2);
        piVar2[3] = iVar3;
        *(int **)(iVar3 + 0x18) = piVar2;
        FUN_0c895e70(iVar3,1);
        FUN_0c895e80(iVar3,1);
        func_0x0c596128(iVar3,0);
        func_0x0c5975c0(iVar3,0x2b,0);
        func_0x0c595bc8(iVar3,0x2b,0);
        func_0x0c597180(iVar3,0,0);
        func_0x0c596f60(iVar3,0,0);
        func_0x0c5966e0(iVar3,700,0);
        FUN_0c899f3c(iVar3,8);
        FUN_0c6b2018(iVar3,piVar2);
        FUN_0c894cf0(iVar3);
        FUN_0c899f24(iVar3,1);
        uVar1 = *(undefined1 *)((int)piVar2 + 0x23);
        FUN_0ca4ef40(6,0,0x2cc695bc,0x2cc68e54,0x2cdd0790,uVar1);
        FUN_0c897cbc(iVar3,uVar1,0);
        func_0x0c5974f0(iVar3);
        FUN_0c6b1e7c(iVar3);
        piRam20108c64 = piVar2;
        FUN_0c89a014(&uStack_100);
        uStack_100 = 0x100;
        uStack_fc = 0x100;
        uStack_c4 = 0x3e99999a;
        uStack_f4 = 0xffffffb8;
        uStack_f0 = 0xffffffdf;
        uStack_e8 = 0xffffffc8;
        uStack_e4 = 0x84;
        uStack_dc = 0xb2;
        uStack_a5 = 0x101;
        uStack_68 = 2;
        uStack_60 = 0x48;
        uStack_64 = 0x2cc695e4;
        uStack_a0 = 0x2cc695e4;
        uStack_5c = 3;
        uStack_58 = 0xfffffff1;
        uStack_54 = 0xf;
        uStack_4c = 0xc6b1d09;
        uStack_f8 = 0x160;
        uStack_48 = 0xc6b1e4d;
        uStack_a3 = 4;
        puStack_50 = &UNK_0c6b2fe1;
        uStack_40 = 0xc6b26a5;
        uStack_34 = 0xc6b1b31;
        uStack_44 = 0xc6b1c65;
        uStack_30 = 0xc6b1dd1;
        puStack_2c = &UNK_0c6b2e09;
        uStack_94 = FUN_0ca41974(uVar4);
        uStack_84 = FUN_0ca41974(uRam2cdc3e30);
        uStack_80 = FUN_0c909348(0x20119f74);
        uStack_ac = (uint)*(byte *)((int)piVar2 + 0x22);
        uStack_28 = 0xc6b2ce1;
        uStack_24 = 0xc6b1cb5;
        FUN_0c89a0e0(iVar3,&uStack_100);
        uVar4 = FUN_0c895cec(iVar3);
        if (piVar2[3] != 0) {
          FUN_0c6b286c(piVar2,uVar4);
        }
        iVar3 = func_0x0c597170(param_2);
        piVar2[5] = iVar3;
        func_0x0c5964c0(iVar3,0x106);
        uStack_100 = CONCAT13(uStack_100._3_1_,0x470000);
        uStack_100 = CONCAT22(uStack_100._2_2_,0x88ff);
        func_0x0c5966a0(piVar2[5],uStack_100,0);
        func_0x0c595b38(piVar2[5],2,0);
        FUN_0c909364(piVar2[5],0x20119f74,0xff,0);
        func_0x0c5973b8(piVar2[5],0x2cc69614,*(byte *)((int)piVar2 + 0x23) + 1,
                        *(undefined1 *)((int)piVar2 + 0x22));
        func_0x0c597290(piVar2[5],2,0,8);
        func_0x0c596cf0(piVar2[5],1);
        uVar4 = FUN_0ca41974(0x2cc6961c);
        iVar3 = FUN_0c6b9ce4(param_2,0x222222,0xffffff,uVar4);
        piVar2[4] = iVar3;
        (*(code *)0x2c6c0d)(iVar3,&UNK_0c6b3401,7,piVar2);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc685c4,0x2cc68e54,0x2cdd0790,0x2ccd9bf8,uVar5);
    }
  }
  return;
}


