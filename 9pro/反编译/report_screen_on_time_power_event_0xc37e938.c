// report_screen_on_time_power_event @ 0xc37e938  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c3fea06) overlaps instruction at (ram,0x0c3fea04)
    */

byte * report_screen_on_time_power_event
                 (undefined4 param_1,uint param_2,byte *param_3,undefined4 *param_4)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  byte *unaff_r5;
  byte *pbVar5;
  undefined4 uVar6;
  byte *unaff_r6;
  undefined4 *unaff_r10;
  undefined8 *unaff_r11;
  int in_r12;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined8 unaff_d8;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 in_stack_00000010;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  byte *in_stack_00000040;
  undefined4 *in_stack_00000044;
  byte *in_stack_00000048;
  undefined4 *in_stack_0000004c;
  undefined4 in_stack_000001c0;
  undefined4 in_stack_000001c4;
  undefined4 in_stack_000001c8;
  undefined4 in_stack_000001cc;
  
  while ((bool)in_CY && !(bool)in_ZR) {
LAB_0c37e946:
    while( true ) {
      do {
        cVar3 = (char)(param_2 - 0x30);
        if ((param_2 - 0x30 & 0xff) < 8) {
          pbVar5 = unaff_r5;
          if ((unaff_r6 != param_3) &&
             (pbVar5 = unaff_r6, (byte)(*(char *)(in_r12 + 1) - 0x30U) < 8)) {
            cVar3 = *(char *)(in_r12 + 1) + -0x30 + cVar3 * '\b';
            pbVar5 = unaff_r5;
            if (((byte *)(in_r12 + 2) != param_3) &&
               (bVar2 = *(char *)(in_r12 + 2) - 0x30, pbVar5 = (byte *)(in_r12 + 2), bVar2 < 8)) {
              cVar3 = bVar2 + cVar3 * '\b';
              pbVar5 = (byte *)(in_r12 + 3);
            }
          }
          if (param_4 != (undefined4 *)0x0) {
            func_0x0c477e16(param_4);
            return pbVar5;
          }
          FUN_0c37d7bc(param_1,cVar3);
          return pbVar5;
        }
        uVar7 = func_0x0c064b80();
        pbVar5 = (byte *)((ulonglong)uVar7 >> 0x20);
        param_1 = (undefined4)uVar7;
        unaff_r6 = pbVar5 + 1;
        param_2 = (uint)*pbVar5;
      } while (0x76 < param_2);
      if (param_2 < 0x6e) break;
      switch(param_2) {
      case 0x6e:
        in_stack_0000004c = (undefined4 *)0x0;
        in_stack_00000048 = param_3;
        goto code_r0x0c3fdbce;
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x73:
      case 0x75:
        goto code_r0x0c3fe946;
      case 0x72:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0x74:
        goto code_r0x0c3fea24;
      case 0x76:
        goto code_r0x0c3fea28;
      }
    }
    in_ZR = param_2 == 0x66;
    in_CY = 0x65 < param_2;
  }
  if (param_2 < 0x5c) {
    if ((param_2 == 0x22) || (param_2 == 0x2f)) {
      if (param_4 == (undefined4 *)0x0) {
        FUN_0c37d7bc();
      }
      else {
        func_0x0c477e16(param_4);
      }
      return unaff_r6;
    }
    goto LAB_0c37e946;
  }
  switch(param_2) {
  case 0x5c:
  case 0x61:
    iVar1 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd]);
    if (iVar1 == 0) {
      param_4 = (undefined4 *)&UNK_0c3fec20;
code_r0x0c3fea24:
      param_3 = (byte *)*param_4;
      param_4 = (undefined4 *)param_4[1];
      goto code_r0x0c3fea28;
    }
    param_3 = (byte *)0xb13b13b1;
    param_4 = (undefined4 *)0x3fe13b13;
  case 0x62:
    in_stack_00000040 = param_3;
    in_stack_00000044 = param_4;
  case 0x66:
    in_stack_00000048 = (byte *)0x9d89d89e;
    in_stack_0000004c = (undefined4 *)0x3fdd89d8;
    break;
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 99:
  case 100:
  case 0x65:
