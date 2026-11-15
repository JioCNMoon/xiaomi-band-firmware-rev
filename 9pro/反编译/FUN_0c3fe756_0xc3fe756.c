//  @ 0xc3fe756  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3fe756(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,int param_5,
                 int param_6,int param_7,uint param_8)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r4;
  undefined1 unaff_r5;
  uint unaff_r7;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  undefined8 *unaff_r11;
  undefined8 *puVar8;
  char in_OV;
  undefined8 unaff_d8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  
  if (in_OV == '\0') {
    if (0xcf < unaff_r7) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0x9b,0xc3fe6be);
      (*pcVar1)();
    }
LAB_0c3fe7b4:
    bVar2 = *(byte *)(param_3 + unaff_r4);
    puVar8 = (undefined8 *)register0x00000054;
    if (unaff_r9 != unaff_r10) {
LAB_0c3fe8a4:
      iVar3 = func_0x0c4865d0(unaff_r10[6],unaff_r10[7],param_3,param_4);
      if (iVar3 == 0) {
        *(undefined4 *)((int)puVar8 + 0x40) = 0x368eb043;
        *(undefined4 *)((int)puVar8 + 0x44) = 0x3fec53ef;
        uVar7 = 0x4b8a7de7;
        uVar6 = 0x3fbd6086;
      }
      else {
        param_4 = (undefined4 *)&UNK_0c3fed4c;
code_r0x0c3fe8b4:
        iVar3 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],*param_4,param_4[1]);
        if (iVar3 == 0) {
          *(undefined4 *)((int)puVar8 + 0x40) = 0x27627627;
          *(undefined4 *)((int)puVar8 + 0x44) = 0x3fd76276;
          uVar7 = 0xec4ec4ec;
          uVar6 = 0x3fe44ec4;
        }
        else {
          iVar3 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0x30000000,0x3fc68f77);
          if (iVar3 == 0) {
            iVar3 = func_0x0c4865d0(unaff_r10[8],unaff_r10[9],0xd0000000,0x4046ed73);
            if (iVar3 == 0) {
              *(undefined4 *)((int)puVar8 + 0x40) = 0xdb6db6db;
              *(undefined4 *)((int)puVar8 + 0x44) = 0x3fdb6db6;
              uVar7 = 0x92492492;
              uVar6 = 0x3fe24924;
            }
            else {
              *(undefined4 *)((int)puVar8 + 0x40) = 0x350b8812;
              *(undefined4 *)((int)puVar8 + 0x44) = 0x3fe88127;
              uVar7 = 0x2bd1dfb6;
              uVar6 = 0x3fcdfb63;
            }
          }
          else {
            uVar7 = 0;
            uVar6 = 0x3ff00000;
          }
        }
      }
      goto LAB_0c3fdbce;
    }
    *(undefined1 *)((int)param_4 + 0x11) = unaff_r5;
    if (bVar2 != 0x18c) goto code_r0x0c3fe8b4;
code_r0x0c3fea6c:
    uVar6 = 0x4f72c235;
    uVar7 = 0x3fe72c23;
