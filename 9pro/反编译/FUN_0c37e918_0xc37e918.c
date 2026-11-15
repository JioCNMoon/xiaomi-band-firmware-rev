//  @ 0xc37e918  (thumb)

/* WARNING: Instruction at (ram,0x0c3fea06) overlaps instruction at (ram,0x0c3fea04)
    */
/* WARNING: Control flow encountered bad instruction data */

byte * FUN_0c37e918(undefined4 param_1,byte *param_2,byte *param_3,undefined4 *param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                   undefined4 param_9,undefined4 param_10,undefined8 param_11,undefined8 param_12,
                   byte *param_13,undefined4 *param_14,byte *param_15,undefined4 *param_16)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  undefined4 *unaff_r10;
  undefined8 *unaff_r11;
  undefined8 unaff_d8;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 in_stack_000001a8;
  undefined4 in_stack_000001ac;
  undefined4 in_stack_000001b0;
  undefined4 in_stack_000001b4;
  
  uVar10 = CONCAT44(param_2,param_1);
  pbVar3 = param_3;
  if (param_2 != param_3) goto LAB_0c37e928;
  while( true ) {
    uVar10 = func_0x0c064b80();
LAB_0c37e928:
    pbVar4 = (byte *)((ulonglong)uVar10 >> 0x20);
    pbVar9 = pbVar4 + 1;
    bVar1 = *pbVar4;
    if (0x76 < bVar1) goto LAB_0c37e946;
    if (0x6d < bVar1) break;
    if (bVar1 < 0x67) {
      if (bVar1 < 0x5c) {
        if ((bVar1 == 0x22) || (bVar1 == 0x2f)) {
          if (param_4 != (undefined4 *)0x0) {
            func_0x0c477e16(param_4);
            return pbVar9;
          }
          FUN_0c37d7bc();
          return pbVar9;
        }
        goto LAB_0c37e946;
      }
      switch(bVar1) {
      case 0x5c:
      case 0x61:
        iVar2 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd]);
        if (iVar2 == 0) {
          param_4 = (undefined4 *)&UNK_0c3fec20;
code_r0x0c3fea24:
          pbVar4 = (byte *)*param_4;
          puVar5 = (undefined4 *)param_4[1];
          goto code_r0x0c3fea28;
        }
        pbVar3 = (byte *)0xb13b13b1;
        param_4 = (undefined4 *)0x3fe13b13;
      case 0x62:
        param_13 = pbVar3;
        param_14 = param_4;
        break;
      case 0x5d:
      case 0x5e:
      case 0x5f:
      case 0x60:
      case 99:
      case 100:
      case 0x65:
        goto code_r0x0c3fe946;
      case 0x66:
        break;
      default:
        goto LAB_0c37e946;
      }
code_r0x0c3fea18:
      pbVar3 = (byte *)0x9d89d89e;
      param_4 = (undefined4 *)0x3fdd89d8;
      goto code_r0x0c3fdbce;
    }
LAB_0c37e946:
    cVar6 = bVar1 - 0x30;
    if ((byte)(bVar1 - 0x30) < 8) {
      pbVar4 = param_3;
      if ((pbVar9 != pbVar3) && (pbVar4 = pbVar9, (byte)(param_2[1] - 0x30) < 8)) {
        cVar6 = (param_2[1] - 0x30) + cVar6 * '\b';
        pbVar4 = param_3;
        if ((param_2 + 2 != pbVar3) && (pbVar4 = param_2 + 2, (byte)(param_2[2] - 0x30) < 8)) {
          cVar6 = (param_2[2] - 0x30) + cVar6 * '\b';
          pbVar4 = param_2 + 3;
        }
      }
      if (param_4 == (undefined4 *)0x0) {
        FUN_0c37d7bc((int)uVar10,cVar6);
      }
      else {
        func_0x0c477e16(param_4);
      }
      return pbVar4;
    }
  }
  pbVar4 = pbVar3;
  puVar5 = param_4;
  switch(bVar1) {
  case 0x6e:
    goto code_r0x0c3fea18;
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x73:
  case 0x75:
code_r0x0c3fe946:
    break;
  case 0x72:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x74:
    goto code_r0x0c3fea24;
  case 0x76:
code_r0x0c3fea28:
    pbVar3 = (byte *)0x7b125b55;
    param_4 = (undefined4 *)0x3fef9661;
    param_13 = pbVar4;
    param_14 = puVar5;
    break;
  default:
    goto LAB_0c37e946;
  }
