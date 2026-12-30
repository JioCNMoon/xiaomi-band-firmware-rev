// FUN_0c2d5800 @ 0xc2d5800  (thumb)

void FUN_0c2d5800(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  uVar2 = *(uint *)(iVar3 + 0x10);
  bg_img_opa(0xf0011,uVar2,1);
  uVar2 = uVar2 & 0xff;
  if (uVar2 == 0) {
    uVar1 = 0x2c6e1ff4;
    *(undefined4 *)(iVar3 + 0x10) = 1;
  }
  else {
    uVar1 = 0;
    if (uVar2 != 1) goto LAB_0c2d5820;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    uVar1 = 0x2c6e200b;
  }
  uVar1 = FUN_0c0645e0(uVar1);
LAB_0c2d5820:
  FUN_0c3bdb78(iVar3,0x2c64bb12,uVar1);
  return;
}


