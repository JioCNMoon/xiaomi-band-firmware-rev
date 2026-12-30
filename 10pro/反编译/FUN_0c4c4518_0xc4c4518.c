// FUN_0c4c4518 @ 0xc4c4518  (thumb)

void FUN_0c4c4518(undefined4 param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c67ddb8();
  _fusion_center_update_image((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40240000);
  fVar1 = (float)FUN_0c67e49c();
  uVar4 = FUN_0c67ddfc();
  FUN_0c12a8bc(param_2,0x14,0x2cb3b35c,1,uVar4);
  uVar2 = FUN_0c125c38(0x2cbdfc00);
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  uVar2 = FUN_0c125c38(0x2cbb36cc);
  *(undefined4 *)(param_2 + 0x24) = uVar2;
  uVar2 = FUN_0c125c38(0x2cbb36ec);
  *(undefined4 *)(param_2 + 0x28) = uVar2;
  if (fVar1 == 0.0) {
    uVar2 = 0x2cb2de68;
  }
  else if ((int)((uint)(fVar1 < 7.5) << 0x1f) < 0) {
    uVar2 = FUN_0c125c38(0x2cbb3710);
  }
  else {
    iVar3 = FUN_0c67e390((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x66666666,0x40216666);
    if (iVar3 == 0) {
      uVar2 = FUN_0c125c38(0x2cbb3740);
    }
    else {
      uVar2 = FUN_0c125c38(0x2cbb3728);
    }
  }
  *(undefined4 *)(param_2 + 0x20) = uVar2;
  return;
}