LAB_0c3fdc40:
    *(undefined4 *)((int)puVar8 + 0x38) = uVar6;
    *(undefined4 *)((int)puVar8 + 0x3c) = uVar7;
  }
  else {
    puVar8 = (undefined8 *)&param_8;
    *(short *)(param_7 + -0xb2) = (short)unaff_r4;
    *(int *)(param_6 + 0x54) = param_7 + -0x1b8;
    param_3 = (int)*(char *)(param_5 + 0xc3fe858 + (int)param_4);
    iRam000000ac = param_7 + -0x45f;
    unaff_r4 = 0xc3fe858;
    uRam000000a4 = 0x30ffa4b;
    uRam000000a8 = 0xa4;
    param_8 = (uint)*(byte *)((int)param_4 + 2);
    *(char *)(param_7 + -0x53c) = (char)iRam000000ac + '\x1b';
    *(uint *)(param_8 * 2) = param_8;
    uRam000000b8 = 0xa4;
    unaff_r9 = (undefined4 *)(param_8 & 0xe700e7);
    if (&param_5 == (undefined4 *)0x40) {
      unaff_r5 = 0;
      register0x00000054 = (BADSPACEBASE *)puVar8;
      goto LAB_0c3fe7b4;
    }
    if (&param_5 != (undefined4 *)0x40) {
      param_3 = 0x30000000;
      param_4 = (undefined4 *)0x4054f40a;
      goto LAB_0c3fe8a4;
    }
    in_stack_0000004c = 0x50750750;
    in_stack_00000050 = 0x3fd07507;
    uVar7 = 0x57c57c58;
    uVar6 = 0x3fe7c57c;
LAB_0c3fdbce:
    *(undefined4 *)((int)puVar8 + 0x48) = uVar7;
    *(undefined4 *)((int)puVar8 + 0x4c) = uVar6;
    func_0x0c4401fc((undefined4 *)((int)puVar8 + 0x170),(undefined4 *)((int)puVar8 + 0x40),
                    (undefined4 *)((int)puVar8 + 0x180));
    func_0x0c4349c0((undefined4 *)((int)puVar8 + 0x30),0,0x10);
    uVar7 = unaff_r10[0x14];
    uVar6 = unaff_r10[0x15];
    iVar3 = func_0x0c4865d0(uVar7,uVar6,_FUN_0c3fe554,uRam0c3fe558);
    if (iVar3 == 0) {
      iVar3 = func_0x0c4865d0(unaff_r10[0xe],unaff_r10[0xf],0xd0000000,0x3fefff40);
      if (iVar3 == 0) {
        iVar3 = func_0x0c4865d0(unaff_r10[0x10],unaff_r10[0x11],0x90000000,0x3fe928d0);
        if (iVar3 == 0) {
          iVar3 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],0xa0000000,0x3fc2685d);
          if (iVar3 == 0) {
            *(undefined4 *)((int)puVar8 + 0x30) = 0x2f87ebfd;
            *(undefined4 *)((int)puVar8 + 0x34) = 0x3f8aaf1d;
            uVar6 = 0x8b41e050;
            uVar7 = 0x3fef9543;
          }
          else {
            *(undefined4 *)((int)puVar8 + 0x30) = 0x456c797e;
            *(undefined4 *)((int)puVar8 + 0x34) = 0x3fd270d0;
            uVar6 = 0xdd49c341;
            uVar7 = 0x3fe6c797;
          }
        }
        else {
          uVar7 = unaff_r10[0x12];
          uVar6 = unaff_r10[0x13];
          iVar3 = func_0x0c4865d0(uVar7,uVar6,0x40000000,0x3fd39afa);
          if (iVar3 == 0) {
            iVar3 = func_0x0c4865d0(uVar7,uVar6,0x30000000,0x3fe4eff2);
            if (iVar3 == 0) {
              *(undefined4 *)((int)puVar8 + 0x30) = 0x91224489;
              *(undefined4 *)((int)puVar8 + 0x34) = 0x3fb22448;
              uVar6 = 0xeddbb76f;
              uVar7 = 0x3fedbb76;
            }
            else {
              *(undefined4 *)((int)puVar8 + 0x30) = 0xae4c415d;
              *(undefined4 *)((int)puVar8 + 0x34) = 0x3fd72620;
              uVar6 = 0xa8d9df52;
              uVar7 = 0x3fe46cef;
            }
          }
          else {
            *(undefined4 *)((int)puVar8 + 0x30) = 0xbbbbbbbc;
            *(undefined4 *)((int)puVar8 + 0x34) = 0x3febbbbb;
            uVar6 = 0x11111111;
            uVar7 = 0x3fc11111;
          }
        }
      }
      else {
        iVar3 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0xe0000000,0x3fe42793);
        if (iVar3 == 0) {
          *(undefined4 *)((int)puVar8 + 0x30) = 0x40795ceb;
          *(undefined4 *)((int)puVar8 + 0x34) = 0x3fb5ceb2;
          uVar6 = 0xb7f0d463;
          uVar7 = 0x3fed4629;
        }
        else {
          iVar3 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0xd0000000,0x3fe5bd40);
          if (iVar3 == 0) {
            *(undefined4 *)((int)puVar8 + 0x30) = 0x364d9365;
            *(undefined4 *)((int)puVar8 + 0x34) = 0x3fd364d9;
            uVar6 = 0x64d9364e;
            uVar7 = 0x3fe64d93;
          }
          else {
            *(undefined4 *)((int)puVar8 + 0x30) = 0xc4d2f991;
            *(undefined4 *)((int)puVar8 + 0x34) = 0x3fe6ac61;
            uVar6 = 0x765a0cdd;
            uVar7 = 0x3fd2a73c;
          }
        }
      }
      goto LAB_0c3fdc40;
    }
    iVar3 = func_0x0c4865d0(unaff_r10[10],unaff_r10[0xb],0x80000000,0x3ff2f12d);
    if (iVar3 != 0) {
      iVar3 = func_0x0c4865d0(unaff_r10[4],unaff_r10[5],0x50000000,0x4034bde5);
      if (iVar3 == 0) {
        iVar3 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0xb0000000,0x3fe50182);
        if (iVar3 == 0) {
          *(undefined4 *)((int)puVar8 + 0x30) = 0x611a7b96;
          *(undefined4 *)((int)puVar8 + 0x34) = 0x3fd1a7b9;
          goto code_r0x0c3fea6c;
        }
        *(undefined4 *)((int)puVar8 + 0x30) = 0x1496fdf1;
        *(undefined4 *)((int)puVar8 + 0x34) = 0x3feb321a;
        uVar6 = 0xada4083c;
        uVar7 = 0x3fc33797;
      }
      else {
        *(undefined4 *)((int)puVar8 + 0x30) = 0xaa4724bd;
        *(undefined4 *)((int)puVar8 + 0x34) = 0x3fefc804;
        uVar6 = 0xdc6da188;
        uVar7 = 0x3f7bfdaa;
      }
      goto LAB_0c3fdc40;
    }
    iVar3 = func_0x0c4865d0(unaff_r10[6],unaff_r10[7],0xf0000000,0x406176eb);
    if (iVar3 != 0) {
      iVar3 = func_0x0c4865d0(uVar7,uVar6,0xd0000000,0x3fdc7056);
      if (iVar3 == 0) {
        iVar3 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0x60000000,0x3fdd82ff);
        if (iVar3 == 0) {
          *(undefined8 *)((int)puVar8 + 0x38) = unaff_d8;
          goto LAB_0c3fead4;
        }
        *(undefined4 *)((int)puVar8 + 0x30) = 0;
        *(undefined4 *)((int)puVar8 + 0x34) = 0x3fec0000;
        uVar6 = 0;
        uVar7 = 0x3fc00000;
      }
      else {
        *(undefined4 *)((int)puVar8 + 0x30) = 0xc4ec4ec5;
        *(undefined4 *)((int)puVar8 + 0x34) = 0x3fe4ec4e;
        uVar6 = 0x76276276;
        uVar7 = 0x3fd62762;
      }
      goto LAB_0c3fdc40;
    }
    *(undefined8 *)((int)puVar8 + 0x30) = unaff_d8;
  }
