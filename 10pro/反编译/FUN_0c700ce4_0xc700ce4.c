// FUN_0c700ce4 @ 0xc700ce4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c700ce4(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint in_r3;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  uint *unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint *unaff_r11;
  bool bVar7;
  undefined8 unaff_d8;
  uint in_stack_00000000;
  uint in_stack_00000004;
  uint in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  uint in_stack_00000014;
  uint in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  undefined4 in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  int *in_stack_00000034;
  uint in_stack_00000038;
  uint in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  uint in_stack_00000048;
  int *in_stack_0000004c;
  uint in_stack_00000050;
  uint in_stack_00000054;
  int *in_stack_00000058;
  int in_stack_0000005c;
  uint in_stack_00000060;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  
code_r0x0c700ce4:
  *unaff_r5 = in_r3;
  *(uint *)(in_stack_0000001c + -4) = unaff_r6;
  in_stack_0000001c = in_stack_0000001c + -4;
LAB_0c700cf0:
  uVar3 = 0xabc342c0;
LAB_0c700b54:
  uVar5 = uVar3;
  if (uVar5 == 0x76e7ed12) goto LAB_0c700cf0;
  iVar2 = (int)((ulonglong)unaff_d8 >> 0x20);
  uVar3 = uVar5;
  if (uVar5 < 0x76e7ed13) {
    if (uVar5 == 0x466dac51) {
      in_stack_00000008 = in_stack_00000000;
      in_stack_00000004 = in_stack_00000030;
      uVar3 = 0xcda3e394;
      goto LAB_0c700b54;
    }
    if (uVar5 < 0x466dac52) {
      if (uVar5 == 0x1e17e7aa) {
        in_stack_00000008 = in_stack_00000008 - 1;
        uVar3 = 0x6e0e4ccd;
        goto LAB_0c700b54;
      }
      if (0x1e17e7aa < uVar5) {
        if (uVar5 != 0x2aad294d) {
          if (uVar5 < 0x2aad294e) {
            if (uVar5 != 0x2735e706) {
              if (0x2735e706 < uVar5) {
                if (uVar5 != 0x27b2090d) {
                  uVar4 = 0x27bb8fcb;
                  goto LAB_0c700c84;
                }
                FUN_0c7006c0();
                uVar3 = 0x471cd294;
                goto LAB_0c70151c;
              }
              if (uVar5 == 0x1ecf4375) {
                in_stack_00000034[3] =
                     *(uint *)(in_stack_00000044 + 0xc) ^ *(uint *)(in_stack_0000005c + 0xc);
                in_stack_00000034[1] = in_stack_00000020;
                in_stack_0000001c = *in_stack_00000034 + in_stack_00000020 * 4;
                iVar2 = FUN_0c70266c(unaff_r9,unaff_r4 + 1);
                uVar3 = 0x552458b1;
                uVar5 = 0xcc53153a;
                goto LAB_0c7011a0;
              }
              uVar4 = 0x1f910a2d;
LAB_0c700c6a:
              if (uVar5 == uVar4) {
                uVar3 = 0x869584ad;
              }
              goto LAB_0c700b54;
            }
            uVar1 = FUN_0c7008f0(unaff_r8);
            unaff_r8[3] = 0;
            unaff_d8 = CONCAT44(iVar2,uVar1);
            iVar2 = FUN_0c6fed48(unaff_r7,in_stack_00000044,uVar1);
            uVar3 = 0xe5ee5856;
            uVar5 = 0xc4661c64;
            goto LAB_0c7011a0;
          }
          if (uVar5 == 0x36486f93) {
            uVar3 = in_stack_00000004;
            if (in_stack_0000002c <= in_stack_00000004) {
              uVar3 = 0;
            }
            in_stack_00000068._1_1_ = (byte)uVar3;
            uVar3 = 0xf446a875;
            if (in_stack_0000002c > in_stack_00000004) {
              in_stack_00000068._1_1_ = 1;
            }
            goto LAB_0c700b54;
          }
          if (uVar5 < 0x36486f94) {
            if (uVar5 == 0x2e1e7409) {
              uVar3 = 0x68bbe9d1;
              bVar7 = (in_stack_00000068._2_1_ & 1) == 0;
              uVar5 = 0xd5efbb67;
              goto LAB_0c7012b4;
            }
            if (uVar5 == 0x330f0a92) {
              in_stack_00000038 = *unaff_r5;
              uVar3 = 0x7a8b2ca;
              in_stack_0000003c = unaff_r5[-1];
              goto LAB_0c701380;
            }
            goto LAB_0c700b54;
          }
          if (uVar5 != 0x36d9dc90) {
            if (uVar5 == 0x3f858561) {
              in_stack_00000014 = FUN_0c705884(unaff_r11,unaff_r11,*unaff_r9,unaff_r4);
              in_r3 = *unaff_r5 + in_stack_00000014;
              goto code_r0x0c700ce4;
            }
            goto LAB_0c700b54;
          }
          in_stack_00000000 = in_stack_00000000 + 0x10000;
        }
        uVar3 = 0xc507c33a;
        goto LAB_0c700b54;
      }
      if (uVar5 == 0x91c817c) {
        uVar3 = 0x940098c8;
        goto LAB_0c700b54;
      }
      if (uVar5 < 0x91c817d) {
        if (uVar5 == 0x338dbce) {
          FUN_0c7006c0();
          uVar3 = 0x27b2090d;
LAB_0c70151c:
          in_stack_00000024 = 0;
        }
        else if (uVar5 < 0x338dbcf) {
          if (uVar5 == 0xb34e03) {
            FUN_0c7006c0();
            uVar3 = 0x12362032;
            goto LAB_0c70150c;
          }
          if (uVar5 == 0x30ad51d) {
            in_stack_00000000 = in_stack_00000000 + 1;
            uVar3 = 0x7334d774;
          }
        }
        else if (uVar5 == 0x7a8b2ca) {
          in_stack_00000038 = *unaff_r5;
          uVar3 = 0x2e1e7409;
          in_stack_0000003c = unaff_r5[-1];
          in_stack_00000068._2_1_ = in_stack_00000028 == in_stack_00000038;
LAB_0c701380:
          in_stack_00000018 = 0;
        }
        else if (uVar5 == 0x8701f49) {
LAB_0c700c1c:
          uVar3 = 0x36486f93;
        }
        goto LAB_0c700b54;
      }
      if (uVar5 == 0x12362032) goto LAB_0c700bc2;
      if (uVar5 < 0x12362033) {
        if (uVar5 == 0xd8e0f4e) goto LAB_0c700bf2;
        uVar4 = 0xfdf8e46;
      }
      else {
        if (uVar5 == 0x163a899e) {
          in_stack_00000050 = 0;
          goto LAB_0c700bb8;
        }
        uVar4 = 0x197ea61b;
      }
    }
    else {
      if (uVar5 == _FUN_0c700ea8) {
        uVar3 = 0x163a899e;
        goto LAB_0c700b54;
      }
      if (_FUN_0c700ea8 <= uVar5 && uVar5 != _FUN_0c700ea8) {
        if (uVar5 == 0x6e0e4ccd) {
          in_stack_00000004 = in_stack_00000004 - in_stack_0000002c;
LAB_0c7010b2:
          uVar3 = 0x5ef886b6;
          goto LAB_0c700b54;
        }
        if (0x6e0e4ccd < uVar5) {
          uVar3 = 0x466dac51;
          if (uVar5 != 0x7334d774) {
            if (uVar5 < 0x7334d775) {
              if (uVar5 == 0x7210d578) {
                uVar3 = 0x88ead291;
                if (in_stack_00000004 <= in_stack_00000060) {
                  uVar3 = 0xd8e0f4e;
                }
              }
              else {
                uVar3 = uVar5;
                if (uVar5 == 0x7313071b) {
                  in_stack_0000000c = in_stack_0000000c + 1;
                  uVar3 = 0x859be6fe;
                }
              }
            }
            else {
              uVar3 = uVar5;
              if (uVar5 == 0x75582199) {
LAB_0c700f1a:
                uVar3 = 0xfc7288e3;
              }
            }
          }
          goto LAB_0c700b54;
        }
        if (uVar5 == 0x5ef886b6) {
          uVar3 = 0x4f6d84cd;
          if (in_stack_00000008 < in_stack_00000018) {
            uVar3 = 0xd8e0f4e;
          }
          goto LAB_0c700b54;
        }
        if (0x5ef886b6 < uVar5) {
          if (uVar5 == 0x68bbe9d1) {
            uVar3 = 0xeace7125;
            if (unaff_r11 == unaff_r5) {
              uVar3 = 0xad835650;
            }
          }
          else if (uVar5 == 0x6de3f291) {
            uVar3 = 0x27b2090d;
          }
          goto LAB_0c700b54;
        }
        if (uVar5 != 0x5aad97f6) {
          uVar4 = 0x5dc00aed;
          goto LAB_0c700c6a;
        }
        iVar2 = FUN_0c70276c(unaff_r8,in_stack_0000005c);
        uVar3 = 0x2735e706;
        uVar5 = 0x93864116;
LAB_0c7011a0:
        if (iVar2 == 0) {
          uVar3 = uVar5;
        }
        goto LAB_0c700b54;
      }
      if (uVar5 == 0x4fb9a614) {
        uVar1 = FUN_0c704e40(*unaff_r9,*unaff_r8,unaff_r4,unaff_r6);
        unaff_r11 = unaff_r11 + -1;
        *(undefined4 *)(*unaff_r9 + unaff_r4 * 4) = uVar1;
        iVar2 = FUN_0c705ab0(unaff_r11,unaff_r11,*unaff_r9,unaff_r4 + 1);
        in_stack_00000014 = -iVar2;
        unaff_r6 = unaff_r6 - iVar2;
        in_stack_0000000c = 0;
        uVar3 = 0x859be6fe;
        goto LAB_0c700b54;
      }
      if (uVar5 < 0x4fb9a615) {
        uVar3 = 0x4fb9a614;
        if (uVar5 != 0x4c0bb83e) {
          if (uVar5 < 0x4c0bb83f) {
            if (uVar5 == 0x471cd294) {
LAB_0c700bc2:
              uVar3 = 0x58393b61;
            }
            else {
              uVar3 = uVar5;
              if (uVar5 == 0x49791008) {
                in_stack_0000006c = in_stack_00000024;
                uVar3 = 0xe9f0b910;
              }
            }
          }
          else if (uVar5 == 0x4c9e8896) {
            in_stack_00000008 = in_stack_00000000;
            in_stack_00000004 = in_stack_00000030;
            uVar3 = 0x466dac51;
          }
          else {
            uVar3 = uVar5;
            if ((uVar5 == 0x4f6d84cd) &&
               (uVar3 = 0x88ead291, in_stack_00000008 == in_stack_00000018)) {
              uVar3 = 0x7210d578;
            }
          }
        }
        goto LAB_0c700b54;
      }
      if (uVar5 == 0x58393b61) {
LAB_0c700c0a:
        uVar3 = 0x49791008;
        goto LAB_0c700b54;
      }
      if (uVar5 < 0x58393b62) {
        if (uVar5 == 0x552458b1) {
          in_stack_00000040 = 0;
          uVar3 = 0xaaf052c1;
        }
        else if (uVar5 == 0x573c99e3) {
          unaff_r9 = (int *)FUN_0c700818();
          unaff_r7 = (int *)FUN_0c700818();
          unaff_r8 = (int *)FUN_0c700818();
          in_stack_00000034 = in_stack_0000004c;
          uVar3 = 0x5aad97f6;
          if (unaff_r8 == (int *)0x0) {
            uVar3 = 0x1f910a2d;
          }
        }
        goto LAB_0c700b54;
      }
      if (uVar5 == 0x585ea872) {
        iVar2 = FUN_0c70266c(unaff_r7,unaff_r4 + 1);
        if (iVar2 == 0) {
          uVar3 = 0xfdf8e46;
        }
        else {
          uVar3 = 0xcffd6d82;
        }
        goto LAB_0c700b54;
      }
      uVar4 = 0x58bb133a;
    }
  }
  else {
    if (uVar5 == 0xc507c33a) {
      in_stack_00000000 = in_stack_00000000 + 0x10000;
      uVar3 = 0xc3dc13c2;
      goto LAB_0c700b54;
    }
    if (0xc507c33a < uVar5) {
      if (uVar5 != 0xdb6b2c95) {
        if (uVar5 < 0xdb6b2c96) {
          if (uVar5 == 0xcea037d6) {
            *(uint *)(*unaff_r9 + in_stack_0000000c * 4) =
                 *(uint *)(*unaff_r8 + in_stack_0000000c * 4) & in_stack_00000014;
            uVar3 = 0xc8fe3f49;
          }
          else if (uVar5 < 0xcea037d7) {
            if (uVar5 == 0xc8fe3f49) {
              uVar3 = 0x7313071b;
            }
            else if (uVar5 < 0xc8fe3f4a) {
              if (uVar5 == 0xc555ab21) {
                in_stack_0000004c = in_stack_00000058;
                goto LAB_0c700bfe;
              }
              if (uVar5 == 0xc8698a3b) {
                uVar3 = 0x7a8b2ca;
              }
            }
            else {
              if (uVar5 == 0xcc53153a) goto LAB_0c700c34;
              if (uVar5 == 0xcda3e394) goto LAB_0c7010b2;
            }
          }
          else {
            if (uVar5 == 0xd51c7664) {
              unaff_r6 = FUN_0c67e7f8(in_stack_0000003c,in_stack_00000038,in_stack_00000028,0);
              in_stack_00000018 = in_stack_0000003c - in_stack_00000028 * unaff_r6;
              in_stack_00000004 = in_stack_0000002c & 0xffff;
              in_stack_00000030 = (unaff_r6 & 0xffff) * in_stack_00000004;
              in_stack_00000008 = in_stack_0000002c >> 0x10;
              in_stack_00000000 = (unaff_r6 >> 0x10) * in_stack_00000008;
              uVar3 = 0x86e58b48;
              in_stack_00000048 = in_stack_00000004 * (unaff_r6 >> 0x10);
              uVar5 = in_stack_00000008 * (unaff_r6 & 0xffff);
              bVar7 = CARRY4(in_stack_00000048,uVar5);
              in_stack_00000048 = in_stack_00000048 + uVar5;
              in_stack_00000060 = in_stack_00000054;
              uVar5 = 0x2aad294d;
              goto LAB_0c7013f2;
            }
            if (uVar5 < 0xd51c7665) {
              if (uVar5 == 0xcffd6d82) {
                iVar2 = unaff_r4 + 1;
                func_0x0c4c8980(*unaff_r7 + in_stack_00000010 * 4,0,(iVar2 - in_stack_00000010) * 4)
                ;
                unaff_r7[1] = iVar2;
                in_stack_00000010 = iVar2;
                uVar3 = 0x8078a18b;
              }
              else if (uVar5 == 0xd2d2f395) {
                in_stack_0000004c = (int *)FUN_0c700818();
LAB_0c700bfe:
                uVar3 = 0x573c99e3;
              }
            }
            else if (uVar5 == 0xd5efbb67) {
              unaff_r6 = 0xffffffff;
              uVar3 = 0x4fb9a614;
            }
            else if (uVar5 == 0xd646148d) {
              FUN_0c6feffc(iVar2,unaff_r7,(int)unaff_d8);
              goto LAB_0c700f1a;
            }
          }
          goto LAB_0c700b54;
        }
        if (uVar5 == 0xeace7125) {
          in_stack_00000054 = unaff_r5[-2];
LAB_0c700be8:
          uVar3 = 0xd51c7664;
          goto LAB_0c700b54;
        }
        if (uVar5 < 0xeace7126) {
          if (uVar5 == 0xe6bed0cf) goto LAB_0c700c0a;
          if (0xe6bed0cf < uVar5) {
            if (uVar5 == 0xe9c1e808) {
              in_stack_00000010 = unaff_r7[1];
              unaff_r4 = unaff_r8[1];
              iVar2 = in_stack_00000010;
              if (unaff_r4 < in_stack_00000010) {
                iVar2 = 0;
              }
              in_stack_00000068._3_1_ = (byte)iVar2;
              uVar3 = _FUN_0c70126c;
              if (in_stack_00000010 <= unaff_r4) {
                in_stack_00000068._3_1_ = 1;
                uVar3 = _FUN_0c70126c;
              }
            }
            else if (uVar5 == 0xe9f0b910) {
              return in_stack_0000006c;
            }
            goto LAB_0c700b54;
          }
          if (uVar5 != _FUN_0c70126c) {
            if (uVar5 == 0xe5ee5856) goto LAB_0c701126;
            goto LAB_0c700b54;
          }
          uVar3 = 0x8078a18b;
          bVar7 = (in_stack_00000068._3_1_ & 1) == 0;
          uVar5 = 0x585ea872;
        }
        else {
          if (uVar5 == 0xfc7288e3) {
            FUN_0c6feffc(iVar2,unaff_r7,(int)unaff_d8);
            uVar3 = 0x91c817c;
            goto LAB_0c700b54;
          }
          if (0xfc7288e3 < uVar5) {
            if (uVar5 == 0xfdd438e3) {
              iVar2 = FUN_0c70266c(in_stack_00000034,in_stack_00000020);
              uVar3 = 0x1ecf4375;
              in_stack_0000002c = in_stack_00000050;
              uVar5 = 0x197ea61b;
              goto LAB_0c7011a0;
            }
            goto LAB_0c700b54;
          }
          if (uVar5 == 0xf229d5f3) {
            *(uint *)(*unaff_r9 + in_stack_0000000c * 4) =
                 *(uint *)(*unaff_r8 + in_stack_0000000c * 4) & in_stack_00000014;
            goto LAB_0c700ff6;
          }
          if (uVar5 != 0xf446a875) goto LAB_0c700b54;
          uVar3 = 0x6e0e4ccd;
          bVar7 = (in_stack_00000068._1_1_ & 1) == 0;
          uVar5 = 0x1e17e7aa;
        }
LAB_0c7012b4:
        if (!bVar7) {
          uVar3 = uVar5;
        }
        goto LAB_0c700b54;
      }
      in_stack_00000040 = in_stack_00000040 + 1;
      unaff_r5 = unaff_r5 + -1;
      uVar3 = 0xaaf052c1;
      goto LAB_0c700b54;
    }
    if (uVar5 == 0x9c5d12ed) {
      iVar6 = *(int *)(in_stack_00000044 + 0xc);
      unaff_r7[1] = unaff_r4;
      unaff_r7[3] = iVar6;
      uVar3 = 0x940098c8;
      if (iVar2 != 0) {
        uVar3 = 0x75582199;
      }
      goto LAB_0c700b54;
    }
    if (0x9c5d12ed < uVar5) {
      if (uVar5 == 0xad835650) {
        in_stack_00000054 = 0;
        goto LAB_0c700be8;
      }
      if (uVar5 < 0xad835651) {
        if (uVar5 == 0xa98e2089) {
          uVar3 = 0xdb6b2c95;
        }
        else if (uVar5 < 0xa98e208a) {
          if (uVar5 == 0xa2ca7ea5) {
            in_stack_00000010 = unaff_r7[1];
            unaff_r4 = unaff_r8[1];
LAB_0c701126:
            uVar3 = 0xe9c1e808;
          }
          else if (uVar5 == 0xa815a7c8) {
LAB_0c700ff6:
            uVar3 = 0xcea037d6;
          }
        }
        else if (uVar5 == 0xaaf052c1) {
          uVar3 = 0x9c5d12ed;
          if (in_stack_00000040 < in_stack_00000020) {
            uVar3 = 0xc8698a3b;
          }
        }
        else if (uVar5 == 0xabc342c0) {
          in_stack_00000014 = FUN_0c705884(unaff_r11,unaff_r11,*unaff_r9,unaff_r4);
          *unaff_r5 = *unaff_r5 + in_stack_00000014;
          *(uint *)(in_stack_0000001c + -4) = unaff_r6;
          in_stack_0000001c = in_stack_0000001c + -4;
          uVar3 = 0xa98e2089;
        }
      }
      else if (uVar5 == 0xc460ae40) {
        FUN_0c7006c0();
        uVar3 = 0xb34e03;
LAB_0c70150c:
        in_stack_00000024 = 1;
      }
      else {
        if (0xc460ae40 < uVar5) {
          uVar4 = 0xc4661c64;
          goto LAB_0c700c30;
        }
        if (uVar5 == 0xbfbe4dde) {
LAB_0c700bf2:
          uVar3 = 0x4c0bb83e;
        }
        else if (uVar5 == 0xc3dc13c2) {
          uVar3 = 0x86e58b48;
        }
      }
      goto LAB_0c700b54;
    }
    if (uVar5 == 0x8dcdca53) {
      in_stack_00000050 = *(uint *)(*unaff_r8 + (unaff_r4 + -2) * 4);
LAB_0c700bb8:
      uVar3 = 0xfdd438e3;
      goto LAB_0c700b54;
    }
    if (uVar5 < 0x8dcdca54) {
      if (uVar5 != 0x869584ad) {
        if (uVar5 < 0x869584ae) {
          if (uVar5 == 0x8078a18b) {
            in_stack_00000020 = in_stack_00000010 - unaff_r4;
            unaff_r11 = (uint *)(*unaff_r7 + in_stack_00000020 * 4);
            unaff_r5 = (uint *)(*unaff_r7 + (in_stack_00000010 + -1) * 4);
            in_stack_00000028 = *(uint *)(*unaff_r8 + (unaff_r4 + -1) * 4);
            uVar3 = 0x8dcdca53;
            if (unaff_r4 == 1) {
              uVar3 = 0x27bb8fcb;
            }
          }
          else if ((uVar5 == 0x859be6fe) && (uVar3 = 0xa815a7c8, unaff_r4 <= in_stack_0000000c)) {
            uVar3 = 0x76e7ed12;
          }
          goto LAB_0c700b54;
        }
        if (uVar5 == 0x86e58b48) {
          uVar3 = 0x7334d774;
          in_stack_00000000 = in_stack_00000000 + (in_stack_00000048 >> 0x10);
          bVar7 = CARRY4(in_stack_00000030,in_stack_00000048 * 0x10000);
          in_stack_00000030 = in_stack_00000030 + in_stack_00000048 * 0x10000;
          uVar5 = 0x30ad51d;
        }
        else {
          if (uVar5 != 0x88ead291) goto LAB_0c700b54;
          uVar3 = 0x8701f49;
          bVar7 = CARRY4(in_stack_00000018,in_stack_00000028);
          in_stack_00000018 = in_stack_00000018 + in_stack_00000028;
          unaff_r6 = unaff_r6 - 1;
          uVar5 = 0xbfbe4dde;
        }
LAB_0c7013f2:
        if (bVar7) {
          uVar3 = uVar5;
        }
        goto LAB_0c700b54;
      }
      uVar3 = 0x58bb133a;
      goto LAB_0c700b54;
    }
    if (uVar5 == 0x940098c8) {
      uVar3 = 0xb34e03;
      goto LAB_0c700b54;
    }
    if (0x940098c8 < uVar5) {
      if (uVar5 == 0x9926bfc6) {
        uVar3 = 0xc555ab21;
        if (in_stack_00000058 == (int *)0x0) {
          uVar3 = 0xd2d2f395;
        }
      }
      else {
        uVar4 = 0x9b9e6321;
LAB_0c700c84:
        if (uVar5 == uVar4) {
          uVar3 = _FUN_0c700ea8;
        }
      }
      goto LAB_0c700b54;
    }
    if (uVar5 == 0x936d1fd1) goto LAB_0c700c1c;
    uVar4 = 0x93864116;
  }
LAB_0c700c30:
  if (uVar5 == uVar4) {
LAB_0c700c34:
    uVar3 = 0x6de3f291;
  }
  goto LAB_0c700b54;
}


