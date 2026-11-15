//  @ 0xc3fc7e8  (thumb)

void FUN_0c3fc7e8(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined8 param_5,
                 undefined4 param_6,undefined4 param_7,undefined8 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined8 param_15,undefined8 param_16,undefined4 param_17,
                 undefined4 param_18,undefined4 param_19,undefined4 param_20,undefined4 param_21,
                 undefined4 param_22,undefined4 param_23,undefined4 param_24,undefined4 param_25,
                 undefined4 param_26,undefined4 param_27,undefined4 param_28,undefined8 param_29,
                 undefined8 param_30,undefined8 param_31,undefined8 param_32,undefined8 param_33,
                 undefined8 param_34,undefined4 param_35,undefined4 param_36,undefined4 param_37,
                 undefined4 param_38,undefined8 param_39)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r5;
  undefined4 uVar4;
  undefined8 *unaff_r6;
  undefined4 uVar5;
  int unaff_r7;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *unaff_r10;
  undefined8 *unaff_r11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar9;
  undefined8 uVar10;
  int in_stack_000000c8;
  undefined4 in_stack_000000cc;
  undefined4 in_stack_000001c0;
  undefined4 in_stack_000001c4;
  undefined4 in_stack_000001c8;
  undefined4 in_stack_000001cc;
  
  iVar1 = *(int *)(param_3 + 0x2c);
  if (iVar1 != 0) {
    *(undefined4 **)(param_2 + 0x68) = unaff_r5;
    do {
      puVar3 = unaff_r5 + 2;
      uVar9 = FUN_0c3fc114(iVar1 + 0xb38,param_2,*unaff_r5,unaff_r5[1]);
      param_2 = (int)((ulonglong)uVar9 >> 0x20);
      *unaff_r6 = uVar9;
      unaff_r5 = puVar3;
      unaff_r6 = unaff_r6 + 4;
    } while (puVar3 != (undefined4 *)(iVar1 + 0x450));
    return;
  }
  *(int *)(unaff_r7 + -0x358) = param_3;
  *(undefined4 *)(unaff_r7 + -0x354) = param_4;
  *(undefined4 *)(unaff_r7 + -0x350) = unaff_r4;
  cRam00000007 = (char)unaff_r7 + -0x4c;
  in_stack_000000c8 = param_3;
  in_stack_000000cc = param_4;
  func_0x0c4401fc(&stack0x000000f0,&stack0x000000c0,&stack0x00000100);
  func_0x0c4349c0(&stack0x000000b0,0,0x10);
  uVar2 = unaff_r10[0x12];
  uVar4 = unaff_r10[0x13];
  iVar1 = func_0x0c4865d0(uVar2,uVar4,0xd0000000,0x3fda46be);
  if (iVar1 == 0) {
    iVar1 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0x30000000,0x3fe8dec3);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[2],unaff_r10[3],0xa0000000,0x40447db6);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[8],unaff_r10[9],0x80000000,0x404af848);
        if (iVar1 == 0) {
          param_39 = 0x3f85655956559565;
          uVar9 = param_39;
        }
        else {
          param_39 = 0x3fd1a7b9611a7b96;
          uVar9 = param_39;
        }
      }
      else {
        iVar1 = func_0x0c4865d0(unaff_r10[0xe],unaff_r10[0xf],0x40000000,0x3fe78f7e);
        uVar9 = unaff_d8;
        if (iVar1 == 0) {
          param_39 = 0x3fd2e8ba2e8ba2e9;
          uVar9 = param_39;
        }
      }
    }
    else {
      uVar2 = unaff_r10[6];
      uVar4 = unaff_r10[7];
      iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xa0000000,0x3ff11e0b);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(uVar2,uVar4,0xb0000000,0x4083861a);
        uVar9 = unaff_d8;
        if (iVar1 != 0) {
          iVar1 = func_0x0c4865d0(unaff_r10[4],unaff_r10[5],0x60000000,0x40370273);
          if (iVar1 == 0) {
            param_39 = 0x3fb05f417d05f418;
            uVar9 = param_39;
          }
          else {
            param_39 = 0x3fec000000000000;
            uVar9 = param_39;
          }
        }
      }
      else {
        iVar1 = func_0x0c4865d0(uVar2,uVar4,0,0x4042ba91);
        if (iVar1 == 0) {
          param_39 = 0x3fdbd81a98ef606a;
          uVar9 = param_39;
        }
        else {
          param_39 = 0x3fe684bda12f684c;
          uVar9 = param_39;
        }
      }
    }
  }
  else {
    iVar1 = func_0x0c4865d0(unaff_r10[10],unaff_r10[0xb],0x80000000,0x3fe5036f);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0x38000000,0x3ff00853);
      if (iVar1 == 0) {
        param_39 = 0x3fb2bb512bb512bb;
        uVar9 = param_39;
      }
      else {
        iVar1 = func_0x0c4865d0(uVar2,uVar4,0x30000000,0x3fd50ac1);
        if (iVar1 == 0) {
          param_39 = 0x3fe440cf6474a882;
          uVar9 = param_39;
        }
        else {
          param_39 = 0x3febd70a3d70a3d7;
          uVar9 = param_39;
        }
      }
    }
    else {
      iVar1 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],0x80000000,0x3fd0ceda);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(uVar2,uVar4,0,0x3fcc8257);
        if (iVar1 == 0) {
          param_39 = 0x3fe4115b1e5f7527;
          uVar9 = param_39;
        }
        else {
          param_39 = 0x3feed61bed61bed6;
          uVar9 = param_39;
        }
      }
      else {
        param_39 = 0x3fefa26dcb8e0df6;
        uVar9 = param_39;
      }
    }
  }
  param_39 = uVar9;
  func_0x0c4401fc(&stack0x00000100,&stack0x000000b0,&stack0x00000110);
  iVar1 = func_0x0c4865d0(unaff_r10[4],unaff_r10[5],0xd0000000,0x40429267);
  if (iVar1 == 0) {
    uVar2 = unaff_r10[0x10];
    uVar4 = unaff_r10[0x11];
    iVar1 = func_0x0c4865d0(uVar2,uVar4,0x38000000,0x3fe0077f);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(uVar2,uVar4,0,0x3fed6de5);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0,0x3fe7972f);
        if (iVar1 == 0) {
          param_35 = 0x550a7a53;
          param_36 = 0x3f81ef23;
          param_37 = 0x72abd617;
          param_38 = 0x3fefb843;
        }
        else {
          iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0x18000000,0x3ff02d31);
          if (iVar1 == 0) {
            param_35 = 0;
            param_37 = 0;
            param_36 = 0x3fb00000;
            param_38 = 0x3fee0000;
          }
          else {
            param_35 = 0;
            param_37 = 0;
            param_36 = 0x3fe10000;
            param_38 = 0x3fde0000;
          }
        }
      }
      else {
        iVar1 = func_0x0c4865d0(unaff_r10[6],unaff_r10[7],0,0x406b9d5c);
        if (iVar1 == 0) {
          iVar1 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],0x50000000,0x3fdc9a43);
          if (iVar1 != 0) goto LAB_0c3fd4a8;
          param_35 = 0x5ad6b5ad;
          param_36 = 0x3fe5ad6b;
          param_37 = 0x4a5294a5;
          param_38 = 0x3fd4a529;
        }
        else {
          iVar1 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0,0x3fe0b2cf);
          if (iVar1 == 0) {
            param_35 = 0x7ae83bc2;
            param_36 = 0x3fb0f9e3;
            param_37 = 0x90a2f888;
            param_38 = 0x3fede0c3;
          }
          else {
            param_35 = 0x11111111;
            param_36 = 0x3fe11111;
            param_37 = 0xddddddde;
            param_38 = 0x3fdddddd;
          }
        }
      }
    }
    else {
      iVar1 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0x50000000,0x3fe7f4b0);
      if (iVar1 == 0) {
LAB_0c3fd4a8:
        param_35 = 0;
        param_36 = 0;
        param_37 = 0;
        param_38 = 0x3ff00000;
      }
      else {
        iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0x20000000,0x3fefb020);
        if (iVar1 == 0) {
          param_35 = 0x92492492;
          param_36 = 0x3fd24924;
          param_37 = 0xb6db6db7;
          param_38 = 0x3fe6db6d;
        }
        else {
          param_35 = 0xdf6b0df7;
          param_36 = 0x3fedf6b0;
          param_37 = 0x4a7904a;
          param_38 = 0x3fb04a79;
        }
      }
    }
  }
  else {
    iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xc0000000,0x3fe2c292);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[10],unaff_r10[0xb],0x20000000,0x3fea4eaa);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[0xe],unaff_r10[0xf],0x60000000,0x3fef5bae);
        if (iVar1 == 0) {
          param_35 = 0xeb851eb8;
          param_36 = 0x3fceb851;
          param_37 = 0x851eb852;
          param_38 = 0x3fe851eb;
        }
        else {
          param_35 = 0x653594d6;
          param_36 = 0x3fe3594d;
          param_37 = 0x3594d653;
          param_38 = 0x3fd94d65;
        }
      }
      else {
        iVar1 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],0xb0000000,0x3fcb8f9a);
        if (iVar1 == 0) {
          param_35 = 0x1a41a41a;
          param_36 = 0x3fda41a4;
          param_37 = 0xf2df2df3;
          param_38 = 0x3fe2df2d;
        }
        else {
          param_35 = 0x86991279;
          param_36 = 0x3fe966ed;
          param_37 = 0xe59bb61a;
          param_38 = 0x3fca6449;
        }
      }
    }
    else {
      param_35 = 0x60a6f3e3;
      param_36 = 0x3fef7dd5;
      param_37 = 0xeb2183ab;
      param_38 = 0x3f904553;
    }
  }
  func_0x0c4401fc(&stack0x00000110,&param_35,&stack0x00000120);
  uVar2 = unaff_r10[0x12];
  uVar4 = unaff_r10[0x13];
  param_33 = unaff_d8;
  param_34 = unaff_d9;
  iVar1 = func_0x0c4865d0(uVar2,uVar4,0xa0000000,0x3fde45ed);
  if (iVar1 == 0) {
    iVar1 = func_0x0c4865d0(unaff_r10[4],unaff_r10[5],0x60000000,0x40425ea4);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(uVar2,uVar4,0xf0000000,0x3fe94d69);
      if (iVar1 == 0) {
        param_33 = 0x3f7b714c72798809;
        uVar2 = 0x671b0cf0;
        uVar4 = 0x3fefc91d;
      }
      else {
        iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0x10000000,0x3fe29c9e);
        if (iVar1 == 0) {
          param_33 = 0x3fc11d3c9ce15649;
          uVar2 = 0xd8c7aa6e;
          uVar4 = 0x3febb8b0;
        }
        else {
          iVar1 = func_0x0c4865d0(unaff_r10[0x10],unaff_r10[0x11],0x70000000,0x3fe4322f);
          if (iVar1 != 0) goto LAB_0c3fd558;
          param_33 = 0x3fd999999999999a;
          uVar2 = 0x33333333;
          uVar4 = 0x3fe33333;
        }
      }
    }
    else {
      iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0x80000000,0x3ff137d0);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[2],unaff_r10[3],0x50000000,0x405adb44);
        param_33 = unaff_d9;
        param_34 = unaff_d8;
        if (iVar1 == 0) goto LAB_0c3fd558;
        param_33 = 0x3fe3333333333333;
        uVar2 = 0x9999999a;
        uVar4 = 0x3fd99999;
      }
      else {
        iVar1 = func_0x0c4865d0(unaff_r10[10],unaff_r10[0xb],0xe0000000,0x3ff23293);
        if (iVar1 == 0) {
          param_33 = 0x3fd1745d1745d174;
          uVar2 = 0x745d1746;
          uVar4 = 0x3fe745d1;
        }
        else {
          param_33 = 0x3fecfb2b78c13522;
          uVar2 = 0x39f656f2;
          uVar4 = 0x3fb826a4;
        }
      }
    }
