// FUN_0c266f62 @ 0xc266f62  (thumb)

void FUN_0c266f62(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined4 uStack_24;
  
  bg_img_opa(0xf0019,param_3);
  iVar3 = FUN_0c2606ac(0xc);
  uVar1 = FUN_0c2606ac(1);
  uVar2 = FUN_0c2606ac(2);
  uVar6 = FUN_0c2606ac(3);
  if (iVar3 == 0) {
    uVar5 = 0x2c6b2ba1;
  }
  else {
    lVar7 = FUN_0c2606ac(0);
    if (lVar7 != 6) {
      iVar4 = FUN_0c258b74();
      if (iVar4 != 0) {
        FUN_0c06b0e8(6,0x2c6b4c22,0x2c6bf31a,0x2c6b6d14);
        FUN_0c266104(0xb,iVar3,uVar2,uStack_24,uVar6,uVar1);
        return;
      }
      FUN_0c266e8c();
      return;
    }
    uVar5 = 0x2c6b4c6d;
  }
  FUN_0c06b0e8(4,uVar5,0x2c6bf31a,0x2c6b6d14);
  return;
}