LAB_0c3fead4:
  func_0x0c4401fc(puVar8 + 0x30,puVar8 + 6,puVar8 + 0x32);
  iVar3 = func_0x0c4865d0(unaff_r10[4],unaff_r10[5],0x40000000,0x40428af0);
  if (iVar3 == 0) {
    uVar7 = unaff_r10[0x12];
    uVar6 = unaff_r10[0x13];
    iVar3 = func_0x0c4865d0(uVar7,uVar6,0xb0000000,0x3fd8e7bb);
    if (iVar3 == 0) {
      iVar3 = func_0x0c4865d0(unaff_r10[8],unaff_r10[9],0x40000000,0x404910f7);
      if (iVar3 == 0) {
        iVar3 = func_0x0c4865d0(uVar7,uVar6,0x30000000,0x3fea808b);
        if (iVar3 == 0) {
          uVar7 = 0x196df36e;
          uVar6 = 0x3f7125da;
          uVar4 = 0x4bcd2419;
          uVar5 = 0x3fefddb4;
        }
        else {
          iVar3 = func_0x0c4865d0(unaff_r10[0x10],unaff_r10[0x11],0x70000000,0x3fec6896);
          if (iVar3 == 0) {
            uVar7 = 0xc26e2d5e;
            uVar6 = 0x3fb6aefc;
            uVar4 = 0x67b23a54;
            uVar5 = 0x3fed2a20;
          }
          else {
            uVar7 = 0x20ae4c41;
            uVar6 = 0x3fd05726;
            uVar4 = 0xefa8d9df;
            uVar5 = 0x3fe7d46c;
          }
        }
      }
      else {
        iVar3 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xa0000000,0x3ff20b9f);
        if (iVar3 == 0) {
          uVar7 = 0x55555555;
          uVar6 = 0x3fb55555;
          uVar4 = 0x55555555;
          uVar5 = 0x3fed5555;
        }
        else {
          iVar3 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],0xf0000000,0x3fba1108);
          if (iVar3 == 0) {
            uVar7 = 0x11a7b961;
            uVar6 = 0x3fda7b96;
            uVar4 = 0xf72c234f;
            uVar5 = 0x3fe2c234;
          }
          else {
            uVar7 = 0xddddddde;
            uVar6 = 0x3feddddd;
            uVar4 = 0x11111111;
            uVar5 = 0x3fb11111;
          }
        }
      }
    }
    else {
      iVar3 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0x48000000,0x3ff02e9f);
      if (iVar3 == 0) {
        uVar7 = 0;
        uVar4 = 0;
        uVar6 = 0x3fc80000;
        uVar5 = 0x3fea0000;
      }
      else {
        uVar7 = 0x2d4766c0;
        uVar6 = 0x3feafe42;
        uVar4 = 0x4ae26502;
        uVar5 = 0x3fc406f7;
      }
    }
  }
  else {
    iVar3 = func_0x0c4865d0(unaff_r10[0x10],unaff_r10[0x11],0xe0000000,0x3fe4d03c);
    if (iVar3 == 0) {
      iVar3 = func_0x0c4865d0(unaff_r10[8],unaff_r10[9],0,0x403a35b3);
      if (iVar3 == 0) {
        iVar3 = func_0x0c4865d0(unaff_r10[0xe],unaff_r10[0xf],0,0x3fef506e);
        if (iVar3 == 0) {
          uVar7 = 0xcc48676f;
          uVar6 = 0x3fd219db;
          uVar4 = 0x19dbcc48;
          uVar5 = 0x3fe6f312;
        }
        else {
          uVar7 = 0x2e8ba2e9;
          uVar6 = 0x3fe2e8ba;
          uVar4 = 0xa2e8ba2f;
          uVar5 = 0x3fda2e8b;
        }
      }
      else {
        uVar7 = 0x61861862;
        uVar6 = 0x3fe98618;
        uVar4 = 0x79e79e7a;
        uVar5 = 0x3fc9e79e;
      }
    }
    else {
      iVar3 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0x30000000,0x3fe26657);
      if (iVar3 == 0) {
        iVar3 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0x60000000,0x3fd44c21);
        if (iVar3 == 0) {
          uVar7 = 0xb05b05b0;
          uVar6 = 0x3fe05b05;
          uVar4 = 0x9f49f49f;
          uVar5 = 0x3fdf49f4;
        }
        else {
          uVar7 = 0x606a63be;
          uVar6 = 0x3fea98ef;
          uVar4 = 0x7e56710a;
          uVar5 = 0x3fc59c42;
        }
      }
      else {
        iVar3 = func_0x0c4865d0(unaff_r10[10],unaff_r10[0xb],0xf0000000,0x3ff23951);
        if (iVar3 == 0) {
          uVar4 = 0;
          uVar5 = 0x3fe00000;
          uVar7 = uVar4;
          uVar6 = uVar5;
        }
        else {
          uVar4 = 0xcdf27e03;
          uVar5 = 0x3f87af52;
          uVar7 = 0xb4c83608;
          uVar6 = 0x3fefa142;
        }
      }
    }
  }
  *(undefined4 *)(puVar8 + 4) = uVar7;
  *(undefined4 *)((int)puVar8 + 0x24) = uVar6;
  *(undefined4 *)(puVar8 + 5) = uVar4;
  *(undefined4 *)((int)puVar8 + 0x2c) = uVar5;
  func_0x0c4401fc(puVar8 + 0x32,puVar8 + 4,puVar8 + 0x34);
  func_0x0c4349c0(puVar8 + 2,0);
  iVar3 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0,0x3fdf6f0a);
  if (iVar3 == 0) {
    uVar7 = unaff_r10[0x12];
    uVar6 = unaff_r10[0x13];
    iVar3 = func_0x0c4865d0(uVar7,uVar6,0x40000000,0x3fe40642);
    if (iVar3 != 0) {
      uVar7 = unaff_r10[0x14];
      uVar6 = unaff_r10[0x15];
      iVar3 = func_0x0c4865d0(unaff_r10[0x10],unaff_r10[0x11],0xe0000000,0x3fe0ffd3);
      if (iVar3 == 0) {
        iVar3 = func_0x0c4865d0(uVar7,uVar6,0x10000000,0x3fefdc1d);
        if (iVar3 == 0) {
          *(undefined4 *)(puVar8 + 2) = 0x63e7064;
          *(undefined4 *)((int)puVar8 + 0x14) = 0x3fc063e7;
          uVar7 = 0x3e7063e7;
          uVar6 = 0x3febe706;
        }
        else {
          iVar3 = func_0x0c4865d0(uVar7,uVar6,0x20000000,0x3fe2a189);
          if (iVar3 == 0) {
            *(undefined4 *)(puVar8 + 2) = 0x11dc4771;
            *(undefined4 *)((int)puVar8 + 0x14) = 0x3fddc477;
            uVar7 = 0x7711dc47;
            uVar6 = 0x3fe11dc4;
          }
          else {
            *(undefined4 *)(puVar8 + 2) = 0x12f684be;
            *(undefined4 *)((int)puVar8 + 0x14) = 0x3fe84bda;
            uVar7 = 0xb425ed09;
            uVar6 = 0x3fced097;
          }
        }
      }
      else {
        iVar3 = func_0x0c4865d0(uVar7,uVar6,0xc0000000,0x3fe2c9e1);
        if (iVar3 == 0) {
          *(undefined4 *)(puVar8 + 2) = 0x5f15f15f;
          *(undefined4 *)((int)puVar8 + 0x14) = 0x3fdf15f1;
          uVar7 = 0x50750750;
          uVar6 = 0x3fe07507;
        }
        else {
          *(undefined4 *)(puVar8 + 2) = 0xc7ce0c7d;
          *(undefined4 *)((int)puVar8 + 0x14) = 0x3fec7ce0;
          uVar7 = 0xc18f9c19;
          uVar6 = 0x3fbc18f9;
        }
      }
      goto LAB_0c3feba8;
    }
    iVar3 = func_0x0c4865d0(uVar7,uVar6,0xd0000000,0x3fedb677);
    if (iVar3 == 0) {
      *(undefined4 *)(puVar8 + 2) = 0xf2efd135;
      *(undefined4 *)((int)puVar8 + 0x14) = 0x3f78f4e2;
      uVar7 = 0x3a1a205e;
      uVar6 = 0x3fefce16;
      goto LAB_0c3feba8;
    }
    iVar3 = func_0x0c4865d0(unaff_r10[0xe],unaff_r10[0xf],0x50000000,0x3fdaf6ee);
    if (iVar3 == 0) {
      iVar3 = func_0x0c4865d0(unaff_r10[8],unaff_r10[9],0x30000000,0x40481e17);
      if (iVar3 == 0) {
        *(undefined4 *)(puVar8 + 2) = 0x485d5fb5;
        *(undefined4 *)((int)puVar8 + 0x14) = 0x3fb1e58b;
        uVar7 = 0x96f45409;
        uVar6 = 0x3fedc34e;
      }
      else {
        *(undefined4 *)(puVar8 + 2) = 0x5bb39504;
        *(undefined4 *)((int)puVar8 + 0x14) = 0x3fd8d5f8;
        uVar7 = 0xd226357e;
        uVar6 = 0x3fe39503;
      }
      goto LAB_0c3feba8;
    }
    puVar8[2] = unaff_d8;
  }
  else {
    uVar7 = unaff_r10[0xe];
    uVar6 = unaff_r10[0xf];
    iVar3 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0x10000000,0x3fd4ae74);
    if (iVar3 == 0) {
      iVar3 = func_0x0c4865d0(uVar7,uVar6,0xa0000000,0x3fe4a505);
      if (iVar3 == 0) {
        iVar3 = func_0x0c4865d0(unaff_r10[10],unaff_r10[0xb],0xb0000000,0x3feefb6e);
        if (iVar3 == 0) {
          *(undefined4 *)(puVar8 + 2) = 0xbed61bed;
          *(undefined4 *)((int)puVar8 + 0x14) = 0x3fcbed61;
          uVar7 = 0x904a7905;
          uVar6 = 0x3fe904a7;
        }
        else {
          iVar3 = func_0x0c4865d0(unaff_r10[6],unaff_r10[7],0,0x40439497);
          if (iVar3 == 0) {
            *(undefined4 *)(puVar8 + 2) = 0xae4c415d;
            *(undefined4 *)((int)puVar8 + 0x14) = 0x3fe72620;
            uVar7 = 0xa3677d47;
            uVar6 = 0x3fd1b3be;
          }
          else {
            *(undefined4 *)(puVar8 + 2) = 0x13b13b14;
            *(undefined4 *)((int)puVar8 + 0x14) = 0x3fb3b13b;
            uVar7 = 0x9d89d89e;
            uVar6 = 0x3fed89d8;
          }
        }
      }
      else {
        *(undefined4 *)(puVar8 + 2) = 0x78787878;
        *(undefined4 *)((int)puVar8 + 0x14) = 0x3fe87878;
        uVar7 = 0x1e1e1e1e;
        uVar6 = 0x3fce1e1e;
      }
    }
    else {
      iVar3 = func_0x0c4865d0(uVar7,uVar6,0xd0000000,0x3fe61dd7);
      if (iVar3 == 0) {
        *(undefined4 *)(puVar8 + 2) = 0xbf53896e;
        *(undefined4 *)((int)puVar8 + 0x14) = 0x3fe896e7;
        uVar7 = 0x2b1da46;
        uVar6 = 0x3fcda461;
      }
      else {
        *(undefined4 *)(puVar8 + 2) = 0x5651271a;
        *(undefined4 *)((int)puVar8 + 0x14) = 0x3fefa191;
        uVar7 = 0x6bb6398b;
        uVar6 = 0x3f879baa;
      }
    }