LAB_0c3fd2c4:
    param_34 = CONCAT44(uVar4,uVar2);
  }
  else {
    iVar1 = func_0x0c4865d0(unaff_r10[0xe],unaff_r10[0xf],0,0x3fe2afb9);
    if (iVar1 != 0) {
      iVar1 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],0x90000000,0x3fe1778d);
      if (iVar1 == 0) {
        param_33 = 0x3fd5555555555555;
        uVar2 = 0x55555555;
        uVar4 = 0x3fe55555;
      }
      else {
        iVar1 = func_0x0c4865d0(uVar2,uVar4,0x50000000,0x3fd46755);
        if (iVar1 == 0) {
          param_33 = 0x3fe9ab9ab9ab9aba;
          uVar2 = 0x19519519;
          uVar4 = 0x3fc95195;
        }
        else {
          param_33 = 0x3fefade9002d4a7b;
          uVar2 = 0xf4ad6121;
          uVar4 = 0x3f8485bf;
        }
      }
      goto LAB_0c3fd2c4;
    }
    iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0,0x3ff5febc);
    param_33 = unaff_d9;
    param_34 = unaff_d8;
    if (iVar1 != 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[10],unaff_r10[0xb],0xf0000000,0x3fe4891d);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[6],unaff_r10[7],0xf0000000,0x405c867f);
        if (iVar1 == 0) {
          param_33 = 0x3fed05f417d05f41;
          uVar2 = 0x417d05f4;
          uVar4 = 0x3fb7d05f;
        }
        else {
          param_33 = 0x3fdf07c1f07c1f08;
          uVar2 = 0x7c1f07c;
          uVar4 = 0x3fe07c1f;
        }
      }
      else {
        param_33 = 0x3feb000000000000;
        uVar2 = 0;
        uVar4 = 0x3fc40000;
      }
      goto LAB_0c3fd2c4;
    }
  }