code_r0x0c3fe946:
    in_stack_00000048 = param_3;
    in_stack_0000004c = param_4;
    break;
  default:
    goto LAB_0c37e946;
  }
code_r0x0c3fdbce:
  func_0x0c4401fc(&stack0x00000170,&stack0x00000040,&stack0x00000180);
  func_0x0c4349c0(&stack0x00000030,0,0x10);
  uVar4 = unaff_r10[0x14];
  uVar6 = unaff_r10[0x15];
  iVar1 = func_0x0c4865d0(uVar4,uVar6,0x70000000,0x3fe2a650);
  if (iVar1 == 0) {
    iVar1 = func_0x0c4865d0(unaff_r10[0xe],unaff_r10[0xf],0xd0000000,0x3fefff40);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[0x10],unaff_r10[0x11],0x90000000,0x3fe928d0);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],0xa0000000,0x3fc2685d);
        if (iVar1 == 0) {
          in_stack_00000030 = 0x3f8aaf1d2f87ebfd;
          uVar6 = 0x8b41e050;
          uVar4 = 0x3fef9543;
        }
        else {
          in_stack_00000030 = 0x3fd270d0456c797e;
          uVar6 = 0xdd49c341;
          uVar4 = 0x3fe6c797;
        }
      }
      else {
        uVar4 = unaff_r10[0x12];
        uVar6 = unaff_r10[0x13];
        iVar1 = func_0x0c4865d0(uVar4,uVar6,0x40000000,0x3fd39afa);
        if (iVar1 == 0) {
          iVar1 = func_0x0c4865d0(uVar4,uVar6,0x30000000,0x3fe4eff2);
          if (iVar1 == 0) {
            in_stack_00000030 = 0x3fb2244891224489;
            uVar6 = 0xeddbb76f;
            uVar4 = 0x3fedbb76;
          }
          else {
            in_stack_00000030 = 0x3fd72620ae4c415d;
            uVar6 = 0xa8d9df52;
            uVar4 = 0x3fe46cef;
          }
        }
        else {
          in_stack_00000030 = 0x3febbbbbbbbbbbbc;
          uVar6 = 0x11111111;
          uVar4 = 0x3fc11111;
        }
      }
    }
    else {
      iVar1 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0xe0000000,0x3fe42793);
      if (iVar1 == 0) {
        in_stack_00000030 = 0x3fb5ceb240795ceb;
        uVar6 = 0xb7f0d463;
        uVar4 = 0x3fed4629;
      }
      else {
        iVar1 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0xd0000000,0x3fe5bd40);
        if (iVar1 == 0) {
          in_stack_00000030 = 0x3fd364d9364d9365;
          uVar6 = 0x64d9364e;
          uVar4 = 0x3fe64d93;
        }
        else {
          in_stack_00000030 = 0x3fe6ac61c4d2f991;
          uVar6 = 0x765a0cdd;
          uVar4 = 0x3fd2a73c;
        }
      }
    }
  }
  else {
    iVar1 = func_0x0c4865d0(unaff_r10[10],unaff_r10[0xb],0x80000000,0x3ff2f12d);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[6],unaff_r10[7],0xf0000000,0x406176eb);
      uVar7 = unaff_d8;
      if (iVar1 == 0) goto code_r0x0c3fead4;
      iVar1 = func_0x0c4865d0(uVar4,uVar6,0xd0000000,0x3fdc7056);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0x60000000,0x3fdd82ff);
        uVar7 = in_stack_00000030;
        in_stack_00000038 = unaff_d8;
        if (iVar1 == 0) goto code_r0x0c3fead4;
        in_stack_00000030 = 0x3fec000000000000;
        uVar6 = 0;
        uVar4 = 0x3fc00000;
      }
      else {
        in_stack_00000030 = 0x3fe4ec4ec4ec4ec5;
        uVar6 = 0x76276276;
        uVar4 = 0x3fd62762;
      }
    }
    else {
      iVar1 = func_0x0c4865d0(unaff_r10[4],unaff_r10[5],0x50000000,0x4034bde5);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0xb0000000,0x3fe50182);
        if (iVar1 == 0) {
          in_stack_00000030 = 0x3fd1a7b9611a7b96;
          uVar6 = 0x4f72c235;
          uVar4 = 0x3fe72c23;
        }
        else {
          in_stack_00000030 = 0x3feb321a1496fdf1;
          uVar6 = 0xada4083c;
          uVar4 = 0x3fc33797;
        }
      }
      else {
        in_stack_00000030 = 0x3fefc804aa4724bd;
        uVar6 = 0xdc6da188;
        uVar4 = 0x3f7bfdaa;
      }
    }
  }
  in_stack_00000038 = CONCAT44(uVar4,uVar6);
  uVar7 = in_stack_00000030;
