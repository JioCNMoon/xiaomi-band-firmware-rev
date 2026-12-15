// FUN_0c97fd98 @ 0xc97fd98  (thumb)

undefined4 FUN_0c97fd98(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint *unaff_r5;
  undefined1 uVar3;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccef56c,0x275,0);
  }
  else {
    FUN_0c983d1c(0x2ce0f3d8,0x2cced340,*param_3);
    uVar1 = *param_3;
    uVar2 = *(uint *)(*(int *)(param_1 + 0x4c) + 0xc);
    if ((uVar1 <= uVar2) && (uVar2 = *(uint *)(*(int *)(param_1 + 0x4c) + 0x14), uVar2 < uVar1)) {
      uVar2 = uVar1;
    }
    unaff_r5 = param_3;
    if (uVar2 < 100000) {
      if (uVar2 < 20000) {
        if (uVar2 < 10000) {
          uVar3 = 3;
          uVar2 = 5000;
        }
        else {
          uVar3 = 2;
          uVar2 = 10000;
        }
      }
      else {
        uVar3 = 1;
        uVar2 = 20000;
      }
      goto LAB_0c97fde0;
    }
  }
  uVar3 = 0;
  uVar2 = 100000;
LAB_0c97fde0:
  *unaff_r5 = uVar2;
  *(uint *)(param_1 + 0x28) = uVar2;
  *(undefined1 *)(param_1 + 0x49) = uVar3;
  *(undefined1 *)(param_1 + 0x61) = 1;
  return 0;
}