LAB_0c3fd558:
  func_0x0c4401fc(&stack0x00000120,&stack0x00000090,&stack0x00000130);
  uVar2 = unaff_r10[0xc];
  uVar4 = unaff_r10[0xd];
  param_31 = unaff_d8;
  param_32 = unaff_d9;
  iVar1 = func_0x0c4865d0(uVar2,uVar4,0xe0000000,0x3fe1d3b3);
  if (iVar1 == 0) {
    uVar5 = unaff_r10[8];
    uVar6 = unaff_r10[9];
    iVar1 = func_0x0c4865d0(uVar5,uVar6,0x70000000,0x4048cbe6);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xb0000000,0x3fdd36e2);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[0x10],unaff_r10[0x11],0,0x3fe93d1c);
        if (iVar1 == 0) {
          param_31 = 0x3f8792212b93d722;
          uVar2 = 0x7b51b0a3;
          uVar4 = 0x3fefa1b7;
        }
        else {
          param_31 = 0x3fc3462d77993463;
          uVar2 = 0xa219b2e7;
          uVar4 = 0x3feb2e74;
        }
      }
      else {
        iVar1 = func_0x0c4865d0(uVar2,uVar4,0x70000000,0x3ff9ebda);
        if (iVar1 == 0) {
          param_31 = 0x3fd1745d1745d174;
          uVar2 = 0x745d1746;
          uVar4 = 0x3fe745d1;
        }
        else {
          param_31 = 0x3fee7063e7063e70;
          uVar2 = 0x8f9c18fa;
          uVar4 = 0x3fa8f9c1;
        }
      }
      goto LAB_0c3fd5a6;
    }
    iVar1 = func_0x0c4865d0(unaff_r10[0x10],unaff_r10[0x11],0x60000000,0x3fe6d1fb);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],0xf0000000,0x3fc198fe);
      if (iVar1 == 0) {
        param_31 = 0x3fd2380ef2eb71fc;
        uVar2 = 0x868a4702;
        uVar4 = 0x3fe6e3f8;
      }
      else {
        param_31 = 0x3fec3c3c3c3c3c3c;
        uVar2 = 0x1e1e1e1e;
        uVar4 = 0x3fbe1e1e;
      }
      goto LAB_0c3fd5a6;
    }
    iVar1 = func_0x0c4865d0(unaff_r10[2],unaff_r10[3],0x30000000,0x40540b9c);
    if (iVar1 != 0) {
      param_31 = 0x3fe948b0fcd6e9e0;
      uVar2 = 0xca4587e;
      uVar4 = 0x3fcadd3c;
      goto LAB_0c3fd5a6;
    }
    iVar1 = func_0x0c4865d0(uVar5,uVar6,0x70000000,0x40439dde);
    if (iVar1 != 0) {
      param_31 = unaff_d9;
      param_32 = unaff_d8;
    }
  }
  else {
    iVar1 = func_0x0c4865d0(unaff_r10[0xe],unaff_r10[0xf],0x10000000,0x3fe248b8);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[8],unaff_r10[9],0xa0000000,0x4048667a);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[10],unaff_r10[0xb],0xa0000000,0x3fef9c0b);
        if (iVar1 == 0) {
          iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0,0x3fea96bd);
          if (iVar1 == 0) {
            param_31 = 0x3fb3b13b13b13b14;
            uVar2 = 0x9d89d89e;
            uVar4 = 0x3fed89d8;
          }
          else {
            param_31 = 0x3fe5555555555555;
            uVar2 = 0x55555555;
            uVar4 = 0x3fd55555;
          }
        }
        else {
          param_31 = 0x3fe1e1e1e1e1e1e2;
          uVar2 = 0x3c3c3c3c;
          uVar4 = 0x3fdc3c3c;
        }
      }
      else {
        iVar1 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],0x10000000,0x3fd5ff90);
        if (iVar1 == 0) {
          param_31 = 0x3fd6969696969697;
          uVar2 = 0xb4b4b4b5;
          uVar4 = 0x3fe4b4b4;
        }
        else {
          param_31 = 0x3fe6ea4e1a08ad8f;
          uVar2 = 0xcbeea4e2;
          uVar4 = 0x3fd22b63;
        }
      }
    }
    else {
      param_31 = 0x3fef8e57f9716215;
      uVar2 = 0xa3a77aac;
      uVar4 = 0x3f8c6a01;
    }
