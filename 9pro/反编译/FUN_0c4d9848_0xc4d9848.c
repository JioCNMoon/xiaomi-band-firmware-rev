// FUN_0c4d9848 @ 0xc4d9848  (thumb)

void FUN_0c4d9848(uint param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar7;
  byte bVar8;
  undefined8 uVar9;
  undefined1 auStack_1dc [12];
  uint uStack_1d0;
  int iStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined2 auStack_1a8 [4];
  undefined1 uStack_1a0;
  undefined1 uStack_19f;
  undefined1 uStack_19e;
  undefined4 auStack_160 [2];
  undefined1 auStack_158 [280];
  uint uStack_40;
  uint uStack_34;
  undefined1 auStack_29 [13];
  undefined1 *puStack_1c;
  byte *pbVar6;
  
  uVar4 = FUN_0c4cd5a0();
  iVar2 = FUN_0c4c69a4();
  if ((iVar2 != 1) && (iVar2 = FUN_0c4ca3c4(), iVar2 != 1)) {
    uVar3 = FUN_0c4ca1c8(0x2c7b1310);
    if (3 < uVar3) {
      draw_alipay_select_list(0x2c7b8ffc);
    }
    func_0x0c4349c0(auStack_160,0,0x150);
    func_0x0c4349c0(auStack_1a8,0,0x48);
    uStack_19f = param_1 == 5;
    if (!(bool)uStack_19f) {
      param_2 = 0;
    }
    auStack_1a8[0] = 2;
    auStack_160[0] = 0x140212;
    uStack_1a0 = (undefined1)param_1;
    uStack_19e = (undefined1)param_2;
    func_0x0c4349f0(auStack_158,auStack_1a8,0x48);
    uStack_1c8 = 0;
    uStack_1c4 = 0;
    uStack_1c0 = 0;
    uStack_1bc = 0;
    uStack_1b8 = 0;
    uStack_1b4 = 0;
    uStack_1b0 = 0;
    uStack_1ac = 0;
    func_0x0c5131a8(auStack_1dc,&uStack_1c8,0x20);
    iVar2 = func_0x0c5138d0(auStack_1dc,0x2c7cd844,auStack_160);
    if (iVar2 == 0) {
      iVar2 = FUN_0c4ca1c8(0x2c7b1310);
      if (iVar2 != 0) {
        if (iStack_1cc == 0) {
          iStack_1cc = 0x2c7afa4c;
        }
        draw_alipay_select_list(0x2c7b9024,iStack_1cc);
      }
    }
    else if (uStack_1d0 == 0) {
      iVar2 = FUN_0c4ca1c8(0x2c7b1310);
      if (iVar2 != 0) {
        draw_alipay_select_list(0x2c7b9044);
      }
    }
    else {
      uVar3 = FUN_0c4ca1c8(0x2c7b1310);
      if (4 < uVar3) {
        draw_alipay_select_list(0x2c7b9074,uStack_1d0);
      }
      FUN_0c4cdc20(uVar4,&uStack_1c8,uStack_1d0 & 0xffff,0,0);
    }
    return;
  }
  uVar3 = FUN_0c4ca1c8(0x2c7b1310);
  if (uVar3 < 4) {
    iVar2 = FUN_0c4cd4ac(uVar4);
  }
  else {
    draw_alipay_select_list(0x2c7b8fb4);
    iVar2 = FUN_0c4cd4ac(uVar4);
  }
  if (iVar2 != 0) {
    uVar3 = FUN_0c4ca1c8(0x2c7b8028);
    if (2 < uVar3) {
      draw_alipay_select_list(0x2c7b8ba0,param_1);
    }
    switch(param_1) {
    case 0:
      bVar8 = 0xfb;
      break;
    case 1:
    case 2:
      bVar8 = 0xfc;
      param_1 = 1;
      break;
    case 3:
      bVar8 = 0xff;
      param_1 = 4;
      break;
    case 4:
      bVar8 = 0xfe;
      param_1 = 3;
      break;
    case 5:
      bVar8 = param_2 < *(byte *)(iVar2 + 0x6e2);
      if ((bool)bVar8) {
        param_1 = 6;
      }
      break;
    default:
      iVar2 = FUN_0c4ca1c8(0x2c7b8028);
      if (iVar2 == 0) {
        return;
      }
      uVar4 = 0x2c7b8c14;
      goto code_r0x0c0ec318;
    }
    pbVar6 = (byte *)0x2c7b8fac;
    do {
      while (pbVar5 = pbVar6 + 1, *pbVar6 != param_1) {
LAB_0c4d91e4:
        pbVar6 = pbVar5;
        if (pbVar5 == (byte *)0x2c7b8fb2) {
          return;
        }
      }
      if (bVar8 < 2) {
        uVar7 = (uint)*(byte *)(iVar2 + 0x6e2);
        uVar3 = FUN_0c4ca1c8(0x2c7b8028);
        if (3 < uVar3) {
          draw_alipay_select_list(0x2c7b8c38,param_2,uVar7);
        }
        if (param_2 == uVar7) {
          uVar3 = FUN_0c4ca1c8(0x2c7b8028);
          if (3 < uVar3) {
            draw_alipay_select_list(0x2c7b8c84);
          }
        }
        else {
          if (uVar7 < param_2) {
            auStack_29[0] = 5;
            uVar7 = param_2 - uVar7;
          }
          else {
            uVar7 = uVar7 - param_2;
            auStack_29[0] = 6;
          }
          uVar9 = FUN_0c486004(uVar7 & 0xff);
          FUN_0c48632c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40190000);
          bVar1 = FUN_0c486688();
          uStack_34 = (uint)bVar1;
          if (((param_2 == 0) || (param_2 == 100)) || (uStack_34 == 0)) {
            uStack_34 = uStack_34 + 1 & 0xff;
          }
          uVar3 = FUN_0c4ca1c8(0x2c7b8028);
          if (3 < uVar3) {
            draw_alipay_select_list(0x2c7b8cb4,auStack_29[0],uVar7 & 0xff);
          }
          uStack_40 = uStack_34;
          FUN_0c0e8db0(*(undefined2 *)(iVar2 + 0x6dc),*(undefined2 *)(iVar2 + 0x6de),auStack_29,1);
        }
        goto LAB_0c4d91e4;
      }
      uStack_40 = 1;
      auStack_29[0] = (undefined1)param_1;
      FUN_0c0e8db0(*(undefined2 *)(iVar2 + 0x6dc),*(undefined2 *)(iVar2 + 0x6de),auStack_29);
      pbVar6 = pbVar5;
      if (pbVar5 == (byte *)0x2c7b8fb2) {
        return;
      }
    } while( true );
  }
  iVar2 = FUN_0c4ca1c8(0x2c7b1310);
  if (iVar2 == 0) {
    return;
  }
  uVar4 = 0x2c7b8fd8;
code_r0x0c0ec318:
  puStack_1c = &stack0xfffffff4;
  FUN_0c06aeb8(6,uVar4);
  return;
}


