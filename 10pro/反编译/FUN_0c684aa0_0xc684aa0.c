// FUN_0c684aa0 @ 0xc684aa0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8
FUN_0c684aa0(int param_1,int param_2,undefined4 param_3,undefined4 *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint unaff_r8;
  int iVar4;
  char in_OV;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = *(undefined4 *)(param_1 + 4);
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar4 = (int)*(char *)(param_2 + 0x39d);
  FUN_0c67db3c(param_1 + 0xc,param_2,*param_4,param_4[1]);
  uVar5 = _fusion_async_cb();
  uVar5 = fusion_center_subscribe_all((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3ff00000);
  uVar6 = _fusion_async_cb(uVar2,0x32);
  uVar6 = FUN_0c67db3c(0,0x40080000,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  uVar5 = FUN_0c67db3c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                       (int)((ulonglong)uVar6 >> 0x20));
  uVar6 = _fusion_async_cb(iVar4);
  uVar6 = FUN_0c67db3c(0,0x40180000,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  _fusion_center_update_image
            ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  uVar5 = _fusion_async_cb();
  if (unaff_r8 == 0) {
    _fusion_async_cb(iVar4);
    FUN_0c67db3c();
    uVar5 = FUN_0c67db3c(iVar4);
  }
  else {
    uVar5 = FUN_0c67db3c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),param_7,param_8);
    uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),iVar4);
    FUN_0c67db3c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),param_7,param_8);
    uVar5 = FUN_0c67db3c();
    uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar2 = (undefined4)uVar5;
    if (unaff_r8 == 0xffffffff) {
      uVar5 = FUN_0c67db3c(iVar4);
      uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
      uVar5 = FUN_0c67db3c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
    }
    else if (unaff_r8 == 1) {
      iVar3 = FUN_0c67e390(iVar4);
      if (iVar3 == 0) {
        uVar5 = FUN_0c67db3c(iVar4);
        uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
        uVar5 = fusion_center_subscribe_all((int)uVar5,uVar2,(int)uVar5,uVar2);
        uVar5 = fusion_center_subscribe_all((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3ff00000)
        ;
      }
      else {
        uVar5 = fusion_center_subscribe_all(iVar4);
        uVar5 = FUN_0c67db3c(uVar2,uVar1,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
        uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0xc0000000);
      }
    }
    else {
      iVar3 = unaff_r8 * 0x100000;
      if (unaff_r8 + 1 < 0x3a) {
        if ((int)unaff_r8 < 0x14) {
          uVar5 = FUN_0c67db3c(uVar2,uVar1,iVar4);
          uVar5 = FUN_0c67db3c(0,0x3ff00000 - (0x200000 >> (unaff_r8 & 0xff)),(int)uVar5,
                               (int)((ulonglong)uVar5 >> 0x20));
          uVar5 = CONCAT44(iVar3 + (int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
        }
        else {
          fusion_center_subscribe_all(uVar2,uVar1,0,(0x3ff - unaff_r8) * 0x100000);
          uVar5 = FUN_0c67db3c(iVar4);
          uVar5 = fusion_center_subscribe_all
                            ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3ff00000);
          uVar5 = CONCAT44(iVar3 + (int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
        }
      }
      else {
        uVar5 = FUN_0c67db3c(uVar2,uVar1,iVar4);
        uVar5 = FUN_0c67db3c(0,0x3ff00000,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
        uVar5 = FUN_0c67db3c((int)uVar5,iVar3 + (int)((ulonglong)uVar5 >> 0x20),0,0x3ff00000);
      }
    }
  }
  return uVar5;
}


