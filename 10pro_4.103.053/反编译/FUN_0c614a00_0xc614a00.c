// FUN_0c614a00 @ 0xc614a00  (thumb)

void FUN_0c614a00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  func_0x0c5973b8(*(undefined4 *)(param_1 + 0x120),0x2cc651a8,(*(undefined4 **)(param_1 + 0x48))[1],
                  **(undefined4 **)(param_1 + 0x48));
  iVar7 = *(int *)(param_1 + 0x48);
  iVar2 = *(int *)(iVar7 + 0xc);
  if (iVar2 == 0) {
    uVar1 = 0x2cc49208;
  }
  else if (iVar2 == 0x7f) {
    uVar1 = 0x2cc49218;
  }
  else if (iVar2 == 0x100) {
    uVar1 = 0x2cc49270;
  }
  else {
    if (iVar2 != 0x200) {
      iVar8 = param_1 + 0x4c;
      uVar4 = 0;
      func_0x0c595e00(iVar8,0,0xd2);
      iVar2 = *(int *)(iVar7 + 0xc);
      iVar6 = iVar8;
      do {
        iVar3 = iVar2 >> (uVar4 & 0xff);
        while (iVar3 << 0x1f < 0) {
          if (uVar4 == 6) {
            uVar1 = FUN_0ca41974(uRam2cdc3fd0);
            FUN_0ca46938(param_1 + 0x100,0x1e,0x2cbe8de4,uVar1);
            goto LAB_0c614b14;
          }
          uVar1 = FUN_0ca41974(*(undefined4 *)(uVar4 * 4 + 0x2cdc3fd4));
          FUN_0ca46938(iVar6,0x1e,0x2cbe8de4,uVar1);
          iVar2 = *(int *)(iVar7 + 0xc);
          uVar4 = uVar4 + 1;
          iVar6 = iVar6 + 0x1e;
          iVar3 = iVar2 >> (uVar4 & 0xff);
        }
        uVar4 = uVar4 + 1;
        iVar6 = iVar6 + 0x1e;
      } while (uVar4 != 7);
LAB_0c614b14:
      func_0x0c5973b8(*(undefined4 *)(param_1 + 0x124),0x2cbeaa94,iVar8,param_1 + 0x6a,
                      param_1 + 0x88,param_1 + 0xa6,param_1 + 0xc4,param_1 + 0xe2,param_1 + 0x100);
      goto LAB_0c614aae;
    }
    uVar1 = 0x2cc49280;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x124);
  uVar1 = FUN_0ca41974(uVar1);
  func_0x0c5973b8(uVar5,0x2cbe8de4,uVar1);
LAB_0c614aae:
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  uVar1 = FUN_0ca41974(0x2cc49abc);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar1 = func_0x0c5971a8(*(undefined4 *)(param_1 + 0x124));
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = 0x130;
  *(undefined4 *)(param_1 + 0x3c) = 1;
  *(undefined4 *)(param_1 + 0x28) = 0xc614925;
  *(undefined1 *)(param_1 + 0x34) = 0;
  uVar1 = FUN_0ca41974(0x2cc49acc);
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  uVar1 = FUN_0ca41974(0x2cc49adc);
  *(undefined4 *)(param_1 + 0x44) = 0xc614925;
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  *(undefined4 *)(param_1 + 0x40) = 0xd8;
  return;
}