code_r0x0c3fead4:
  in_stack_00000030 = uVar7;
  func_0x0c4401fc(&stack0x00000180,&stack0x00000030,&stack0x00000190);
  iVar1 = func_0x0c4865d0(unaff_r10[4],unaff_r10[5],0x40000000,0x40428af0);
  if (iVar1 == 0) {
    uVar4 = unaff_r10[0x12];
    uVar6 = unaff_r10[0x13];
    iVar1 = func_0x0c4865d0(uVar4,uVar6,0xb0000000,0x3fd8e7bb);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[8],unaff_r10[9],0x40000000,0x404910f7);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(uVar4,uVar6,0x30000000,0x3fea808b);
        if (iVar1 == 0) {
          in_stack_00000020 = 0x196df36e;
          in_stack_00000024 = 0x3f7125da;
          in_stack_00000028 = 0x4bcd2419;
          in_stack_0000002c = 0x3fefddb4;
        }
        else {
          iVar1 = func_0x0c4865d0(unaff_r10[0x10],unaff_r10[0x11],0x70000000,0x3fec6896);
          if (iVar1 == 0) {
            in_stack_00000020 = 0xc26e2d5e;
            in_stack_00000024 = 0x3fb6aefc;
            in_stack_00000028 = 0x67b23a54;
            in_stack_0000002c = 0x3fed2a20;
          }
          else {
            in_stack_00000020 = 0x20ae4c41;
            in_stack_00000024 = 0x3fd05726;
            in_stack_00000028 = 0xefa8d9df;
            in_stack_0000002c = 0x3fe7d46c;
          }
        }
      }
      else {
        iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xa0000000,0x3ff20b9f);
        if (iVar1 == 0) {
          in_stack_00000020 = 0x55555555;
          in_stack_00000024 = 0x3fb55555;
          in_stack_00000028 = 0x55555555;
          in_stack_0000002c = 0x3fed5555;
        }
        else {
          iVar1 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],0xf0000000,0x3fba1108);
          if (iVar1 == 0) {
            in_stack_00000020 = 0x11a7b961;
            in_stack_00000024 = 0x3fda7b96;
            in_stack_00000028 = 0xf72c234f;
            in_stack_0000002c = 0x3fe2c234;
          }
          else {
            in_stack_00000020 = 0xddddddde;
            in_stack_00000024 = 0x3feddddd;
            in_stack_00000028 = 0x11111111;
            in_stack_0000002c = 0x3fb11111;
          }
        }
      }
    }
    else {
      iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0x48000000,0x3ff02e9f);
      if (iVar1 == 0) {
        in_stack_00000020 = 0;
        in_stack_00000028 = 0;
        in_stack_00000024 = 0x3fc80000;
        in_stack_0000002c = 0x3fea0000;
      }
      else {
        in_stack_00000020 = 0x2d4766c0;
        in_stack_00000024 = 0x3feafe42;
        in_stack_00000028 = 0x4ae26502;
        in_stack_0000002c = 0x3fc406f7;
      }
    }
  }
  else {
    iVar1 = func_0x0c4865d0(unaff_r10[0x10],unaff_r10[0x11],0xe0000000,0x3fe4d03c);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[8],unaff_r10[9],0,0x403a35b3);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[0xe],unaff_r10[0xf],0,0x3fef506e);
        if (iVar1 == 0) {
          in_stack_00000020 = 0xcc48676f;
          in_stack_00000024 = 0x3fd219db;
          in_stack_00000028 = 0x19dbcc48;
          in_stack_0000002c = 0x3fe6f312;
        }
        else {
          in_stack_00000020 = 0x2e8ba2e9;
          in_stack_00000024 = 0x3fe2e8ba;
          in_stack_00000028 = 0xa2e8ba2f;
          in_stack_0000002c = 0x3fda2e8b;
        }
      }
      else {
        in_stack_00000020 = 0x61861862;
        in_stack_00000024 = 0x3fe98618;
        in_stack_00000028 = 0x79e79e7a;
        in_stack_0000002c = 0x3fc9e79e;
      }
    }
    else {
      iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0x30000000,0x3fe26657);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0x60000000,0x3fd44c21);
        if (iVar1 == 0) {
          in_stack_00000020 = 0xb05b05b0;
          in_stack_00000024 = 0x3fe05b05;
          in_stack_00000028 = 0x9f49f49f;
          in_stack_0000002c = 0x3fdf49f4;
        }
        else {
          in_stack_00000020 = 0x606a63be;
          in_stack_00000024 = 0x3fea98ef;
          in_stack_00000028 = 0x7e56710a;
          in_stack_0000002c = 0x3fc59c42;
        }
      }
      else {
        iVar1 = func_0x0c4865d0(unaff_r10[10],unaff_r10[0xb],0xf0000000,0x3ff23951);
        if (iVar1 == 0) {
          in_stack_00000028 = 0;
          in_stack_0000002c = 0x3fe00000;
          in_stack_00000020 = in_stack_00000028;
          in_stack_00000024 = in_stack_0000002c;
        }
        else {
          in_stack_00000028 = 0xcdf27e03;
          in_stack_0000002c = 0x3f87af52;
          in_stack_00000020 = 0xb4c83608;
          in_stack_00000024 = 0x3fefa142;
        }
      }
    }
  }
  func_0x0c4401fc(&stack0x00000190,&stack0x00000020,&stack0x000001a0);
  func_0x0c4349c0(&stack0x00000010,0);
  iVar1 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0,0x3fdf6f0a);
  if (iVar1 == 0) {
    uVar4 = unaff_r10[0x12];
    uVar6 = unaff_r10[0x13];
    iVar1 = func_0x0c4865d0(uVar4,uVar6,0x40000000,0x3fe40642);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(uVar4,uVar6,0xd0000000,0x3fedb677);
      if (iVar1 == 0) {
        in_stack_00000010 = 0x3f78f4e2f2efd135;
        uVar7 = in_stack_00000010;
      }
      else {
        iVar1 = func_0x0c4865d0(unaff_r10[0xe],unaff_r10[0xf],0x50000000,0x3fdaf6ee);
        uVar7 = unaff_d8;
        if (iVar1 == 0) {
          iVar1 = func_0x0c4865d0(unaff_r10[8],unaff_r10[9],0x30000000,0x40481e17);
          if (iVar1 == 0) {
            in_stack_00000010 = 0x3fb1e58b485d5fb5;
            uVar7 = in_stack_00000010;
          }
          else {
            in_stack_00000010 = 0x3fd8d5f85bb39504;
            uVar7 = in_stack_00000010;
          }
        }
      }
    }
    else {
      uVar4 = unaff_r10[0x14];
      uVar6 = unaff_r10[0x15];
      iVar1 = func_0x0c4865d0(unaff_r10[0x10],unaff_r10[0x11],0xe0000000,0x3fe0ffd3);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(uVar4,uVar6,0x10000000,0x3fefdc1d);
        if (iVar1 == 0) {
          in_stack_00000010 = 0x3fc063e7063e7064;
          uVar7 = in_stack_00000010;
        }
        else {
          iVar1 = func_0x0c4865d0(uVar4,uVar6,0x20000000,0x3fe2a189);
          if (iVar1 == 0) {
            in_stack_00000010 = 0x3fddc47711dc4771;
            uVar7 = in_stack_00000010;
          }
          else {
            in_stack_00000010 = 0x3fe84bda12f684be;
            uVar7 = in_stack_00000010;
          }
        }
      }
      else {
        iVar1 = func_0x0c4865d0(uVar4,uVar6,0xc0000000,0x3fe2c9e1);
        if (iVar1 == 0) {
          in_stack_00000010 = 0x3fdf15f15f15f15f;
          uVar7 = in_stack_00000010;
        }
        else {
          in_stack_00000010 = 0x3fec7ce0c7ce0c7d;
          uVar7 = in_stack_00000010;
        }
      }
    }
  }
  else {
    uVar4 = unaff_r10[0xe];
    uVar6 = unaff_r10[0xf];
    iVar1 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0x10000000,0x3fd4ae74);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(uVar4,uVar6,0xa0000000,0x3fe4a505);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[10],unaff_r10[0xb],0xb0000000,0x3feefb6e);
        if (iVar1 == 0) {
          in_stack_00000010 = 0x3fcbed61bed61bed;
          uVar7 = in_stack_00000010;
        }
        else {
          iVar1 = func_0x0c4865d0(unaff_r10[6],unaff_r10[7],0,0x40439497);
          if (iVar1 == 0) {
            in_stack_00000010 = 0x3fe72620ae4c415d;
            uVar7 = in_stack_00000010;
          }
          else {
            in_stack_00000010 = 0x3fb3b13b13b13b14;
            uVar7 = in_stack_00000010;
          }
        }
      }
      else {
        in_stack_00000010 = 0x3fe8787878787878;
        uVar7 = in_stack_00000010;
      }
    }
    else {
      iVar1 = func_0x0c4865d0(uVar4,uVar6,0xd0000000,0x3fe61dd7);
      if (iVar1 == 0) {
        in_stack_00000010 = 0x3fe896e7bf53896e;
        uVar7 = in_stack_00000010;
      }
      else {
        in_stack_00000010 = 0x3fefa1915651271a;
        uVar7 = in_stack_00000010;
      }
    }
  }
  in_stack_00000010 = uVar7;
  func_0x0c4401fc(&stack0x000001a0,&stack0x00000010,&stack0x000001b0);
  func_0x0c4349c0();
  iVar1 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0x60000000,0x3fdf5cc7);
  if (iVar1 == 0) {
    iVar1 = func_0x0c4865d0(unaff_r10[2],unaff_r10[3],0xb0000000,0x404c7f88);
    if (iVar1 == 0) {
      uVar4 = unaff_r10[0x12];
      uVar6 = unaff_r10[0x13];
      iVar1 = func_0x0c4865d0(uVar4,uVar6,0xf0000000,0x3fdfe538);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(uVar4,uVar6,0x10000000,0x3fecf056);
        if ((iVar1 != 0) &&
           (iVar1 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],0x50000000,0x3ffc57c0), iVar1 == 0)) {
          func_0x0c4865d0(uVar4,uVar6,0,0x3fe56f9b);
        }
      }
      else {
        iVar1 = func_0x0c4865d0(unaff_r10[6],unaff_r10[7],0x40000000,0x405ed85b);
        if (iVar1 != 0) {
          func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0x70000000,0x3fd4aacb);
        }
      }
    }
    else {
      func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xb0000000,0x3fe46ec9);
    }
  }
  else {
    uVar4 = unaff_r10[0xe];
    uVar6 = unaff_r10[0xf];
    iVar1 = func_0x0c4865d0(uVar4,uVar6,0x50000000,0x3fde41f1);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xd0000000,0x3ff18f13);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[2],unaff_r10[3],0x80000000,0x40436045);
        if (iVar1 != 0) {
          func_0x0c4865d0(uVar4,uVar6,0x40000000,0x3ff30d6f);
        }
      }
      else {
        func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0xe0000000,0x3fd49871);
      }
    }
  }
  func_0x0c4401fc(&stack0x000001b0);
  uVar7 = func_0x0c4860d8(in_stack_000001c8,in_stack_000001cc,0x11111111,0x3fb11111);
  uVar8 = func_0x0c4860d8(in_stack_000001c0,in_stack_000001c4,0x11111111,0x3fb11111);
  unaff_r11[1] = uVar7;
  *unaff_r11 = uVar8;
  return (byte *)uVar8;
code_r0x0c3fea28:
  in_stack_00000048 = (byte *)0x7b125b55;
  in_stack_0000004c = (undefined4 *)0x3fef9661;
  in_stack_00000040 = param_3;
  in_stack_00000044 = param_4;
  goto code_r0x0c3fdbce;
}