LAB_0c3fd5a6:
    param_32 = CONCAT44(uVar4,uVar2);
  }
  func_0x0c4401fc(&stack0x00000130,&stack0x00000080,&stack0x00000140);
  uVar2 = unaff_r10[0x14];
  uVar4 = unaff_r10[0x15];
  param_29 = unaff_d8;
  param_30 = unaff_d9;
  iVar1 = func_0x0c4865d0(uVar2,uVar4,0x50000000,0x3fe2b9ce);
  if (iVar1 == 0) {
    uVar5 = unaff_r10[8];
    uVar6 = unaff_r10[9];
    iVar1 = func_0x0c4865d0(uVar5,uVar6,0xe0000000,0x404af5ef);
    if (iVar1 != 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0xd0000000,0x3fe48a81);
      if (iVar1 == 0) {
        param_29 = 0x3fd5555555555555;
        uVar2 = 0x55555555;
        uVar4 = 0x3fe55555;
      }
      else {
        iVar1 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0x50000000,0x3fd3b2d1);
        if (iVar1 == 0) {
          iVar1 = func_0x0c4865d0(unaff_r10[6],unaff_r10[7],0xe0000000,0x404c3118);
          if (iVar1 == 0) {
            param_29 = 0x3fe6db6db6db6db7;
            uVar2 = 0x92492492;
            uVar4 = 0x3fd24924;
          }
          else {
            iVar1 = func_0x0c4865d0(unaff_r10[10],unaff_r10[0xb],0xa0000000,0x3fe1ea5a);
            if (iVar1 == 0) {
              param_29 = 0x3fd4924924924925;
              uVar2 = 0x6db6db6e;
              uVar4 = 0x3fe5b6db;
            }
            else {
              param_29 = 0x3fee79e79e79e79e;
              uVar2 = 0x18618618;
              uVar4 = 0x3fa86186;
            }
          }
        }
        else {
          param_29 = 0x3fec47711dc47712;
          uVar2 = 0x11dc4771;
          uVar4 = 0x3fbdc477;
        }
      }
      goto LAB_0c3fdab4;
    }
    uVar7 = unaff_r10[0x12];
    uVar8 = unaff_r10[0x13];
    iVar1 = func_0x0c4865d0(uVar7,uVar8,0x50000000,0x3fe0fae9);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0,0x3fe7ce66);
      if (iVar1 == 0) {
        param_29 = 0x3f7f4760ef8ccd69;
        uVar2 = 0x3e20e665;
        uVar4 = 0x3fefc171;
      }
      else {
        iVar1 = func_0x0c4865d0(uVar2,uVar4,0x40000000,0x3ff073c0);
        if (iVar1 == 0) {
          param_29 = 0x3fbcbc14e5e0a72f;
          uVar2 = 0x6343eb1a;
          uVar4 = 0x3fec687d;
        }
        else {
          param_29 = 0x3fe2762762762762;
          uVar2 = 0x3b13b13b;
          uVar4 = 0x3fdb13b1;
        }
      }
      goto LAB_0c3fdab4;
    }
    iVar1 = func_0x0c4865d0(uVar7,uVar8,0x50000000,0x3fd6ee83);
    if (iVar1 != 0) {
      param_29 = 0x3fe745d1745d1746;
      uVar2 = 0x1745d174;
      uVar4 = 0x3fd1745d;
      goto LAB_0c3fdab4;
    }
    iVar1 = func_0x0c4865d0(uVar5,uVar6,0x58000000,0x4081926e);
    if (iVar1 != 0) {
      param_29 = 0x3fd0b21642c8590b;
      uVar2 = 0xde9bd37a;
      uVar4 = 0x3fe7a6f4;
      goto LAB_0c3fdab4;
    }
  }
  else {
    iVar1 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0xc0000000,0x3fe1cb02);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[0x10],unaff_r10[0x11],0x80000000,0x3feb1d41);
      if (iVar1 == 0) {
        param_29 = 0x3fa4141414141414;
        uVar2 = 0xbebebebf;
        uVar4 = 0x3feebebe;
      }
      else {
        param_29 = 0x3fe37a6f4de9bd38;
        uVar2 = 0x642c8591;
        uVar4 = 0x3fd90b21;
      }
    }
    else {
      iVar1 = func_0x0c4865d0(unaff_r10[4],unaff_r10[5],0x20000000,0x40353ff7);
      if (iVar1 == 0) {
        param_29 = 0x3feb04325c53ef37;
        uVar2 = 0x8eb04326;
        uVar4 = 0x3fc3ef36;
      }
      else {
        param_29 = 0x3fefb0b3f18355f8;
        uVar2 = 0x9f2a8200;
        uVar4 = 0x3f83d303;
      }
    }
