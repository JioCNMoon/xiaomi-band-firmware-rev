// FUN_0c71cb44 @ 0xc71cb44  (thumb)

void FUN_0c71cb44(int *param_1,short *param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 uVar10;
  char cVar11;
  int iVar12;
  code *pcVar13;
  undefined1 uStack_11b;
  undefined2 uStack_11a;
  uint uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 auStack_108 [5];
  undefined1 auStack_f4 [32];
  undefined1 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 *puStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [116];
  
  iVar12 = *param_1;
  uVar2 = FUN_0c710f90();
  uVar3 = FUN_0c710e70(param_1);
  switch(uVar3) {
  case 0:
  case 1:
    if (param_3 != 0x11) {
      if (8 < param_3 - 0x11U) {
        return;
      }
      iVar4 = FUN_0c714708(0x2cc254bc);
      if (iVar4 != 0) {
        FUN_0c6427d0(0x2cc25680,param_3,0x11);
      }
LAB_0c71cb80:
      uStack_11b = 8;
      FUN_0c710448(uVar2,param_3,3,&uStack_11b);
      break;
    }
    if (*param_2 == 0xc) {
      FUN_0c710f40(iVar12,60000);
      if ((char)param_2[4] == '\x02') {
        cVar11 = (char)param_2[0xc];
        if (*(char *)(iVar12 + 0xf9) == '\0') {
          if (cVar11 != '\x03') goto LAB_0c71d278;
          cVar11 = '\x04';
        }
        else if (cVar11 != '\x02') goto LAB_0c71d278;
        *(char *)(iVar12 + 0xf8) = cVar11;
        puVar8 = (undefined4 *)uv_brightness();
        if (puVar8 != (undefined4 *)0x0) {
          uVar3 = *puVar8;
          uStack_114 = 0;
          auStack_108[0] = 0x21;
          func_0x0c4c8980(auStack_a8,0,0x80);
          uStack_118 = CONCAT22(uStack_118._2_2_,0x80);
          iVar4 = FUN_0c641f2c(0x2cc222a8,auStack_a8,&uStack_118);
          if (iVar4 != 0) {
            uVar5 = FUN_0c714708(0x2cc254bc);
            if (1 < uVar5) {
              FUN_0c6427d0(0x2cc25580);
            }
            uVar1 = func_0x0c4c85b0(0x2cc254fc);
            uStack_118 = CONCAT22(uStack_118._2_2_,uVar1);
            func_0x0c4c8db0(auStack_a8,0x2cc254fc,uVar1);
          }
          FUN_0c641c70(auStack_f4);
          func_0x0c4c8db0(auStack_a8 + (uStack_118 & 0xffff),auStack_f4,6);
          uStack_118 = CONCAT22(uStack_118._2_2_,(short)uStack_118 + 6);
          FUN_0c642a08(&uStack_114);
          FUN_0c642a34(uStack_114,auStack_a8,uStack_118 & 0xffff);
          FUN_0c642a40(uStack_114,&puStack_d4);
          iVar4 = FUN_0c71495c(&puStack_d4,0x10,uVar3,auStack_108);
          if (iVar4 == 0) {
            uVar5 = FUN_0c714708(0x2cc254bc);
            if (2 < uVar5) {
              FUN_0c6427d0(0x2cc255c0,uVar3);
            }
          }
          else {
            iVar4 = FUN_0c714708(0x2cc254bc);
            if (iVar4 != 0) {
              FUN_0c6427d0(0x2cc255ec);
            }
          }
          func_0x0c4c7f10(iVar12 + 0x17b,*puVar8);
          iRam201390ec = FUN_0c64288c();
          FUN_0c642290(0,iVar12 + 0x38,puVar8[1] + 2);
          uVar5 = FUN_0c714708(0x2cc254bc);
          if (4 < uVar5) {
            iVar12 = FUN_0c64288c();
            FUN_0c6427d0(0x2cc2561c,0x2cc244d8,iVar12 - iRam201390ec);
          }
          FUN_0c710448(uVar2,0x12,0x11,puVar8);
          FUN_0c710ae4(puVar8);
          FUN_0c710dc8(param_1,2);
          return;
        }
      }
      else {
LAB_0c71d278:
        iVar4 = FUN_0c714708(0x2cc254bc);
        if (iVar4 != 0) {
          FUN_0c6427d0(0x2cc25510,*(undefined1 *)(iVar12 + 0xf9),(char)param_2[4],(char)param_2[0xc]
                      );
        }
        uStack_11b = 3;
        FUN_0c710448(uVar2,0x12,3,&uStack_11b);
      }
      break;
    }
    if (*param_2 != 3) {
      return;
    }
    iVar4 = FUN_0c714708(0x2cc254bc);
    if (iVar4 != 0) {
      FUN_0c6427d0(0x2cc2564c,(char)param_2[4]);
    }
    cVar11 = (char)param_2[4];
    if (cVar11 != '\n') goto joined_r0x0c71cce8;
    uVar10 = 6;
    goto LAB_0c71cb96;
  case 2:
    if (param_3 != 0x12) {
      iVar4 = FUN_0c714708(0x2cc254bc);
      if (iVar4 != 0) {
        FUN_0c6427d0(0x2cc25680,param_3,0x12);
      }
      goto LAB_0c71cb80;
    }
    if (*param_2 == 0x12) {
      func_0x0c4c8980(auStack_a8,0,0x40);
      puStack_d4 = (undefined1 *)CONCAT31(puStack_d4._1_3_,0x40);
      FUN_0c710f40(iVar12,15000);
      iRam201390ec = FUN_0c64288c();
      iVar4 = iVar12 + 0x58;
      FUN_0c642330(0,iVar12 + 0x38,*(int *)(param_2 + 4) + 2,iVar4);
      uVar5 = FUN_0c714708(0x2cc254bc);
      if (4 < uVar5) {
        iVar9 = FUN_0c64288c();
        FUN_0c6427d0(0x2cc2561c,0x2cc244e8,iVar9 - iRam201390ec);
      }
      uVar5 = FUN_0c714708(0x2cc254bc);
      if (4 < uVar5) {
        FUN_0c6427f4(0x2cc244f0,iVar4,0x20);
      }
      if (*(char *)(iVar12 + 0xf8) == '\x02') {
        FUN_0c6427c0(auStack_a8,&puStack_d4);
        uVar5 = (uint)puStack_d4 & 0xff;
        if (uVar5 < 0x10) {
          uVar5 = 0x10;
        }
        uVar5 = uVar5 + 0x10 & 0xff;
      }
      else {
        uVar5 = 0x20;
        puStack_d4 = (undefined1 *)((uint)puStack_d4 & 0xffffff00);
      }
      iVar9 = hidd_receive_report_cb(uVar5);
      if (iVar9 == 0) {
        iVar4 = FUN_0c714708(0x2cc254bc);
        if (iVar4 != 0) {
          FUN_0c6427d0(0x2cc256b8);
        }
      }
      else {
        iRam201390ec = FUN_0c64288c();
        func_0x0c4c8db0(iVar9,*(int *)(param_2 + 6) + 2,0x10);
        func_0x0c4c8db0(iVar9 + 0x10,auStack_a8,(uint)puStack_d4 & 0xff);
        FUN_0c642444(iVar4,0x20,iVar9,((uint)puStack_d4 & 0xff) + 0x10,iVar9);
        uVar5 = FUN_0c714708(0x2cc254bc);
        if (4 < uVar5) {
          iVar6 = FUN_0c64288c();
          FUN_0c6427d0(0x2cc2561c,0x2cc20e14,iVar6 - iRam201390ec);
        }
        iVar6 = FUN_0c130b48(iVar9,*(int *)(param_2 + 8) + 2,0x20);
        if (iVar6 == 0) {
          func_0x0c4c8db0(iVar12 + 0x18,*(int *)(param_2 + 6) + 2,0x10);
          iRam201390ec = FUN_0c64288c();
          iVar6 = iVar12 + 0x28;
          FUN_0c642150(iVar6,0x10);
          func_0x0c4c8db0(iVar9,iVar6,0x10);
          func_0x0c4c8db0(iVar9 + 0x10,auStack_a8,(uint)puStack_d4 & 0xff);
          FUN_0c642444(iVar4,0x20,iVar9,((uint)puStack_d4 & 0xff) + 0x10,iVar9);
          uVar5 = FUN_0c714708(0x2cc254bc);
          if (4 < uVar5) {
            iVar4 = FUN_0c64288c();
            FUN_0c6427d0(0x2cc2561c,0x2cc20e14,iVar4 - iRam201390ec);
          }
          piVar7 = (int *)__tostring();
          if (piVar7 != (int *)0x0) {
            func_0x0c4c8db0(*piVar7 + 2,iVar6,0x10);
            func_0x0c4c8db0(piVar7[1] + 2,iVar9,0x20);
            FUN_0c5f9cf0(iVar9);
            FUN_0c710448(uVar2,0x13,0x13,piVar7);
            FUN_0c710b4c(piVar7);
            FUN_0c710dc8(param_1,3);
            return;
          }
          FUN_0c5f9cf0(iVar9);
        }
        else {
          iVar4 = FUN_0c714708(0x2cc254bc);
          if (iVar4 != 0) {
            FUN_0c6427d0(0x2cc256ec);
          }
          uStack_11b = 7;
          FUN_0c710448(uVar2,0x13,3,&uStack_11b);
          FUN_0c5f9cf0(iVar9);
        }
      }
    }
    else {
      if (*param_2 != 3) {
        return;
      }
      iVar4 = FUN_0c714708(0x2cc254bc);
      if (iVar4 != 0) {
        FUN_0c6427d0(0x2cc2564c,(char)param_2[4]);
      }
      cVar11 = (char)param_2[4];
joined_r0x0c71cce8:
      if (cVar11 == '\x06') {
        uVar10 = 1;
        goto LAB_0c71cb96;
      }
    }
    break;
  case 3:
    if (param_3 != 0x13) {
      iVar4 = FUN_0c714708(0x2cc254bc);
      if (iVar4 != 0) {
        FUN_0c6427d0(0x2cc25680,param_3,0x13);
      }
      goto LAB_0c71cb80;
    }
    if (*param_2 == 0x14) {
      puStack_d4 = puRam2cd9e8fc;
      uStack_d0 = uRam2cd9e900;
      uStack_cc = uRam2cd9e904;
      puStack_c8 = puRam2cd9e908;
      uStack_c4 = uRam2cd9e90c;
      uStack_c0 = uRam2cd9e910;
      uStack_bc = uRam2cd9e914;
      uStack_b8 = uRam2cd9e918;
      uStack_b4 = uRam2cd9e91c;
      uStack_b0 = uRam2cd9e920;
      uStack_ac = uRam2cd9e924;
      func_0x0c4c8980(auStack_a8,0,0x80);
      uStack_11a = 0x80;
      FUN_0c710f40(iVar12,15000);
      if ((char)param_2[4] == '\0') {
        iVar4 = FUN_0c714708(0x2cc254bc);
        if (iVar4 != 0) {
          FUN_0c6427d0(0x2cc25720);
        }
      }
      else {
        iRam201390ec = FUN_0c64288c();
        func_0x0c4c8db0(auStack_a8,iVar12 + 0x28,0x10);
        func_0x0c4c8db0(auStack_98,iVar12 + 0x18,0x10);
        uVar1 = func_0x0c4c85b0(0x2cc24508);
        FUN_0c642400(iVar12 + 0x58,0x20,auStack_a8,0x20,0x2cc24508,uVar1,iVar12 + 0x78,0x40);
        uVar5 = FUN_0c714708(0x2cc254bc);
        if (4 < uVar5) {
          iVar4 = FUN_0c64288c();
          FUN_0c6427d0(0x2cc2561c,0x2cc20d64,iVar4 - iRam201390ec);
        }
        uVar5 = FUN_0c714708(0x2cc254bc);
        if (4 < uVar5) {
          FUN_0c6427f4(0x2cc2517c,iVar12 + 0x78,0x10);
        }
        uVar5 = FUN_0c714708(0x2cc254bc);
        if (4 < uVar5) {
          FUN_0c6427f4(0x2cc2519c,iVar12 + 0x88,0x10);
        }
        uVar5 = FUN_0c714708(0x2cc254bc);
        if (4 < uVar5) {
          FUN_0c6427f4(0x2cc24538,iVar12 + 0xa0,0x10);
        }
        uVar5 = FUN_0c714708(0x2cc254bc);
        if (4 < uVar5) {
          FUN_0c6427d0(0x2cc25758,*(undefined4 *)(iVar12 + 0x98));
        }
        uVar5 = FUN_0c714708(0x2cc254bc);
        if (4 < uVar5) {
          FUN_0c6427d0(0x2cc25794,*(undefined4 *)(iVar12 + 0x9c));
        }
        iRam201390ec = FUN_0c64288c();
        func_0x0c4c8980(auStack_a8,0,0x80);
        iVar4 = FUN_0c641f2c(0x2cc222a8,auStack_a8,&uStack_11a);
        puStack_d4 = (undefined1 *)0x2cc254fc;
        if (iVar4 == 0) {
          puStack_d4 = auStack_a8;
        }
        iVar4 = FUN_0c641c84(auStack_f4,0x1f);
        if (iVar4 != 0) {
          func_0x0c4c7f10(auStack_f4,0x2cb85508);
        }
        uStack_d0 = CONCAT22(uStack_d0._2_2_,2);
        uStack_c4 = uStack_c4 & 0xffffff00;
        uStack_bc = uStack_bc & 0xffffff00;
        uStack_118 = 0;
        puStack_c8 = auStack_f4;
        iVar4 = FUN_0c70fcec(&uStack_118,0x2cd91774,&puStack_d4);
        if (iVar4 != 0) {
          piVar7 = (int *)_PROMPT2();
          if (piVar7 == (int *)0x0) {
            iVar4 = FUN_0c714708(0x2cc254bc);
            if (iVar4 != 0) {
              FUN_0c6427d0(0x2cc2580c);
            }
          }
          else {
            FUN_0c70f540(auStack_108,*piVar7 + 2,uStack_118);
            FUN_0c70fc74(auStack_108,0x2cd91774,&puStack_d4);
            iRam201390ec = FUN_0c64288c();
            uStack_114 = uRam2cc24b1c;
            uStack_110 = uRam2cc24b20;
            uStack_10c = uRam2cc24b24;
            iVar4 = *piVar7 + 2;
            iVar4 = FUN_0c64248c(iVar12 + 0x88,&uStack_114,0xc,0x2cc24938,9,iVar4,uStack_118,iVar4,
                                 uStack_118 + iVar4,4);
            *(short *)*piVar7 = (short)uStack_118 + 4;
            uVar5 = FUN_0c714708(0x2cc254bc);
            if (4 < uVar5) {
              iVar9 = FUN_0c64288c();
              FUN_0c6427d0(0x2cc2561c,0x2cc25844,iVar9 - iRam201390ec);
            }
            if (iVar4 == 0) {
              FUN_0c710448(uVar2,0x19,0x1d,piVar7);
              FUN_0c710ba0(piVar7);
              FUN_0c710dc8(param_1,4);
              return;
            }
            iVar9 = FUN_0c714708(0x2cc254bc);
            if (iVar9 != 0) {
              FUN_0c6427d0(0x2cc25854,iVar4);
            }
            uStack_11b = 3;
            FUN_0c710448(uVar2,0x19,3,&uStack_11b);
          }
          break;
        }
        iVar4 = FUN_0c714708(0x2cc254bc);
        if (iVar4 != 0) {
          FUN_0c6427d0(0x2cc257d0);
        }
      }
      uStack_11b = 100;
      FUN_0c710448(uVar2,0x19,3,&uStack_11b);
    }
    else {
      if (*param_2 != 3) {
        return;
      }
      iVar4 = FUN_0c714708(0x2cc254bc);
      if (iVar4 != 0) {
        FUN_0c6427d0(0x2cc2564c,(char)param_2[4]);
      }
    }
    break;
  case 4:
    if (param_3 != 0x19) {
      iVar4 = FUN_0c714708(0x2cc254bc);
      if (iVar4 != 0) {
        FUN_0c6427d0(0x2cc25680,param_3,0x19);
      }
      goto LAB_0c71cb80;
    }
    if (*param_2 != 3) {
      return;
    }
    if ((char)param_2[4] == '\0') {
      iVar4 = FUN_0c71e284(param_1 + 2,iVar12 + 0x19c,*(undefined1 *)(iVar12 + 0x1bb),
                           *(undefined4 *)(iVar12 + 0x1bc),*(undefined2 *)(iVar12 + 0x1c0),
                           iVar12 + 0x17b,iVar12 + 0xa0);
      if (iVar4 == 0) {
        func_0x0c4c8db0(iVar12 + 0xb8,iVar12 + 0x78,0x10);
        func_0x0c4c8db0(iVar12 + 200,iVar12 + 0x88);
        *(undefined4 *)(iVar12 + 0xdc) = *(undefined4 *)(iVar12 + 0x9c);
        *(undefined4 *)(iVar12 + 0xd8) = *(undefined4 *)(iVar12 + 0x98);
        FUN_0c71435c(param_1 + 0x1f,iVar12 + 0xb8);
        FUN_0c710f14(param_1,1);
        iVar12 = *param_1;
        pcVar13 = *(code **)(iVar12 + 0x218);
        if (pcVar13 != (code *)0x0) {
          *(undefined1 *)(iVar12 + 0x1c4) = 3;
          uVar2 = FUN_0c710f90(param_1);
          (*pcVar13)(uVar2,iVar12 + 0x1c4);
        }
        FUN_0c710ea4(param_1);
        FUN_0c710d6c(param_1,0);
        uVar5 = FUN_0c714708(0x2cc254bc);
        if (uVar5 < 3) {
          return;
        }
        FUN_0c130cf8(6,0x2cc258c8);
        return;
      }
      uVar5 = FUN_0c714708(0x2cc254bc);
      if (2 < uVar5) {
        FUN_0c6427d0(0x2cc258f4);
      }
    }
    else {
      iVar4 = FUN_0c714708(0x2cc254bc);
      if (iVar4 != 0) {
        FUN_0c6427d0(0x2cc25894);
      }
    }
    break;
  default:
    goto LAB_0c71cbba;
  }
  uVar10 = 8;
LAB_0c71cb96:
  *(undefined1 *)(iVar12 + 0x1c8) = uVar10;
  iVar12 = *param_1;
  pcVar13 = *(code **)(iVar12 + 0x218);
  if (pcVar13 != (code *)0x0) {
    *(undefined1 *)(iVar12 + 0x1c4) = 4;
    uVar2 = FUN_0c710f90(param_1);
    (*pcVar13)(uVar2,iVar12 + 0x1c4);
  }
  FUN_0c710ea4(param_1);
LAB_0c71cbba:
  return;
}