code_r0x0c3fdbce:
  param_15 = pbVar3;
  param_16 = param_4;
  func_0x0c4401fc(&stack0x00000158,&param_13,&stack0x00000168);
  func_0x0c4349c0(&stack0x00000018,0,0x10);
  uVar7 = unaff_r10[0x14];
  uVar8 = unaff_r10[0x15];
  iVar2 = func_0x0c4865d0(uVar7,uVar8,0x70000000,0x3fe2a650);
  if (iVar2 == 0) {
    iVar2 = func_0x0c4865d0(unaff_r10[0xe],unaff_r10[0xf],0xd0000000,0x3fefff40);
    if (iVar2 == 0) {
      iVar2 = func_0x0c4865d0(unaff_r10[0x10],unaff_r10[0x11],0x90000000,0x3fe928d0);
      if (iVar2 == 0) {
        iVar2 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],0xa0000000,0x3fc2685d);
        if (iVar2 == 0) {
          param_11 = 0x3f8aaf1d2f87ebfd;
          uVar8 = 0x8b41e050;
          uVar7 = 0x3fef9543;
        }
        else {
          param_11 = 0x3fd270d0456c797e;
          uVar8 = 0xdd49c341;
          uVar7 = 0x3fe6c797;
        }
      }
      else {
        uVar7 = unaff_r10[0x12];
        uVar8 = unaff_r10[0x13];
        iVar2 = func_0x0c4865d0(uVar7,uVar8,0x40000000,0x3fd39afa);
        if (iVar2 == 0) {
          iVar2 = func_0x0c4865d0(uVar7,uVar8,0x30000000,0x3fe4eff2);
          if (iVar2 == 0) {
            param_11 = 0x3fb2244891224489;
            uVar8 = 0xeddbb76f;
            uVar7 = 0x3fedbb76;
          }
          else {
            param_11 = 0x3fd72620ae4c415d;
            uVar8 = 0xa8d9df52;
            uVar7 = 0x3fe46cef;
          }
        }
        else {
          param_11 = 0x3febbbbbbbbbbbbc;
          uVar8 = 0x11111111;
          uVar7 = 0x3fc11111;
        }
      }
    }
    else {
      iVar2 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0xe0000000,0x3fe42793);
      if (iVar2 == 0) {
        param_11 = 0x3fb5ceb240795ceb;
        uVar8 = 0xb7f0d463;
        uVar7 = 0x3fed4629;
      }
      else {
        iVar2 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0xd0000000,0x3fe5bd40);
        if (iVar2 == 0) {
          param_11 = 0x3fd364d9364d9365;
          uVar8 = 0x64d9364e;
          uVar7 = 0x3fe64d93;
        }
        else {
          param_11 = 0x3fe6ac61c4d2f991;
          uVar8 = 0x765a0cdd;
          uVar7 = 0x3fd2a73c;
        }
      }
    }
  }
  else {
    iVar2 = func_0x0c4865d0(unaff_r10[10],unaff_r10[0xb],0x80000000,0x3ff2f12d);
    if (iVar2 == 0) {
      iVar2 = func_0x0c4865d0(unaff_r10[6],unaff_r10[7],0xf0000000,0x406176eb);
      uVar10 = unaff_d8;
      if (iVar2 == 0) goto code_r0x0c3fead4;
      iVar2 = func_0x0c4865d0(uVar7,uVar8,0xd0000000,0x3fdc7056);
      if (iVar2 == 0) {
        iVar2 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0x60000000,0x3fdd82ff);
        uVar10 = param_11;
        param_12 = unaff_d8;
        if (iVar2 == 0) goto code_r0x0c3fead4;
        param_11 = 0x3fec000000000000;
        uVar8 = 0;
        uVar7 = 0x3fc00000;
      }
      else {
        param_11 = 0x3fe4ec4ec4ec4ec5;
        uVar8 = 0x76276276;
        uVar7 = 0x3fd62762;
      }
    }
    else {
      iVar2 = func_0x0c4865d0(unaff_r10[4],unaff_r10[5],0x50000000,0x4034bde5);
      if (iVar2 == 0) {
        iVar2 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0xb0000000,0x3fe50182);
        if (iVar2 == 0) {
          param_11 = 0x3fd1a7b9611a7b96;
          uVar8 = 0x4f72c235;
          uVar7 = 0x3fe72c23;
        }
        else {
          param_11 = 0x3feb321a1496fdf1;
          uVar8 = 0xada4083c;
          uVar7 = 0x3fc33797;
        }
      }
      else {
        param_11 = 0x3fefc804aa4724bd;
        uVar8 = 0xdc6da188;
        uVar7 = 0x3f7bfdaa;
      }
    }
  }
  param_12 = CONCAT44(uVar7,uVar8);
  uVar10 = param_11;
