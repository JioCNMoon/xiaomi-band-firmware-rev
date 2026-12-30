// FUN_0c4d91ac @ 0xc4d91ac  (thumb)

void FUN_0c4d91ac(int param_1,uint param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar6;
  byte bVar7;
  undefined8 uVar8;
  undefined1 auStack_29 [5];
  byte *pbVar5;
  
  uVar2 = FUN_0c4ca1c8(0x2c7b8028);
  if (2 < uVar2) {
    draw_alipay_select_list(0x2c7b8ba0,param_2);
  }
  switch(param_2) {
  case 0:
    bVar7 = 0xfb;
    break;
  case 1:
  case 2:
    bVar7 = 0xfc;
    param_2 = 1;
    break;
  case 3:
    bVar7 = 0xff;
    param_2 = 4;
    break;
  case 4:
    bVar7 = 0xfe;
    param_2 = 3;
    break;
  case 5:
    bVar7 = param_3 < *(byte *)(param_1 + 0x16);
    if ((bool)bVar7) {
      param_2 = 6;
    }
    break;
  default:
    iVar3 = FUN_0c4ca1c8(0x2c7b8028);
    if (iVar3 == 0) {
      return;
    }
    FUN_0c06aeb8(6,0x2c7b8c14);
    return;
  }
  pbVar5 = (byte *)0x2c7b8fac;
LAB_0c4d91e8:
  do {
    pbVar4 = pbVar5 + 1;
    if (*pbVar5 == param_2) {
      if (1 < bVar7) {
        auStack_29[0] = (undefined1)param_2;
        FUN_0c0e8db0(*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x12),auStack_29,1,1)
        ;
        pbVar5 = pbVar4;
        if (pbVar4 == (byte *)0x2c7b8fb2) {
          return;
        }
        goto LAB_0c4d91e8;
      }
      uVar6 = (uint)*(byte *)(param_1 + 0x16);
      uVar2 = FUN_0c4ca1c8(0x2c7b8028);
      if (3 < uVar2) {
        draw_alipay_select_list(0x2c7b8c38,param_3,uVar6);
      }
      if (param_3 == uVar6) {
        uVar2 = FUN_0c4ca1c8(0x2c7b8028);
        if (3 < uVar2) {
          draw_alipay_select_list(0x2c7b8c84);
        }
      }
      else {
        if (uVar6 < param_3) {
          auStack_29[0] = 5;
          uVar6 = param_3 - uVar6;
        }
        else {
          uVar6 = uVar6 - param_3;
          auStack_29[0] = 6;
        }
        uVar8 = FUN_0c486004(uVar6 & 0xff);
        FUN_0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40190000);
        cVar1 = FUN_0c486688();
        if (((param_3 == 0) || (param_3 == 100)) || (cVar1 == '\0')) {
          cVar1 = cVar1 + '\x01';
        }
        uVar2 = FUN_0c4ca1c8(0x2c7b8028);
        if (3 < uVar2) {
          draw_alipay_select_list(0x2c7b8cb4,auStack_29[0],uVar6 & 0xff);
        }
        FUN_0c0e8db0(*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x12),auStack_29,1,
                     cVar1);
      }
    }
    pbVar5 = pbVar4;
    if (pbVar4 == (byte *)0x2c7b8fb2) {
      return;
    }
  } while( true );
}