LAB_0c3feba8:
    *(undefined4 *)(puVar8 + 3) = uVar7;
    *(undefined4 *)((int)puVar8 + 0x1c) = uVar6;
  }
  func_0x0c4401fc(puVar8 + 0x34,puVar8 + 2,puVar8 + 0x36);
  func_0x0c4349c0(puVar8,0,0x10);
  iVar3 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0x60000000,0x3fdf5cc7);
  if (iVar3 == 0) {
    iVar3 = func_0x0c4865d0(unaff_r10[2],unaff_r10[3],0xb0000000,0x404c7f88);
    if (iVar3 == 0) {
      uVar7 = unaff_r10[0x12];
      uVar6 = unaff_r10[0x13];
      iVar3 = func_0x0c4865d0(uVar7,uVar6,0xf0000000,0x3fdfe538);
      if (iVar3 == 0) {
        iVar3 = func_0x0c4865d0(uVar7,uVar6,0x10000000,0x3fecf056);
        if (iVar3 == 0) {
          *(undefined4 *)puVar8 = 0x8504e49c;
          *(undefined4 *)((int)puVar8 + 4) = 0x3f75caa1;
          uVar7 = 0xbcf5f637;
          uVar6 = 0x3fefd46a;
        }
        else {
          iVar3 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],0x50000000,0x3ffc57c0);
          if (iVar3 == 0) {
            iVar3 = func_0x0c4865d0(uVar7,uVar6,0,0x3fe56f9b);
            if (iVar3 == 0) {
              *(undefined4 *)puVar8 = 0x92492492;
              *(undefined4 *)((int)puVar8 + 4) = 0x3fc24924;
              uVar7 = 0xdb6db6db;
              uVar6 = 0x3feb6db6;
            }
            else {
              *(undefined4 *)puVar8 = 0x3b13b13b;
              *(undefined4 *)((int)puVar8 + 4) = 0x3feb13b1;
              uVar7 = 0x13b13b14;
              uVar6 = 0x3fc3b13b;
            }
          }
          else {
            *(undefined4 *)puVar8 = 0x8e38e38e;
            *(undefined4 *)((int)puVar8 + 4) = 0x3fbe38e3;
            uVar7 = 0x8e38e38e;
            uVar6 = 0x3fec38e3;
          }
        }
      }
      else {
        iVar3 = func_0x0c4865d0(unaff_r10[6],unaff_r10[7],0x40000000,0x405ed85b);
        if (iVar3 == 0) {
          *(undefined4 *)puVar8 = 0xe5e0a72f;
          *(undefined4 *)((int)puVar8 + 4) = 0x3fecbc14;
          uVar7 = 0xd0fac688;
          uVar6 = 0x3fba1f58;
        }
        else {
          iVar3 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0x70000000,0x3fd4aacb);
          if (iVar3 != 0) goto LAB_0c3ff5a2;
          *(undefined4 *)puVar8 = 0xe9131abf;
          *(undefined4 *)((int)puVar8 + 4) = 0x3fd9ca81;
          uVar7 = 0xb7672a0;
          uVar6 = 0x3fe31abf;
        }
      }
    }
    else {
      iVar3 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xb0000000,0x3fe46ec9);
      if (iVar3 == 0) {
        *(undefined4 *)puVar8 = 0x6076b982;
        *(undefined4 *)((int)puVar8 + 4) = 0x3fc81dae;
        uVar7 = 0x67e251a0;
        uVar6 = 0x3fe9f894;
      }
      else {
        *(undefined4 *)puVar8 = 0x9b26c9b2;
        *(undefined4 *)((int)puVar8 + 4) = 0x3fe9b26c;
        uVar7 = 0x9364d936;
        uVar6 = 0x3fc9364d;
      }
    }
  }
  else {
    uVar7 = unaff_r10[0xe];
    uVar6 = unaff_r10[0xf];
    iVar3 = func_0x0c4865d0(uVar7,uVar6,0x50000000,0x3fde41f1);
    if (iVar3 == 0) {
      iVar3 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xd0000000,0x3ff18f13);
      if (iVar3 == 0) {
        iVar3 = func_0x0c4865d0(unaff_r10[2],unaff_r10[3],0x80000000,0x40436045);
        if (iVar3 == 0) {
          *(undefined4 *)puVar8 = 0x11111111;
          *(undefined4 *)((int)puVar8 + 4) = 0x3fb11111;
          uVar7 = 0xddddddde;
          uVar6 = 0x3feddddd;
        }
        else {
          iVar3 = func_0x0c4865d0(uVar7,uVar6,0x40000000,0x3ff30d6f);
          if (iVar3 == 0) {
LAB_0c3ff5a2:
            *puVar8 = unaff_d8;
            goto LAB_0c3ff5a6;
          }
          *(undefined4 *)puVar8 = 0x1c71c71c;
          *(undefined4 *)((int)puVar8 + 4) = 0x3fcc71c7;
          uVar7 = 0x38e38e39;
          uVar6 = 0x3fe8e38e;
        }
      }
      else {
        iVar3 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0xe0000000,0x3fd49871);
        if (iVar3 == 0) {
          *(undefined4 *)puVar8 = 0x82082082;
          *(undefined4 *)((int)puVar8 + 4) = 0x3fe20820;
          uVar7 = 0xfbefbefc;
          uVar6 = 0x3fdbefbe;
        }
        else {
          *(undefined4 *)puVar8 = 0xb5ad6b5b;
          *(undefined4 *)((int)puVar8 + 4) = 0x3feb5ad6;
          uVar7 = 0x294a5295;
          uVar6 = 0x3fc294a5;
        }
      }
    }
    else {
      *(undefined4 *)puVar8 = 0xae3eeab7;
      *(undefined4 *)((int)puVar8 + 4) = 0x3fefbaad;
      uVar7 = 0x70455252;
      uVar6 = 0x3f815494;
    }
  }
  *(undefined4 *)(puVar8 + 1) = uVar7;
  *(undefined4 *)((int)puVar8 + 0xc) = uVar6;
LAB_0c3ff5a6:
  func_0x0c4401fc(puVar8 + 0x36,puVar8,puVar8 + 0x38);
  uVar9 = func_0x0c4860d8(*(undefined4 *)(puVar8 + 0x39),*(undefined4 *)((int)puVar8 + 0x1cc),
                          0x11111111,0x3fb11111);
  uVar10 = func_0x0c4860d8(*(undefined4 *)(puVar8 + 0x38),*(undefined4 *)((int)puVar8 + 0x1c4),
                           0x11111111,0x3fb11111);
  unaff_r11[1] = uVar9;
  *unaff_r11 = uVar10;
  return;
}