LAB_0c3fdab4:
    param_30 = CONCAT44(uVar4,uVar2);
  }
  func_0x0c4401fc(&stack0x00000140,&stack0x00000070,&stack0x00000150);
  uVar2 = unaff_r10[0xc];
  uVar4 = unaff_r10[0xd];
  param_25 = 0;
  param_26 = 0;
  iVar1 = func_0x0c4865d0(uVar2,uVar4,0xd0000000,0x3fe1b7b5);
  if (iVar1 == 0) {
    iVar1 = func_0x0c4865d0(unaff_r10[2],unaff_r10[3],0x50000000,0x404e6176);
    if (iVar1 == 0) {
      uVar2 = unaff_r10[0x12];
      uVar4 = unaff_r10[0x13];
      iVar1 = func_0x0c4865d0(uVar2,uVar4,0xd0000000,0x3fda9616);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(uVar2,uVar4,0x10000000,0x3fecf056);
        if (iVar1 == 0) {
          param_25 = 0x452009e4;
          param_26 = 0x3f76407d;
          param_27 = 0x575bfec;
          param_28 = 0x3fefd37f;
        }
        else {
          param_25 = 0xd14ee4a1;
          param_26 = 0x3fc019c2;
          param_27 = 0x4bac46d8;
          param_28 = 0x3febf98f;
        }
      }
      else {
        param_25 = 0xe58469ee;
        param_26 = 0x3fe8469e;
        param_27 = 0x69ee5847;
        param_28 = 0x3fcee584;
      }
    }
    else {
      uVar5 = unaff_r10[0x14];
      uVar6 = unaff_r10[0x15];
      iVar1 = func_0x0c4865d0(uVar2,uVar4,0x90000000,0x3fed265b);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(uVar5,uVar6,0xa0000000,0x3fe09eab);
        if (iVar1 == 0) {
          param_25 = 0x11111111;
          param_26 = 0x3fa11111;
          param_27 = 0xeeeeeeef;
          param_28 = 0x3feeeeee;
        }
        else {
          param_25 = 0xae147ae1;
          param_26 = 0x3feae147;
          param_27 = 0x47ae147b;
          param_28 = 0x3fc47ae1;
        }
      }
      else {
        iVar1 = func_0x0c4865d0(uVar5,uVar6,0xf0000000,0x3ff219e7);
        if (iVar1 == 0) {
          param_25 = 0x745d1746;
          param_26 = 0x3fb745d1;
          param_27 = 0xd1745d17;
          param_28 = 0x3fed1745;
        }
        else {
          param_25 = 0xd1745d17;
          param_26 = 0x3fe51745;
          param_27 = 0x5d1745d1;
          param_28 = 0x3fd5d174;
        }
      }
    }
  }
  else {
    iVar1 = func_0x0c4865d0(unaff_r10[6],unaff_r10[7],0x70000000,0x403d2013);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[4],unaff_r10[5],0xd0000000,0x404290d1);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0x40000000,0x3ff0108d);
        if (iVar1 == 0) {
          param_27 = 0;
          param_28 = 0x3ff00000;
        }
        else {
          param_25 = 0xc6e043b4;
          param_26 = 0x3fe52832;
          param_27 = 0x723f7898;
          param_28 = 0x3fd5af9a;
        }
      }
      else {
        uVar5 = unaff_r10[0x10];
        uVar6 = unaff_r10[0x11];
        uVar2 = unaff_r10[0xe];
        uVar4 = unaff_r10[0xf];
        iVar1 = func_0x0c4865d0(uVar5,uVar6,0x90000000,0x3fe36e97);
        if (iVar1 == 0) {
          iVar1 = func_0x0c4865d0(uVar2,uVar4,0xb0000000,0x3feed7ae);
          if (iVar1 == 0) {
            param_25 = 0x1826a43a;
            param_26 = 0x3fcf656f;
            param_27 = 0x39f656f2;
            param_28 = 0x3fe826a4;
          }
          else {
            param_25 = 0xaf286bca;
            param_26 = 0x3fe6bca1;
            param_27 = 0xa1af286c;
            param_28 = 0x3fd286bc;
          }
        }
        else {
          iVar1 = func_0x0c4865d0(uVar2,uVar4,0,0x3fe2a8fc);
          if (iVar1 == 0) {
            iVar1 = func_0x0c4865d0(uVar5,uVar6,0,0x3fd70807);
            if (iVar1 == 0) {
              param_25 = 0xd2d2d2d3;
              param_26 = 0x3fe2d2d2;
              param_27 = 0x5a5a5a5a;
              param_28 = 0x3fda5a5a;
            }
            else {
              param_25 = 0x3e93e93f;
              param_26 = 0x3fee93e9;
              param_27 = 0x16c16c17;
              param_28 = 0x3fa6c16c;
            }
          }
          else {
            param_25 = 0x6986d6f6;
            param_26 = 0x3fef82ee;
            param_27 = 0x9e4a4271;
            param_28 = 0x3f8f4465;
          }
        }
      }
    }
    else {
      param_25 = 0x18dc14d7;
      param_26 = 0x3fef8df0;
      param_27 = 0xc8faca5a;
      param_28 = 0x3f8c83f9;
    }
  }
  func_0x0c4401fc(&stack0x00000150,&param_25,&stack0x00000160);
  param_21 = 0;
  param_22 = 0;
  iVar1 = func_0x0c4865d0(unaff_r10[0x10],unaff_r10[0x11],0x60000000,0x3fe486f9);
  if (iVar1 == 0) {
    uVar2 = unaff_r10[0x12];
    uVar4 = unaff_r10[0x13];
    iVar1 = func_0x0c4865d0(uVar2,uVar4,0xc0000000,0x3fe17a1c);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(uVar2,uVar4,0x90000000,0x3fec3e57);
      if (iVar1 == 0) {
        param_21 = 0x5cc97f56;
        param_22 = 0x3f7929a0;
        param_23 = 0xbf466d01;
        param_24 = 0x3fefcdac;
      }
      else {
        param_21 = 0x9e229c58;
        param_22 = 0x3fc27fb3;
        param_23 = 0x187758ea;
        param_24 = 0x3feb6013;
      }
    }
    else {
      uVar5 = unaff_r10[6];
      uVar6 = unaff_r10[7];
      uVar2 = unaff_r10[0x14];
      uVar4 = unaff_r10[0x15];
      iVar1 = func_0x0c4865d0(uVar5,uVar6,0x90000000,0x4058114e);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(uVar2,uVar4,0x98000000,0x3ff0503f);
        if (iVar1 == 0) {
LAB_0c3fe2b6:
          param_23 = 0;
          param_24 = 0x3ff00000;
        }
        else {
          param_21 = 0x294a5295;
          param_22 = 0x3fe294a5;
          param_23 = 0xad6b5ad7;
          param_24 = 0x3fdad6b5;
        }
      }
      else {
        iVar1 = func_0x0c4865d0(unaff_r10[8],unaff_r10[9],0x30000000,0x4036847d);
        if (iVar1 == 0) {
          iVar1 = func_0x0c4865d0(uVar2,uVar4,0x40000000,0x3feb1581);
          if (iVar1 == 0) {
            param_21 = 0xef7bdef8;
            param_22 = 0x3fcef7bd;
            param_23 = 0x84210842;
            param_24 = 0x3fe84210;
          }
          else {
            param_21 = 0x234f72c2;
            param_22 = 0x3fe4f72c;
            param_23 = 0xb9611a7c;
            param_24 = 0x3fd611a7;
          }
        }
        else {
          iVar1 = func_0x0c4865d0(uVar2,uVar4,0xa0000000,0x3fe3730d);
          if (iVar1 == 0) {
            iVar1 = func_0x0c4865d0(uVar5,uVar6,0x50000000,0x4041e1c3);
            if (iVar1 != 0) goto LAB_0c3fe2b6;
            param_21 = 0xc71c71c7;
            param_22 = 0x3fe71c71;
            param_23 = 0x71c71c72;
            param_24 = 0x3fd1c71c;
          }
          else {
            param_21 = 0xeb851eb8;
            param_22 = 0x3feeb851;
            param_23 = 0x47ae147b;
            param_24 = 0x3fa47ae1;
          }
        }
      }
    }
  }
  else {
    uVar2 = unaff_r10[8];
    uVar4 = unaff_r10[9];
    iVar1 = func_0x0c4865d0(uVar2,uVar4,0xa0000000,0x40410e5e);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xf0000000,0x3fdbcc6f);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0xe0000000,0x3fd5c135);
        if (iVar1 == 0) {
          param_21 = 0x6483ed27;
          param_22 = 0x3fd33d40;
          param_23 = 0xcdbe096c;
          param_24 = 0x3fe6615f;
        }
        else {
          param_21 = 0xa2e8ba2f;
          param_22 = 0x3fea2e8b;
          param_23 = 0x745d1746;
          param_24 = 0x3fc745d1;
        }
      }
      else {
        iVar1 = func_0x0c4865d0(uVar2,uVar4,0x80000000,0x40418b9e);
        if (iVar1 == 0) {
          param_21 = 0x4fa4fa50;
          param_22 = 0x3fefa4fa;
          param_23 = 0x16c16c17;
          param_24 = 0x3f86c16c;
        }
        else {
          param_21 = 0x9999999a;
          param_22 = 0x3fc99999;
          param_23 = 0x9999999a;
          param_24 = 0x3fe99999;
        }
      }
    }
    else {
      iVar1 = func_0x0c4865d0(uVar2,uVar4,0x10000000,0x40309ef8);
      if (iVar1 == 0) {
        param_21 = 0x6f798ed8;
        param_22 = 0x3fec49f1;
        param_23 = 0x8433893e;
        param_24 = 0x3fbdb074;
      }
      else {
        param_21 = 0x9ce8186e;
        param_22 = 0x3fefd0d2;
        param_23 = 0x8bf3c8d2;
        param_24 = 0x3f7796b1;
      }
    }
  }
  func_0x0c4401fc(&stack0x00000160,&param_21,&stack0x00000170);
  param_17 = 0;
  param_18 = 0;
  iVar1 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0x10000000,0x3fdbc929);
  if (iVar1 == 0) {
    iVar1 = func_0x0c4865d0(unaff_r10[8],unaff_r10[9],0x40000000,0x40482760);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[2],unaff_r10[3],0xf8000000,0x40402a77);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0xc0000000,0x3fdb93d6);
        if (iVar1 == 0) {
          param_17 = 0x3b692ac6;
          param_18 = 0x3f8a67a1;
          param_19 = 0x7b125b55;
          param_20 = 0x3fef9661;
        }
        else {
          param_17 = 0xb13b13b1;
          param_18 = 0x3fe13b13;
          param_19 = 0x9d89d89e;
          param_20 = 0x3fdd89d8;
        }
      }
      else {
        param_19 = 0;
        param_20 = 0x3fe00000;
        param_17 = 0;
        param_18 = 0x3fe00000;
      }
    }
    else {
      iVar1 = func_0x0c4865d0(unaff_r10[10],unaff_r10[0xb],0xa0000000,0x3fede270);
      if (iVar1 == 0) {
        param_17 = 0x1745d174;
        param_18 = 0x3fd1745d;
        param_19 = 0x745d1746;
        param_20 = 0x3fe745d1;
      }
      else {
        iVar1 = func_0x0c4865d0(unaff_r10[6],unaff_r10[7],0x40000000,0x403cc58b);
        if (iVar1 == 0) {
          param_17 = 0x40da740e;
          param_18 = 0x3fe40da7;
          param_19 = 0x7e4b17e5;
          param_20 = 0x3fd7e4b1;
        }
        else {
          param_17 = 0xcf3cf3cf;
          param_18 = 0x3fef3cf3;
          param_19 = 0x18618618;
          param_20 = 0x3f986186;
        }
      }
    }
  }
  else {
    iVar1 = func_0x0c4865d0(unaff_r10[10],unaff_r10[0xb],0x60000000,0x3fe08fd1);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[0xe],unaff_r10[0xf],0x50000000,0x3fdef0a7);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[0x10],unaff_r10[0x11],0xb0000000,0x3ff07937);
        if (iVar1 == 0) {
          param_17 = 0x50750750;
          param_18 = 0x3fd07507;
          param_19 = 0x57c57c58;
          param_20 = 0x3fe7c57c;
        }
        else {
          iVar1 = func_0x0c4865d0(unaff_r10[6],unaff_r10[7],0x30000000,0x4054f40a);
          if (iVar1 == 0) {
            param_17 = 0x368eb043;
            param_18 = 0x3fec53ef;
            param_19 = 0x4b8a7de7;
            param_20 = 0x3fbd6086;
          }
          else {
            iVar1 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],0x90000000,0x3fd6af6d);
            if (iVar1 == 0) {
              param_17 = 0x27627627;
              param_18 = 0x3fd76276;
              param_19 = 0xec4ec4ec;
              param_20 = 0x3fe44ec4;
            }
            else {
              iVar1 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0x30000000,0x3fc68f77);
              if (iVar1 == 0) {
                iVar1 = func_0x0c4865d0(unaff_r10[8],unaff_r10[9],0xd0000000,0x4046ed73);
                if (iVar1 == 0) {
                  param_17 = 0xdb6db6db;
                  param_18 = 0x3fdb6db6;
                  param_19 = 0x92492492;
                  param_20 = 0x3fe24924;
                }
                else {
                  param_17 = 0x350b8812;
                  param_18 = 0x3fe88127;
                  param_19 = 0x2bd1dfb6;
                  param_20 = 0x3fcdfb63;
                }
              }
              else {
                param_19 = 0;
                param_20 = 0x3ff00000;
              }
            }
          }
        }
      }
      else {
        iVar1 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0xf0000000,0x3fe21c95);
        if (iVar1 == 0) {
          param_17 = 0x33333333;
          param_18 = 0x3fd33333;
          param_19 = 0x66666666;
          param_20 = 0x3fe66666;
        }
        else {
          param_17 = 0xd1745d17;
          param_18 = 0x3fef1745;
          param_19 = 0xd1745d17;
          param_20 = 0x3f9d1745;
        }
      }
    }
    else {
      param_17 = 0x9c09fa46;
      param_18 = 0x3fef929d;
      param_19 = 0xfd816e96;
      param_20 = 0x3f8b5898;
    }
  }
  func_0x0c4401fc(&stack0x00000170,&param_17,&stack0x00000180);
  func_0x0c4349c0(&stack0x00000030,0,0x10);
  uVar2 = unaff_r10[0x14];
  uVar4 = unaff_r10[0x15];
  iVar1 = func_0x0c4865d0(uVar2,uVar4,0x70000000,0x3fe2a650);
  if (iVar1 == 0) {
    iVar1 = func_0x0c4865d0(unaff_r10[0xe],unaff_r10[0xf],0xd0000000,0x3fefff40);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[0x10],unaff_r10[0x11],0x90000000,0x3fe928d0);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],0xa0000000,0x3fc2685d);
        if (iVar1 == 0) {
          param_15 = 0x3f8aaf1d2f87ebfd;
          uVar4 = 0x8b41e050;
          uVar2 = 0x3fef9543;
        }
        else {
          param_15 = 0x3fd270d0456c797e;
          uVar4 = 0xdd49c341;
          uVar2 = 0x3fe6c797;
        }
      }
      else {
        uVar2 = unaff_r10[0x12];
        uVar4 = unaff_r10[0x13];
        iVar1 = func_0x0c4865d0(uVar2,uVar4,0x40000000,0x3fd39afa);
        if (iVar1 == 0) {
          iVar1 = func_0x0c4865d0(uVar2,uVar4,0x30000000,0x3fe4eff2);
          if (iVar1 == 0) {
            param_15 = 0x3fb2244891224489;
            uVar4 = 0xeddbb76f;
            uVar2 = 0x3fedbb76;
          }
          else {
            param_15 = 0x3fd72620ae4c415d;
            uVar4 = 0xa8d9df52;
            uVar2 = 0x3fe46cef;
          }
        }
        else {
          param_15 = 0x3febbbbbbbbbbbbc;
          uVar4 = 0x11111111;
          uVar2 = 0x3fc11111;
        }
      }
    }
    else {
      iVar1 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0xe0000000,0x3fe42793);
      if (iVar1 == 0) {
        param_15 = 0x3fb5ceb240795ceb;
        uVar4 = 0xb7f0d463;
        uVar2 = 0x3fed4629;
      }
      else {
        iVar1 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0xd0000000,0x3fe5bd40);
        if (iVar1 == 0) {
          param_15 = 0x3fd364d9364d9365;
          uVar4 = 0x64d9364e;
          uVar2 = 0x3fe64d93;
        }
        else {
          param_15 = 0x3fe6ac61c4d2f991;
          uVar4 = 0x765a0cdd;
          uVar2 = 0x3fd2a73c;
        }
      }
    }
  }
  else {
    iVar1 = func_0x0c4865d0(unaff_r10[10],unaff_r10[0xb],0x80000000,0x3ff2f12d);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[6],unaff_r10[7],0xf0000000,0x406176eb);
      uVar9 = unaff_d8;
      if (iVar1 == 0) goto LAB_0c3fead4;
      iVar1 = func_0x0c4865d0(uVar2,uVar4,0xd0000000,0x3fdc7056);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0x60000000,0x3fdd82ff);
        uVar9 = param_15;
        param_16 = unaff_d8;
        if (iVar1 == 0) goto LAB_0c3fead4;
        param_15 = 0x3fec000000000000;
        uVar4 = 0;
        uVar2 = 0x3fc00000;
      }
      else {
        param_15 = 0x3fe4ec4ec4ec4ec5;
        uVar4 = 0x76276276;
        uVar2 = 0x3fd62762;
      }
    }
    else {
      iVar1 = func_0x0c4865d0(unaff_r10[4],unaff_r10[5],0x50000000,0x4034bde5);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0xb0000000,0x3fe50182);
        if (iVar1 == 0) {
          param_15 = 0x3fd1a7b9611a7b96;
          uVar4 = 0x4f72c235;
          uVar2 = 0x3fe72c23;
        }
        else {
          param_15 = 0x3feb321a1496fdf1;
          uVar4 = 0xada4083c;
          uVar2 = 0x3fc33797;
        }
      }
      else {
        param_15 = 0x3fefc804aa4724bd;
        uVar4 = 0xdc6da188;
        uVar2 = 0x3f7bfdaa;
      }
    }
  }
  param_16 = CONCAT44(uVar2,uVar4);
  uVar9 = param_15;
