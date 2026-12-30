// FUN_0c686814 @ 0xc686814  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c686814(void)

{
  undefined4 uVar1;
  undefined8 *unaff_r4;
  int unaff_r5;
  undefined4 uVar2;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (in_ZR || in_NG != in_OV) {
    uVar3 = fusion_center_subscribe_all();
    uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
    uVar2 = (undefined4)uVar3;
    if (unaff_r5 == 0x3ff921fb) {
      uVar4 = fusion_center_subscribe_all(uVar2,uVar1,0x1a600000,0x3dd0b461);
      uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
      uVar3 = fusion_center_subscribe_all((int)uVar4,uVar2,0x2e037073,0x3ba3198a);
      uVar4 = FUN_0c67db3c((int)uVar4,uVar2,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
      uVar4 = fusion_center_subscribe_all
                        ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x2e037073,0x3ba3198a);
    }
    else {
      uVar3 = fusion_center_subscribe_all(uVar2,uVar1,0x1a626331,0x3dd0b461);
      uVar4 = FUN_0c67db3c(uVar2,uVar1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
      uVar4 = fusion_center_subscribe_all
                        ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x1a626331,0x3dd0b461);
    }
    uVar2 = 0xffffffff;
    *unaff_r4 = uVar3;
    unaff_r4[1] = uVar4;
  }
  else {
    uVar3 = FUN_0c67db3c();
    uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
    uVar2 = (undefined4)uVar3;
    if (unaff_r5 == 0x3ff921fb) {
      uVar4 = FUN_0c67db3c(uVar2,uVar1,0x1a600000,0x3dd0b461);
      uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
      uVar3 = FUN_0c67db3c((int)uVar4,uVar2,0x2e037073,_FUN_0c686a04);
      uVar4 = FUN_0c67db3c((int)uVar4,uVar2,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
      uVar4 = FUN_0c67db3c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x2e037073,_FUN_0c686a04);
    }
    else {
      uVar3 = FUN_0c67db3c(uVar2,uVar1,0x1a626331,0x3dd0b461);
      uVar4 = FUN_0c67db3c(uVar2,uVar1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
      uVar4 = FUN_0c67db3c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x1a626331,0x3dd0b461);
    }
    uVar2 = 1;
    *unaff_r4 = uVar3;
    unaff_r4[1] = uVar4;
  }
  return uVar2;
}


