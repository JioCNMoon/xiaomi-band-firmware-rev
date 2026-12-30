// FUN_0c4d85cc @ 0xc4d85cc  (thumb)

void FUN_0c4d85cc(int param_1,char *param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  char cVar8;
  undefined1 *puVar9;
  char cVar10;
  uint uVar11;
  int *piVar12;
  bool bVar13;
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  undefined2 uStack_54;
  undefined1 uStack_52;
  int aiStack_50 [11];
  
  uVar4 = FUN_0c4ca1c8(0x2c7b8028);
  if (3 < uVar4) {
    draw_alipay_select_list(0x2c7b8314,*param_2);
  }
  cVar3 = *param_2;
  if (cVar3 == '\0') {
    uVar4 = FUN_0c4ca1c8(0x2c7b8028);
    if (3 < uVar4) {
      draw_alipay_select_list(0x2c7b835c,param_2[1]);
    }
  }
  else if (cVar3 == '\x01') {
    uVar4 = FUN_0c4ca1c8(0x2c7b8028);
    if (3 < uVar4) {
      draw_alipay_select_list(0x2c7b83a8,param_2[1]);
    }
  }
  else {
    if (cVar3 != '\x02') {
      iVar5 = FUN_0c4ca1c8(0x2c7b8028);
      if (iVar5 == 0) {
        return;
      }
      draw_alipay_select_list(0x2c7b8454,*param_2);
      return;
    }
    uVar4 = FUN_0c4ca1c8(0x2c7b8028);
    if (3 < uVar4) {
      draw_alipay_select_list(0x2c7b8400,param_2[1]);
    }
  }
  if (param_2[2] != '\0') {
    uVar4 = FUN_0c4ca1c8(0x2c7b8028);
    if (3 < uVar4) {
      draw_alipay_select_list(0x2c7b8480);
    }
    if (*(short *)(param_1 + 0x10) == 0) {
      iVar5 = FUN_0c4ca1c8(0x2c7b8028);
      if (iVar5 == 0) {
        return;
      }
      draw_alipay_select_list(0x2c7b84ac);
      return;
    }
    FUN_0c0ec354(*(undefined4 *)(param_1 + 0xec));
    cVar3 = *(char *)(param_1 + 3);
    if (cVar3 == '\x01') {
      cVar10 = '\0';
      cVar1 = *(char *)(param_1 + 6);
LAB_0c4d8b26:
      if (cVar1 == '\0') {
        *(char *)(param_1 + 4) = *param_2;
        cVar3 = param_2[1];
        *(undefined1 *)(param_1 + 6) = 1;
        *(char *)(param_1 + 5) = cVar3;
        activity_widget_create(*(undefined4 *)(param_1 + 0xec));
        goto LAB_0c4d8cac;
      }
      cVar8 = *(char *)(param_1 + 9);
    }
    else {
      cVar1 = *(char *)(param_1 + 6);
      cVar10 = cVar1;
      if (cVar1 == '\x01') {
joined_r0x0c4d8b22:
        if (cVar3 == '\0') {
          *(char *)(param_1 + 1) = *param_2;
          cVar3 = param_2[1];
          *(undefined1 *)(param_1 + 3) = 1;
          *(char *)(param_1 + 2) = cVar3;
          activity_widget_create(*(undefined4 *)(param_1 + 0xec));
          goto LAB_0c4d8cac;
        }
        goto LAB_0c4d8b26;
      }
      cVar8 = *(char *)(param_1 + 9);
      if (cVar8 == '\x01') {
        cVar10 = '\x02';
        goto joined_r0x0c4d8b22;
      }
      if (*(char *)(param_1 + 0xc) == '\x01') {
        cVar10 = '\x03';
        goto joined_r0x0c4d8b22;
      }
      if (*(char *)(param_1 + 0xf) == '\x01') {
        cVar10 = '\x04';
        goto joined_r0x0c4d8b22;
      }
      if (cVar3 == '\0') {
        *(char *)(param_1 + 1) = *param_2;
        cVar3 = param_2[1];
        *(undefined1 *)(param_1 + 3) = 1;
        *(char *)(param_1 + 2) = cVar3;
        activity_widget_create(*(undefined4 *)(param_1 + 0xec));
        goto LAB_0c4d8bc6;
      }
      if (cVar1 == '\0') {
        *(char *)(param_1 + 4) = *param_2;
        cVar3 = param_2[1];
        *(undefined1 *)(param_1 + 6) = 1;
        *(char *)(param_1 + 5) = cVar3;
        activity_widget_create(*(undefined4 *)(param_1 + 0xec));
        goto LAB_0c4d8bc6;
      }
      cVar10 = -1;
    }
    if (cVar8 == '\0') {
      iVar5 = 2;
    }
    else if (*(char *)(param_1 + 0xc) == '\0') {
      iVar5 = 3;
    }
    else {
      if (*(char *)(param_1 + 0xf) != '\0') {
        iVar5 = FUN_0c4ca1c8(0x2c7b8028);
        if (iVar5 != 0) {
          draw_alipay_select_list(0x2c7b84dc);
        }
        activity_widget_create(*(undefined4 *)(param_1 + 0xec));
        return;
      }
      iVar5 = 4;
    }
    iVar5 = iVar5 * 3 + param_1;
    *(char *)(iVar5 + 1) = *param_2;
    cVar3 = param_2[1];
    *(undefined1 *)(iVar5 + 3) = 1;
    *(char *)(iVar5 + 2) = cVar3;
    activity_widget_create(*(undefined4 *)(param_1 + 0xec));
    if (cVar10 == -1) {
LAB_0c4d8bc6:
      FUN_0c4d846c(param_1);
      return;
    }
LAB_0c4d8cac:
    iVar5 = FUN_0c4ca1c8(0x2c7b8028);
    if (iVar5 != 0) {
      draw_alipay_select_list(0x2c7b8528);
    }
    return;
  }
  uVar4 = FUN_0c4ca1c8(0x2c7b8028);
  if (3 < uVar4) {
    draw_alipay_select_list(0x2c7b8568,0x2c7b8560);
  }
  cVar3 = *param_2;
  if (cVar3 == '\x01') {
    uVar4 = param_3 - 3U & 0xffff;
    if (uVar4 == 0) {
      uVar4 = FUN_0c4ca1c8(0x2c7b8028);
      if (uVar4 < 4) {
        return;
      }
      draw_alipay_select_list(0x2c7b88a4);
      return;
    }
    puVar9 = auStack_60 + -(param_3 + 7U & 0xfffffff8);
    func_0x0c4349c0(puVar9,0,param_3);
    switch(param_2[1]) {
    case '\0':
      func_0x0c4349f0(puVar9,param_2 + 3,uVar4);
      uVar2 = FUN_0c065b16(puVar9);
      uVar4 = FUN_0c4ca1c8(0x2c7b8028);
      if (3 < uVar4) {
        draw_alipay_select_list(0x2c7b88cc,uVar2);
      }
      break;
    case '\x01':
      func_0x0c4349f0(puVar9,param_2 + 3,uVar4);
      uVar2 = FUN_0c065b16(puVar9);
      uVar4 = FUN_0c4ca1c8(0x2c7b8028);
      if (3 < uVar4) {
        draw_alipay_select_list(0x2c7b88f0,uVar2);
      }
      break;
    case '\x02':
      func_0x0c4349f0(puVar9,param_2 + 3,uVar4);
      uVar2 = FUN_0c065b16(puVar9);
      uVar4 = FUN_0c4ca1c8(0x2c7b8028);
      if (3 < uVar4) {
        draw_alipay_select_list(0x2c7b8914,uVar2);
      }
      break;
    case '\x03':
      func_0x0c4349f0(puVar9,param_2 + 3,uVar4);
      uVar2 = FUN_0c065b16(puVar9);
      uVar4 = FUN_0c4ca1c8(0x2c7b8028);
      if (3 < uVar4) {
        draw_alipay_select_list(0x2c7b8954,uVar2);
      }
      break;
    default:
      iVar5 = FUN_0c4ca1c8(0x2c7b8028);
      if (iVar5 != 0) {
        draw_alipay_select_list(0x2c7b8878,param_2[1]);
      }
    }
    uVar4 = FUN_0c4ca1c8(0x2c7b8028);
    if (uVar4 < 4) {
      return;
    }
    draw_alipay_select_list(0x2c7b8990);
    return;
  }
  if (cVar3 != '\x02') {
    if (cVar3 != '\0') {
      iVar5 = FUN_0c4ca1c8(0x2c7b8028);
      if (iVar5 == 0) {
        return;
      }
      draw_alipay_select_list(0x2c7b8afc,*param_2);
      return;
    }
    uVar4 = param_3 - 3U & 0xffff;
    if (uVar4 == 0) {
      uVar4 = FUN_0c4ca1c8(0x2c7b8028);
      if (uVar4 < 4) {
        return;
      }
      draw_alipay_select_list(0x2c7b8594);
      return;
    }
    puVar9 = auStack_60 + -(param_3 + 7U & 0xfffffff8);
    piVar12 = aiStack_50;
    func_0x0c4349c0(puVar9,0,param_3);
    func_0x0c4349c0(piVar12,0,0x28);
    cVar3 = param_2[1];
    uVar11 = 0;
    if (cVar3 == '\x01') {
      func_0x0c4349f0(puVar9,param_2 + 3,uVar4);
      nfc_bridge_app_msgq_init(0x2c7b85bc,puVar9,uVar4);
      iVar5 = FUN_0c0669a4(puVar9,0x2c7a0274);
      if (iVar5 == 0) {
        uVar4 = FUN_0c4ca1c8(0x2c7b8028);
        if (3 < uVar4) {
          draw_alipay_select_list(0x2c7b865c,0);
        }
      }
      else {
        uVar11 = 0;
        do {
          aiStack_50[uVar11] = iVar5;
          iVar5 = FUN_0c0669a4(0,0x2c7a0274);
          uVar11 = uVar11 + 1 & 0xff;
        } while (iVar5 != 0);
        if (uVar11 == 1) {
          if (uVar4 == 3) {
            uVar4 = FUN_0c4ca1c8(0x2c7b8028);
            if (2 < uVar4) {
              draw_alipay_select_list(0x2c7b85cc,aiStack_50[0]);
            }
            cVar3 = FUN_0c065b16(aiStack_50[0]);
            if (cVar3 == '\0') {
              uVar4 = FUN_0c4ca1c8(0x2c7b8028);
              if (2 < uVar4) {
                draw_alipay_select_list(0x2c7b85fc);
              }
              *(undefined1 *)(param_1 + 0x17) = 0;
              FUN_0c4d8184(param_1,0);
              return;
            }
            uVar4 = FUN_0c4ca1c8(0x2c7b8028);
            if (2 < uVar4) {
              draw_alipay_select_list(0x2c7b862c);
            }
            *(undefined1 *)(param_1 + 0x17) = 1;
            FUN_0c4d8184(param_1,0xffffffff);
            return;
          }
          uVar4 = FUN_0c4ca1c8(0x2c7b8028);
          if (3 < uVar4) {
            draw_alipay_select_list(0x2c7b865c,1);
          }
        }
        else {
          uVar4 = FUN_0c4ca1c8(0x2c7b8028);
          if (3 < uVar4) {
            draw_alipay_select_list(0x2c7b865c,uVar11);
          }
          if (uVar11 == 0) goto LAB_0c4d8d52;
        }
        uVar4 = 0;
        do {
          uVar6 = FUN_0c4ca1c8(0x2c7b8028);
          if (3 < uVar6) {
            draw_alipay_select_list(0x2c7b867c,uVar4,*piVar12);
          }
          uVar4 = uVar4 + 1;
          piVar12 = piVar12 + 1;
        } while ((uVar4 & 0xff) < uVar11);
        if (uVar11 == 3) {
          uVar2 = FUN_0c065b16(aiStack_50[0]);
          *(undefined1 *)(param_1 + 0x17) = uVar2;
          uVar4 = FUN_0c4ca1c8(0x2c7b8028);
          if (3 < uVar4) {
            draw_alipay_select_list(0x2c7b86cc,*(undefined1 *)(param_1 + 0x17));
          }
          cVar3 = *(char *)(param_1 + 0x17);
          if (cVar3 == '\0') {
            *(undefined1 *)(param_1 + 0x17) = 2;
          }
          else {
            bVar13 = cVar3 != '\x01';
            if (bVar13) {
              cVar3 = '\0';
            }
            if (bVar13) {
              *(char *)(param_1 + 0x17) = cVar3;
            }
          }
          uVar4 = FUN_0c4ca1c8(0x2c7b8028);
          if (3 < uVar4) {
            draw_alipay_select_list(0x2c7b8724,aiStack_50[1]);
          }
          uVar4 = FUN_0c4ca1c8(0x2c7b8028);
          if (3 < uVar4) {
            draw_alipay_select_list(0x2c7b8748,aiStack_50[2]);
          }
          uVar7 = FUN_0c065b16(aiStack_50[2]);
          FUN_0c4d8184(param_1,uVar7,0xffffffff);
          return;
        }
      }
LAB_0c4d8d52:
      uVar4 = FUN_0c4ca1c8(0x2c7b8028);
      if (uVar4 < 3) {
        return;
      }
      draw_alipay_select_list(0x2c7b86a0,uVar11);
      return;
    }
    if (cVar3 != '\x02') {
      if (cVar3 == '\0') {
        func_0x0c4349c0(param_1 + 0x27,0,0x40);
        if (0x3e < uVar4) {
          uVar4 = 0x3f;
        }
        func_0x0c4349f0(param_1 + 0x27,param_2 + 3,uVar4);
        FUN_0c4d8184(param_1,0xffffffff);
        return;
      }
      iVar5 = FUN_0c4ca1c8(0x2c7b8028);
      if (iVar5 == 0) {
        return;
      }
      draw_alipay_select_list(0x2c7b8878,param_2[1]);
      return;
    }
    func_0x0c4349f0(puVar9,param_2 + 3,uVar4);
    uVar6 = FUN_0c4ca1c8(0x2c7b8028);
    if (3 < uVar6) {
      draw_alipay_select_list(0x2c7b876c,puVar9,uVar4);
    }
    if (uVar4 == 1) {
      iVar5 = FUN_0c06674e(puVar9,0x2c7b87b4,1);
      if (iVar5 == 0) {
        *(undefined1 *)(param_1 + 0x16) = 0;
        uVar4 = FUN_0c4ca1c8(0x2c7b8028);
        if (3 < uVar4) {
          draw_alipay_select_list(0x2c7b87b8);
        }
      }
      else {
        iVar5 = FUN_0c06674e(puVar9,0x2c7b73e8,1);
        if (iVar5 != 0) {
          iVar5 = FUN_0c4ca1c8(0x2c7b8028);
          if (iVar5 == 0) {
            return;
          }
          draw_alipay_select_list(0x2c7b87fc);
          return;
        }
        *(undefined1 *)(param_1 + 0x16) = 100;
        uVar4 = FUN_0c4ca1c8(0x2c7b8028);
        if (3 < uVar4) {
          draw_alipay_select_list(0x2c7b87d8);
        }
      }
      goto LAB_0c4d8d2c;
    }
    iVar5 = FUN_0c0669a4(puVar9,0x2c7a0418);
    if (iVar5 == 0) {
      uVar4 = FUN_0c4ca1c8(0x2c7b8028);
      if (uVar4 < 4) goto LAB_0c4d8d82;
LAB_0c4d8b48:
      draw_alipay_select_list(0x2c7b865c,uVar11);
    }
    else {
      uVar11 = 0;
      do {
        aiStack_50[uVar11] = iVar5;
        iVar5 = FUN_0c0669a4(0,0x2c7a0418);
        uVar11 = uVar11 + 1 & 0xff;
      } while (iVar5 != 0);
      uVar4 = FUN_0c4ca1c8(0x2c7b8028);
      if (3 < uVar4) goto LAB_0c4d8b48;
    }
    if (uVar11 != 0) {
      uVar4 = 0;
      do {
        uVar6 = FUN_0c4ca1c8(0x2c7b8028);
        if (3 < uVar6) {
          draw_alipay_select_list(0x2c7b867c,uVar4,*piVar12);
        }
        uVar4 = uVar4 + 1;
        piVar12 = piVar12 + 1;
      } while ((uVar4 & 0xff) < uVar11);
      if (uVar11 == 2) {
        uStack_5c = aiStack_50[1];
        uStack_54 = uRam2c7b8f88;
        uStack_52 = 0;
        iVar5 = func_0x0c434888(aiStack_50[1]);
        if (iVar5 == 1) {
          func_0x0c4349f0(&uStack_54,uStack_5c,1);
          iVar5 = FUN_0c065b16(&uStack_54);
          cVar3 = ((char)iVar5 + (char)(iVar5 << 2)) * '\x02';
        }
        else {
          func_0x0c4349f0(&uStack_54,uStack_5c,2);
          cVar3 = FUN_0c065b16(&uStack_54);
        }
        *(char *)(param_1 + 0x16) = cVar3;
        uVar4 = FUN_0c4ca1c8(0x2c7b8028);
        if (3 < uVar4) {
          draw_alipay_select_list(0x2c7b8858,*(undefined1 *)(param_1 + 0x16));
        }
LAB_0c4d8d2c:
        FUN_0c4d8184(param_1,0xffffffff);
        return;
      }
    }
LAB_0c4d8d82:
    uVar4 = FUN_0c4ca1c8(0x2c7b8028);
    if (uVar4 < 3) {
      return;
    }
    draw_alipay_select_list(0x2c7b8824,uVar11);
    return;
  }
  uVar4 = param_3 - 3U & 0xffff;
  if (uVar4 == 0) {
    uVar4 = FUN_0c4ca1c8(0x2c7b8028);
    if (uVar4 < 4) {
      return;
    }
    draw_alipay_select_list(0x2c7b89d0);
    return;
  }
  puVar9 = auStack_60 + -(param_3 + 7U & 0xfffffff8);
  func_0x0c4349c0(puVar9,0,param_3);
  switch(param_2[1]) {
  case '\0':
    iVar5 = param_1 + 0xa7;
    goto code_r0x0c4d8a1a;
  case '\x01':
    func_0x0c4349f0(puVar9,param_2 + 3,uVar4);
    uVar11 = FUN_0c4ca1c8(0x2c7b8028);
    if (3 < uVar11) {
      draw_alipay_select_list(0x2c7b89f8,puVar9,uVar4);
    }
    uVar4 = FUN_0c4ca1c8(0x2c7b8028);
    if (3 < uVar4) {
      draw_alipay_select_list(0x2c7b8a3c);
    }
    break;
  case '\x02':
    iVar5 = param_1 + 0x67;
code_r0x0c4d8a1a:
    func_0x0c4349c0(iVar5,0,0x40);
    if (0x3e < uVar4) {
      uVar4 = 0x3f;
    }
    func_0x0c4349f0(iVar5,param_2 + 3,uVar4);
    FUN_0c4d8184(param_1,0xffffffff);
    break;
  case '\x03':
    func_0x0c4349f0(puVar9,param_2 + 3,uVar4);
    uVar11 = FUN_0c4ca1c8(0x2c7b8028);
    if (3 < uVar11) {
      draw_alipay_select_list(0x2c7b8a7c,puVar9,uVar4);
    }
    piVar12 = aiStack_50;
    func_0x0c4349c0(piVar12,0,0x28);
    iVar5 = FUN_0c0669a4(puVar9,0x2c7a0418);
    if (iVar5 == 0) {
      uVar11 = FUN_0c4ca1c8(0x2c7b8028);
      uVar4 = 0;
      if (3 < uVar11) goto code_r0x0c4d8b5e;
    }
    else {
      uVar4 = 0;
      do {
        aiStack_50[uVar4] = iVar5;
        iVar5 = FUN_0c0669a4(0,0x2c7a0418);
        uVar4 = uVar4 + 1 & 0xff;
      } while (iVar5 != 0);
      uVar11 = FUN_0c4ca1c8(0x2c7b8028);
      if (3 < uVar11) {
code_r0x0c4d8b5e:
        draw_alipay_select_list(0x2c7b865c,uVar4);
      }
      if (uVar4 != 0) {
        uVar11 = 0;
        do {
          uVar6 = FUN_0c4ca1c8(0x2c7b8028);
          if (3 < uVar6) {
            draw_alipay_select_list(0x2c7b867c,uVar11,*piVar12);
          }
          uVar11 = uVar11 + 1;
          piVar12 = piVar12 + 1;
        } while ((uVar11 & 0xff) < uVar4);
        if (uVar4 == 2) {
          uVar7 = FUN_0c065b16(aiStack_50[0]);
          FUN_0c4d8184(param_1,0xffffffff,uVar7);
          return;
        }
      }
    }
    uVar11 = FUN_0c4ca1c8(0x2c7b8028);
    if (2 < uVar11) {
      draw_alipay_select_list(0x2c7b8ac4,uVar4);
    }
    break;
  default:
    iVar5 = FUN_0c4ca1c8(0x2c7b8028);
    if (iVar5 != 0) {
      draw_alipay_select_list(0x2c7b8878,param_2[1]);
    }
  }
  return;
}


