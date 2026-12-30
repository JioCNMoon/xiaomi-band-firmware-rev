// FUN_0c4c4e88 @ 0xc4c4e88  (thumb)

void FUN_0c4c4e88(undefined4 param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0c67ddb8();
  _fusion_center_update_image((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40240000);
  fVar1 = (float)FUN_0c67e49c();
  uVar5 = FUN_0c67ddfc();
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  FUN_0c12a8bc(param_2,0x14,0x2cb3b35c,1,uVar5);
  uVar2 = FUN_0c125c54(uRam2cd276f8,uRam2cd276fc,fVar1);
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  uVar2 = FUN_0c125c38(0x2cbb3b3c);
  *(undefined4 *)(param_2 + 0x24) = uVar2;
  uVar2 = FUN_0c125c38(0x2cbb3b60);
  *(undefined4 *)(param_2 + 0x28) = uVar2;
  if (fVar1 == 0.0) {
    uVar2 = 0x2cb2de68;
  }
  else {
    iVar3 = FUN_0c67e390((int)uVar5,uVar4,0x66666666,0x40206666);
    if (iVar3 == 0) {
      iVar3 = FUN_0c67e390((int)uVar5,uVar4,0x9999999a,0x40239999);
      if (iVar3 == 0) {
        uVar2 = FUN_0c125c38(0x2cbb3740);
      }
      else {
        uVar2 = FUN_0c125c38(0x2cbb3728);
      }
    }
    else {
      uVar2 = FUN_0c125c38(0x2cbb3710);
    }
  }
  *(undefined4 *)(param_2 + 0x20) = uVar2;
  return;
}


