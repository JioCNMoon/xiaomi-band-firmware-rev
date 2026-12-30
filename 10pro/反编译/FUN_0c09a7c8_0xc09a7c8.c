// FUN_0c09a7c8 @ 0xc09a7c8  (thumb)

void FUN_0c09a7c8(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint auStack_1c [2];
  
  if (param_1 < 0xc) {
    uVar1 = *(undefined4 *)(param_1 * 4 + 0x2cce1378);
    uVar6 = param_1;
    FUN_0c0a9fa0(4,0x2cb3693c,100,0x2cce14e8,0x2cb36a6c,param_1,uVar1);
    if (param_1 == 0) {
      uVar2 = 0x67;
      uVar4 = 0x2cb36a80;
LAB_0c09a882:
      FUN_0c0a9fa0(4,0x2cb3693c,uVar2,0x2cce14e8,uVar4,uVar6,uVar1);
      return;
    }
    uVar3 = param_1 - 1 & 0xff;
    if (uVar3 < 10) {
      uVar3 = 1 << uVar3;
      if ((uVar3 & 0x101) != 0) {
        return;
      }
      if ((uVar3 & 0x208) == 0) {
        if ((uVar3 & 0x12) == 0) goto LAB_0c09a7ea;
        auStack_1c[0] = uVar3 & 0x208;
        uVar3 = func_0x0c0c7698(auStack_1c);
        if (uVar3 == 0) {
          FUN_0c0a9fa0(4,0x2cb3693c,0x78,0x2cce14e8,0x2cb36a44,auStack_1c[0],uVar1);
          return;
        }
        uVar1 = 0x73;
        if (uVar3 < 0xc) {
          uVar2 = *(undefined4 *)(uVar3 * 4 + 0x2cce1378);
        }
        else {
          uVar2 = 0x2cb36a5c;
        }
        uVar4 = 0x2cb36a8c;
      }
      else {
        uVar5 = func_0x0c0c78b8();
        uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
        uVar3 = (uint)uVar5;
        if (uVar3 == 0) {
          uVar2 = 0x85;
          uVar4 = 0x2cb36adc;
          goto LAB_0c09a882;
        }
        if (uVar3 < 0xc) {
          uVar2 = *(undefined4 *)(uVar3 * 4 + 0x2cce1378);
        }
        uVar1 = 0x80;
        if (0xb < uVar3) {
          uVar2 = 0x2cb36a5c;
        }
        uVar4 = 0x2cb36ab0;
      }
      FUN_0c0a9fa0(3,0x2cb3693c,uVar1,0x2cce14e8,uVar4,uVar3,uVar2);
      return;
    }
  }
  else {
    FUN_0c0a9fa0(4,0x2cb3693c,100,0x2cce14e8,0x2cb36a6c,param_1,0x2cb36a5c);
  }
LAB_0c09a7ea:
  FUN_0c09a6a4();
  return;
}