code_r0x0c3fead4:
  param_11 = uVar10;
  func_0x0c4401fc(&stack0x00000168,&stack0x00000018,&stack0x00000178);
  iVar2 = func_0x0c4865d0(unaff_r10[4],unaff_r10[5],0x40000000,0x40428af0);
  if (iVar2 == 0) {
    uVar7 = unaff_r10[0x12];
    uVar8 = unaff_r10[0x13];
    iVar2 = func_0x0c4865d0(uVar7,uVar8,0xb0000000,0x3fd8e7bb);
    if (iVar2 == 0) {
      iVar2 = func_0x0c4865d0(unaff_r10[8],unaff_r10[9],0x40000000,0x404910f7);
      if (iVar2 == 0) {
        iVar2 = func_0x0c4865d0(uVar7,uVar8,0x30000000,0x3fea808b);
        if (iVar2 == 0) {
          param_7 = 0x196df36e;
          param_8 = 0x3f7125da;
          param_9 = 0x4bcd2419;
          param_10 = 0x3fefddb4;
        }
        else {
          iVar2 = func_0x0c4865d0(unaff_r10[0x10],unaff_r10[0x11],0x70000000,0x3fec6896);
          if (iVar2 == 0) {
            param_7 = 0xc26e2d5e;
            param_8 = 0x3fb6aefc;
            param_9 = 0x67b23a54;
            param_10 = 0x3fed2a20;
          }
          else {
            param_7 = 0x20ae4c41;
            param_8 = 0x3fd05726;
            param_9 = 0xefa8d9df;
            param_10 = 0x3fe7d46c;
          }
        }
      }
      else {
        iVar2 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xa0000000,0x3ff20b9f);
        if (iVar2 == 0) {
          param_7 = 0x55555555;
          param_8 = 0x3fb55555;
          param_9 = 0x55555555;
          param_10 = 0x3fed5555;
        }
        else {
          iVar2 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],0xf0000000,0x3fba1108);
          if (iVar2 == 0) {
            param_7 = 0x11a7b961;
            param_8 = 0x3fda7b96;
            param_9 = 0xf72c234f;
            param_10 = 0x3fe2c234;
          }
          else {
            param_7 = 0xddddddde;
            param_8 = 0x3feddddd;
            param_9 = 0x11111111;
            param_10 = 0x3fb11111;
          }
        }
      }
    }
    else {
      iVar2 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0x48000000,0x3ff02e9f);
      if (iVar2 == 0) {
        param_7 = 0;
        param_9 = 0;
        param_8 = 0x3fc80000;
        param_10 = 0x3fea0000;
      }
      else {
        param_7 = 0x2d4766c0;
        param_8 = 0x3feafe42;
        param_9 = 0x4ae26502;
        param_10 = 0x3fc406f7;
      }
    }
  }
  else {
    iVar2 = func_0x0c4865d0(unaff_r10[0x10],unaff_r10[0x11],0xe0000000,0x3fe4d03c);
    if (iVar2 == 0) {
      iVar2 = func_0x0c4865d0(unaff_r10[8],unaff_r10[9],0,0x403a35b3);
      if (iVar2 == 0) {
        iVar2 = func_0x0c4865d0(unaff_r10[0xe],unaff_r10[0xf],0,0x3fef506e);
        if (iVar2 == 0) {
          param_7 = 0xcc48676f;
          param_8 = 0x3fd219db;
          param_9 = 0x19dbcc48;
          param_10 = 0x3fe6f312;
        }
        else {
          param_7 = 0x2e8ba2e9;
          param_8 = 0x3fe2e8ba;
          param_9 = 0xa2e8ba2f;
          param_10 = 0x3fda2e8b;
        }
      }
      else {
        param_7 = 0x61861862;
        param_8 = 0x3fe98618;
        param_9 = 0x79e79e7a;
        param_10 = 0x3fc9e79e;
      }
    }
    else {
      iVar2 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0x30000000,0x3fe26657);
      if (iVar2 == 0) {
        iVar2 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0x60000000,0x3fd44c21);
        if (iVar2 == 0) {
          param_7 = 0xb05b05b0;
          param_8 = 0x3fe05b05;
          param_9 = 0x9f49f49f;
          param_10 = 0x3fdf49f4;
        }
        else {
          param_7 = 0x606a63be;
          param_8 = 0x3fea98ef;
          param_9 = 0x7e56710a;
          param_10 = 0x3fc59c42;
        }
      }
      else {
        iVar2 = func_0x0c4865d0(unaff_r10[10],unaff_r10[0xb],0xf0000000,0x3ff23951);
        if (iVar2 == 0) {
          param_9 = 0;
          param_10 = 0x3fe00000;
          param_7 = param_9;
          param_8 = param_10;
        }
        else {
          param_9 = 0xcdf27e03;
          param_10 = 0x3f87af52;
          param_7 = 0xb4c83608;
          param_8 = 0x3fefa142;
        }
      }
    }
  }
  func_0x0c4401fc(&stack0x00000178,&param_7,&stack0x00000188);
  func_0x0c4349c0(&stack0xfffffff8,0);
  iVar2 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0,0x3fdf6f0a);
  if (iVar2 == 0) {
    uVar7 = unaff_r10[0x12];
    uVar8 = unaff_r10[0x13];
    iVar2 = func_0x0c4865d0(uVar7,uVar8,0x40000000,0x3fe40642);
    if (iVar2 == 0) {
      iVar2 = func_0x0c4865d0(uVar7,uVar8,0xd0000000,0x3fedb677);
      if ((iVar2 != 0) &&
         (iVar2 = func_0x0c4865d0(unaff_r10[0xe],unaff_r10[0xf],0x50000000,0x3fdaf6ee), iVar2 == 0))
      {
        func_0x0c4865d0(unaff_r10[8],unaff_r10[9],0x30000000,0x40481e17);
      }
    }
    else {
      uVar7 = unaff_r10[0x14];
      uVar8 = unaff_r10[0x15];
      iVar2 = func_0x0c4865d0(unaff_r10[0x10],unaff_r10[0x11],0xe0000000,0x3fe0ffd3);
      if (iVar2 == 0) {
        iVar2 = func_0x0c4865d0(uVar7,uVar8,0x10000000,0x3fefdc1d);
        if (iVar2 != 0) {
          func_0x0c4865d0(uVar7,uVar8,0x20000000,0x3fe2a189);
        }
      }
      else {
        func_0x0c4865d0(uVar7,uVar8,0xc0000000,0x3fe2c9e1);
      }
    }
  }
  else {
    uVar7 = unaff_r10[0xe];
    uVar8 = unaff_r10[0xf];
    iVar2 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0x10000000,0x3fd4ae74);
    if (iVar2 == 0) {
      iVar2 = func_0x0c4865d0(uVar7,uVar8,0xa0000000,0x3fe4a505);
      if ((iVar2 == 0) &&
         (iVar2 = func_0x0c4865d0(unaff_r10[10],unaff_r10[0xb],0xb0000000,0x3feefb6e), iVar2 != 0))
      {
        func_0x0c4865d0(unaff_r10[6],unaff_r10[7],0,0x40439497);
      }
    }
    else {
      func_0x0c4865d0(uVar7,uVar8,0xd0000000,0x3fe61dd7);
    }
  }
  func_0x0c4401fc(&stack0x00000188,&stack0xfffffff8,&stack0x00000198);
  func_0x0c4349c0(&stack0xffffffe8,0,0x10);
  iVar2 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0x60000000,0x3fdf5cc7);
  if (iVar2 == 0) {
    iVar2 = func_0x0c4865d0(unaff_r10[2],unaff_r10[3],0xb0000000,0x404c7f88);
    if (iVar2 == 0) {
      uVar7 = unaff_r10[0x12];
      uVar8 = unaff_r10[0x13];
      iVar2 = func_0x0c4865d0(uVar7,uVar8,0xf0000000,0x3fdfe538);
      if (iVar2 == 0) {
        iVar2 = func_0x0c4865d0(uVar7,uVar8,0x10000000,0x3fecf056);
        if ((iVar2 != 0) &&
           (iVar2 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],0x50000000,0x3ffc57c0), iVar2 == 0)) {
          func_0x0c4865d0(uVar7,uVar8,0,0x3fe56f9b);
        }
      }
      else {
        iVar2 = func_0x0c4865d0(unaff_r10[6],unaff_r10[7],0x40000000,0x405ed85b);
        if (iVar2 != 0) {
          func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0x70000000,0x3fd4aacb);
        }
      }
    }
    else {
      func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xb0000000,0x3fe46ec9);
    }
  }
  else {
    uVar7 = unaff_r10[0xe];
    uVar8 = unaff_r10[0xf];
    iVar2 = func_0x0c4865d0(uVar7,uVar8,0x50000000,0x3fde41f1);
    if (iVar2 == 0) {
      iVar2 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xd0000000,0x3ff18f13);
      if (iVar2 == 0) {
        iVar2 = func_0x0c4865d0(unaff_r10[2],unaff_r10[3],0x80000000,0x40436045);
        if (iVar2 != 0) {
          func_0x0c4865d0(uVar7,uVar8,0x40000000,0x3ff30d6f);
        }
      }
      else {
        func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0xe0000000,0x3fd49871);
      }
    }
  }
  func_0x0c4401fc(&stack0x00000198,&stack0xffffffe8,&stack0x000001a8);
  uVar10 = func_0x0c4860d8(in_stack_000001b0,in_stack_000001b4,0x11111111,0x3fb11111);
  uVar11 = func_0x0c4860d8(in_stack_000001a8,in_stack_000001ac,0x11111111,0x3fb11111);
  unaff_r11[1] = uVar10;
  *unaff_r11 = uVar11;
  return (byte *)uVar11;
}


