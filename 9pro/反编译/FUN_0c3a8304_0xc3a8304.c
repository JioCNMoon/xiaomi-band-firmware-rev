//  @ 0xc3a8304  (thumb)

void FUN_0c3a8304(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  byte abStack_1c [4];
  uint uStack_18;
  
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(abStack_1c,param_2,uVar1);
  if (-1 < (int)((uint)abStack_1c[0] << 0x1f)) {
    uStack_18 = (uint)(abStack_1c[0] >> 1);
  }
  if (uStack_18 == 4) {
    iVar2 = func_0x0c4593c0(abStack_1c,0x2c7463e7);
    if (iVar2 == 0) {
      uVar3 = 7;
      goto LAB_0c3a8378;
    }
  }
  else if (uStack_18 == 5) {
    iVar2 = func_0x0c4593c0(abStack_1c,0x2c799881);
    if (iVar2 == 0) {
      uVar3 = 8;
LAB_0c3a8378:
      *(undefined1 *)(param_1 + 0x2b0) = uVar3;
      FUN_0c3a82e0(param_1);
      goto LAB_0c3a8342;
    }
  }
  else if ((uStack_18 == 6) && (iVar2 = func_0x0c4593c0(abStack_1c,0x2c6985cd), iVar2 == 0)) {
    uVar3 = 9;
    goto LAB_0c3a8378;
  }
  FUN_0c398e48(1,0x2c748a1b,0x2c7489fb,param_2);
LAB_0c3a8342:
  func_0x0c0761d8(abStack_1c);
  return;
}


