// FUN_0c2e2d38 @ 0xc2e2d38  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c2e2d62 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c2e2d38(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 in_d0;
  undefined8 uVar7;
  
  uVar7 = _fusion_async_cb();
  uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar2 = (undefined4)uVar7;
  uVar7 = FUN_0c6813f8(uVar2,(int)((ulonglong)in_d0 >> 0x20),0);
  uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
  iVar1 = FUN_0c67e390((int)uVar7,uVar5,0,0);
  if (iVar1 != 0) {
    uVar7 = fusion_center_subscribe_all((int)uVar7,uVar5,0,0x3ff00000);
  }
  uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar4 = (undefined4)uVar7;
  iVar1 = FUN_0c2dc6b8(uVar4,uVar5,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c2dc6b8(uVar4,uVar5,0);
    if (iVar1 == 0) {
      uVar7 = FUN_0c67db3c(uVar2,uVar3,uVar4,uVar6);
      if (param_1 == 0) {
        if (param_2 == 0) {
          iVar1 = FUN_0c67e3e0(uVar4,uVar6,uVar4,uVar6);
          if ((iVar1 == 0) &&
             ((iVar1 = FUN_0c67e3cc(uVar4,uVar6,0,0x3fe00000), iVar1 != 0 ||
              (iVar1 = FUN_0c2dc6b8(uVar4,uVar5,0), iVar1 != 0)))) {
            uVar2 = 0x3ff00000;
          }
          else {
            uVar2 = 0;
          }
          uVar7 = fusion_center_subscribe_all((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,uVar2);
        }
        goto LAB_0c2e2da6;
      }
    }
    else {
      uVar7 = FUN_0c67db3c(uVar2,uVar3,uVar4,uVar6);
    }
    uVar7 = fusion_center_subscribe_all((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3ff00000);
    iVar1 = FUN_0c67e3e0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  }
  else {
    uVar7 = FUN_0c67db3c(uVar2,uVar3,uVar4,uVar6);
LAB_0c2e2da6:
    iVar1 = FUN_0c67e3e0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  }
  if (iVar1 == 0) {
    _fusion_center_update_image((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    uVar2 = FUN_0c67e49c();
    return CONCAT44(uVar5,uVar2);
  }
  return CONCAT44(uVar5,0x7fc00000);
}