LAB_0c3fead4:
  param_15 = uVar9;
  func_0x0c4401fc(&stack0x00000180,&stack0x00000030,&stack0x00000190);
  iVar1 = func_0x0c4865d0(unaff_r10[4],unaff_r10[5],0x40000000,0x40428af0);
  if (iVar1 == 0) {
    uVar2 = unaff_r10[0x12];
    uVar4 = unaff_r10[0x13];
    iVar1 = func_0x0c4865d0(uVar2,uVar4,0xb0000000,0x3fd8e7bb);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[8],unaff_r10[9],0x40000000,0x404910f7);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(uVar2,uVar4,0x30000000,0x3fea808b);
        if (iVar1 == 0) {
          param_11 = 0x196df36e;
          param_12 = 0x3f7125da;
          param_13 = 0x4bcd2419;
          param_14 = 0x3fefddb4;
        }
        else {
          iVar1 = func_0x0c4865d0(unaff_r10[0x10],unaff_r10[0x11],0x70000000,0x3fec6896);
          if (iVar1 == 0) {
            param_11 = 0xc26e2d5e;
            param_12 = 0x3fb6aefc;
            param_13 = 0x67b23a54;
            param_14 = 0x3fed2a20;
          }
          else {
            param_11 = 0x20ae4c41;
            param_12 = 0x3fd05726;
            param_13 = 0xefa8d9df;
            param_14 = 0x3fe7d46c;
          }
        }
      }
      else {
        iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xa0000000,0x3ff20b9f);
        if (iVar1 == 0) {
          param_11 = 0x55555555;
          param_12 = 0x3fb55555;
          param_13 = 0x55555555;
          param_14 = 0x3fed5555;
        }
        else {
          iVar1 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],0xf0000000,0x3fba1108);
          if (iVar1 == 0) {
            param_11 = 0x11a7b961;
            param_12 = 0x3fda7b96;
            param_13 = 0xf72c234f;
            param_14 = 0x3fe2c234;
          }
          else {
            param_11 = 0xddddddde;
            param_12 = 0x3feddddd;
            param_13 = 0x11111111;
            param_14 = 0x3fb11111;
          }
        }
      }
    }
    else {
      iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0x48000000,0x3ff02e9f);
      if (iVar1 == 0) {
        param_11 = 0;
        param_13 = 0;
        param_12 = 0x3fc80000;
        param_14 = 0x3fea0000;
      }
      else {
        param_11 = 0x2d4766c0;
        param_12 = 0x3feafe42;
        param_13 = 0x4ae26502;
        param_14 = 0x3fc406f7;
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
          param_11 = 0xcc48676f;
          param_12 = 0x3fd219db;
          param_13 = 0x19dbcc48;
          param_14 = 0x3fe6f312;
        }
        else {
          param_11 = 0x2e8ba2e9;
          param_12 = 0x3fe2e8ba;
          param_13 = 0xa2e8ba2f;
          param_14 = 0x3fda2e8b;
        }
      }
      else {
        param_11 = 0x61861862;
        param_12 = 0x3fe98618;
        param_13 = 0x79e79e7a;
        param_14 = 0x3fc9e79e;
      }
    }
    else {
      iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0x30000000,0x3fe26657);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0x60000000,0x3fd44c21);
        if (iVar1 == 0) {
          param_11 = 0xb05b05b0;
          param_12 = 0x3fe05b05;
          param_13 = 0x9f49f49f;
          param_14 = 0x3fdf49f4;
        }
        else {
          param_11 = 0x606a63be;
          param_12 = 0x3fea98ef;
          param_13 = 0x7e56710a;
          param_14 = 0x3fc59c42;
        }
      }
      else {
        iVar1 = func_0x0c4865d0(unaff_r10[10],unaff_r10[0xb],0xf0000000,0x3ff23951);
        if (iVar1 == 0) {
          param_13 = 0;
          param_14 = 0x3fe00000;
          param_11 = param_13;
          param_12 = param_14;
        }
        else {
          param_13 = 0xcdf27e03;
          param_14 = 0x3f87af52;
          param_11 = 0xb4c83608;
          param_12 = 0x3fefa142;
        }
      }
    }
  }
  func_0x0c4401fc(&stack0x00000190,&param_11,&stack0x000001a0);
  func_0x0c4349c0(&stack0x00000010,0);
  iVar1 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0,0x3fdf6f0a);
  if (iVar1 == 0) {
    uVar2 = unaff_r10[0x12];
    uVar4 = unaff_r10[0x13];
    iVar1 = func_0x0c4865d0(uVar2,uVar4,0x40000000,0x3fe40642);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(uVar2,uVar4,0xd0000000,0x3fedb677);
      if (iVar1 == 0) {
        param_8 = 0x3f78f4e2f2efd135;
        uVar9 = param_8;
      }
      else {
        iVar1 = func_0x0c4865d0(unaff_r10[0xe],unaff_r10[0xf],0x50000000,0x3fdaf6ee);
        uVar9 = unaff_d8;
        if (iVar1 == 0) {
          iVar1 = func_0x0c4865d0(unaff_r10[8],unaff_r10[9],0x30000000,0x40481e17);
          if (iVar1 == 0) {
            param_8 = 0x3fb1e58b485d5fb5;
            uVar9 = param_8;
          }
          else {
            param_8 = 0x3fd8d5f85bb39504;
            uVar9 = param_8;
          }
        }
      }
    }
    else {
      uVar2 = unaff_r10[0x14];
      uVar4 = unaff_r10[0x15];
      iVar1 = func_0x0c4865d0(unaff_r10[0x10],unaff_r10[0x11],0xe0000000,0x3fe0ffd3);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(uVar2,uVar4,0x10000000,0x3fefdc1d);
        if (iVar1 == 0) {
          param_8 = 0x3fc063e7063e7064;
          uVar9 = param_8;
        }
        else {
          iVar1 = func_0x0c4865d0(uVar2,uVar4,0x20000000,0x3fe2a189);
          if (iVar1 == 0) {
            param_8 = 0x3fddc47711dc4771;
            uVar9 = param_8;
          }
          else {
            param_8 = 0x3fe84bda12f684be;
            uVar9 = param_8;
          }
        }
      }
      else {
        iVar1 = func_0x0c4865d0(uVar2,uVar4,0xc0000000,0x3fe2c9e1);
        if (iVar1 == 0) {
          param_8 = 0x3fdf15f15f15f15f;
          uVar9 = param_8;
        }
        else {
          param_8 = 0x3fec7ce0c7ce0c7d;
          uVar9 = param_8;
        }
      }
    }
  }
  else {
    uVar2 = unaff_r10[0xe];
    uVar4 = unaff_r10[0xf];
    iVar1 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0x10000000,0x3fd4ae74);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(uVar2,uVar4,0xa0000000,0x3fe4a505);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[10],unaff_r10[0xb],0xb0000000,0x3feefb6e);
        if (iVar1 == 0) {
          param_8 = 0x3fcbed61bed61bed;
          uVar9 = param_8;
        }
        else {
          iVar1 = func_0x0c4865d0(unaff_r10[6],unaff_r10[7],0,0x40439497);
          if (iVar1 == 0) {
            param_8 = 0x3fe72620ae4c415d;
            uVar9 = param_8;
          }
          else {
            param_8 = 0x3fb3b13b13b13b14;
            uVar9 = param_8;
          }
        }
      }
      else {
        param_8 = 0x3fe8787878787878;
        uVar9 = param_8;
      }
    }
    else {
      iVar1 = func_0x0c4865d0(uVar2,uVar4,0xd0000000,0x3fe61dd7);
      if (iVar1 == 0) {
        param_8 = 0x3fe896e7bf53896e;
        uVar9 = param_8;
      }
      else {
        param_8 = 0x3fefa1915651271a;
        uVar9 = param_8;
      }
    }
  }
  param_8 = uVar9;
  func_0x0c4401fc(&stack0x000001a0,&stack0x00000010,&stack0x000001b0);
  func_0x0c4349c0(&stack0x00000000,0,0x10);
  iVar1 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0x60000000,0x3fdf5cc7);
  if (iVar1 == 0) {
    iVar1 = func_0x0c4865d0(unaff_r10[2],unaff_r10[3],0xb0000000,0x404c7f88);
    if (iVar1 == 0) {
      uVar2 = unaff_r10[0x12];
      uVar4 = unaff_r10[0x13];
      iVar1 = func_0x0c4865d0(uVar2,uVar4,0xf0000000,0x3fdfe538);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(uVar2,uVar4,0x10000000,0x3fecf056);
        if (iVar1 == 0) {
          param_5 = 0x3f75caa18504e49c;
        }
        else {
          iVar1 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],0x50000000,0x3ffc57c0);
          if (iVar1 == 0) {
            iVar1 = func_0x0c4865d0(uVar2,uVar4,0,0x3fe56f9b);
            if (iVar1 == 0) {
              param_5 = 0x3fc2492492492492;
            }
            else {
              param_5 = 0x3feb13b13b13b13b;
            }
          }
          else {
            param_5 = 0x3fbe38e38e38e38e;
          }
        }
      }
      else {
        iVar1 = func_0x0c4865d0(unaff_r10[6],unaff_r10[7],0x40000000,0x405ed85b);
        if (iVar1 == 0) {
          param_5 = 0x3fecbc14e5e0a72f;
        }
        else {
          iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0x70000000,0x3fd4aacb);
          param_5 = unaff_d8;
          if (iVar1 == 0) {
            param_5 = 0x3fd9ca81e9131abf;
          }
        }
      }
    }
    else {
      iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xb0000000,0x3fe46ec9);
      if (iVar1 == 0) {
        param_5 = 0x3fc81dae6076b982;
      }
      else {
        param_5 = 0x3fe9b26c9b26c9b2;
      }
    }
  }
  else {
    uVar2 = unaff_r10[0xe];
    uVar4 = unaff_r10[0xf];
    iVar1 = func_0x0c4865d0(uVar2,uVar4,0x50000000,0x3fde41f1);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xd0000000,0x3ff18f13);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[2],unaff_r10[3],0x80000000,0x40436045);
        if (iVar1 == 0) {
          param_5 = 0x3fb1111111111111;
        }
        else {
          iVar1 = func_0x0c4865d0(uVar2,uVar4,0x40000000,0x3ff30d6f);
          param_5 = unaff_d8;
          if (iVar1 != 0) {
            param_5 = 0x3fcc71c71c71c71c;
          }
        }
      }
      else {
        iVar1 = func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0xe0000000,0x3fd49871);
        if (iVar1 == 0) {
          param_5 = 0x3fe2082082082082;
        }
        else {
          param_5 = 0x3feb5ad6b5ad6b5b;
        }
      }
    }
    else {
      param_5 = 0x3fefbaadae3eeab7;
    }
  }
  func_0x0c4401fc(&stack0x000001b0,&stack0x00000000,&stack0x000001c0);
  uVar9 = func_0x0c4860d8(in_stack_000001c8,in_stack_000001cc,0x11111111,0x3fb11111);
  uVar10 = func_0x0c4860d8(in_stack_000001c0,in_stack_000001c4,0x11111111,0x3fb11111);
  unaff_r11[1] = uVar9;
  *unaff_r11 = uVar10;
  return;
}


