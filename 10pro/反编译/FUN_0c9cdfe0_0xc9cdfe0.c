// FUN_0c9cdfe0 @ 0xc9cdfe0  (thumb)

int FUN_0c9cdfe0(code *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                uint param_6,uint param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong in_d0;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uStack_78;
  int iStack_6c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uStack_78._0_4_ = (undefined4)in_d0;
  uStack_78._4_4_ = (uint)(in_d0 >> 0x20);
  iVar1 = FUN_0c67e37c((undefined4)uStack_78,uStack_78._4_4_,(undefined4)uStack_78,uStack_78._4_4_);
  if (((iVar1 == 0) ||
      (iVar1 = FUN_0c67e3cc((undefined4)uStack_78,uStack_78._4_4_,0xffffffff,0x7fefffff), iVar1 != 0
      )) || (iVar1 = FUN_0c67e390((undefined4)uStack_78,uStack_78._4_4_,0xffffffff,0xffefffff),
            iVar1 != 0)) {
    iStack_6c = animationDirection((undefined4)uStack_78,param_1,param_2,param_3,param_4,param_5,
                                   param_6,param_7);
  }
  else {
    iVar1 = FUN_0c67e390((undefined4)uStack_78,uStack_78._4_4_,0,0);
    uStack_78 = in_d0;
    if (iVar1 != 0) {
      uStack_78 = in_d0 ^ 0x8000000000000000;
    }
    if ((param_7 & 0x400) == 0) {
      param_5 = 6;
    }
    uVar7 = FUN_0c67ddd8((uStack_78._4_4_ >> 0x14 & 0x7ff) - 0x3ff);
    uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x509f79fb,0x3fd34413);
    uVar7 = fusion_center_subscribe_all
                      ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x8b60c8b3,0x3fc68a28);
    uVar8 = FUN_0c67db3c((undefined4)uStack_78,uStack_78._4_4_ & 0xfffff | 0x3ff00000,0,0x3ff80000);
    uVar8 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x636f4361,0x3fd287a7);
    uVar7 = fusion_center_subscribe_all
                      ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
    uStack_2c = FUN_0c67e40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    uVar7 = FUN_0c67ddd8(uStack_2c);
    uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x979a371,0x400a934f);
    uVar7 = fusion_center_subscribe_all((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
    iVar1 = FUN_0c67e40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    uVar7 = FUN_0c67ddd8(uStack_2c);
    uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0xbbb55516,0x40026bb1);
    uVar8 = FUN_0c67ddd8(iVar1);
    uVar8 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0xfefa39ef,0x3fe62e42);
    uVar7 = FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                         (int)((ulonglong)uVar8 >> 0x20));
    uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar4 = (undefined4)uVar7;
    uVar7 = _fusion_async_cb(uVar4,uVar5,uVar4,uVar5);
    uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar2 = (undefined4)uVar7;
    uVar7 = fusion_center_subscribe_all(uVar4,uVar5,uVar4,uVar5);
    uVar8 = FUN_0c67db3c(0,0x40000000,uVar4,uVar5);
    uVar9 = _fusion_center_update_image(uVar2,uVar6,0,0x402c0000);
    uVar9 = fusion_center_subscribe_all((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40240000);
    uVar9 = _fusion_center_update_image(uVar2,uVar6,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    uVar9 = fusion_center_subscribe_all((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40180000);
    uVar9 = _fusion_center_update_image(uVar2,uVar6,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    uVar8 = fusion_center_subscribe_all
                      ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                       (int)((ulonglong)uVar9 >> 0x20));
    uVar7 = _fusion_center_update_image
                      ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
    uVar7 = fusion_center_subscribe_all((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3ff00000);
    uVar7 = _fusion_async_cb(0,(iVar1 + 0x3ff) * 0x100000,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20)
                            );
    uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar1 = FUN_0c67e390((undefined4)uStack_78,uStack_78._4_4_,(int)uVar7,uVar4);
    if (iVar1 != 0) {
      uStack_2c = uStack_2c - 1;
      uVar7 = _fusion_center_update_image((int)uVar7,uVar4,0,0x40240000);
    }
    uStack_5c = (undefined4)((ulonglong)uVar7 >> 0x20);
    uStack_60 = (undefined4)uVar7;
    if (((int)uStack_2c < 100) && ((int)(uStack_2c + 99) < 0 == SCARRY4(uStack_2c,99))) {
      uStack_30 = 4;
    }
    else {
      uStack_30 = 5;
    }
    if ((param_7 & 0x800) != 0) {
      iVar1 = FUN_0c67e3b8((undefined4)uStack_78,uStack_78._4_4_,0xeb1c432d,0x3f1a36e2);
      if ((iVar1 == 0) ||
         (iVar1 = FUN_0c67e390((undefined4)uStack_78,uStack_78._4_4_,0,0x412e8480), iVar1 == 0)) {
        if ((param_5 != 0) && ((param_7 & 0x400) != 0)) {
          param_5 = param_5 + -1;
        }
      }
      else {
        if ((int)uStack_2c < param_5) {
          param_5 = (param_5 - uStack_2c) + -1;
        }
        else {
          param_5 = 0;
        }
        param_7 = param_7 | 0x400;
        uStack_30 = 0;
        uStack_2c = 0;
      }
    }
    if (uStack_30 < param_6) {
      iStack_34 = param_6 - uStack_30;
    }
    else {
      iStack_34 = 0;
    }
    if (((param_7 & 2) != 0) && (uStack_30 != 0)) {
      iStack_34 = 0;
    }
    if (uStack_2c != 0) {
      uVar3 = _fusion_center_update_image((undefined4)uStack_78,uStack_78._4_4_,uStack_60,uStack_5c)
      ;
      uStack_78 = (ulonglong)uVar3;
    }
    iStack_6c = animationDirection((int)uStack_78,param_1,param_2,param_3,param_4,param_5,iStack_34,
                                   param_7 & 0xfffff7ff);
    if (uStack_30 != 0) {
      if ((param_7 & 0x20) == 0) {
        uVar4 = 0x65;
      }
      else {
        uVar4 = 0x45;
      }
      (*param_1)(uVar4,param_2,iStack_6c,param_4);
      uVar3 = uStack_2c;
      if ((int)uStack_2c < 0) {
        uVar3 = -uStack_2c;
      }
      iStack_6c = FUN_0c9cd98a(param_1,param_2,iStack_6c + 1,param_4,uVar3,uStack_2c >> 0x1f,10,0,
                               uStack_30 - 1,5);
      if ((param_7 & 2) != 0) {
        while ((uint)(iStack_6c - param_3) < param_6) {
          (*param_1)(0x20,param_2,iStack_6c,param_4);
          iStack_6c = iStack_6c + 1;
        }
      }
    }
  }
  return iStack_6c;
}


