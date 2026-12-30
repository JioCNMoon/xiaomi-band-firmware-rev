// FUN_0c09b05c @ 0xc09b05c  (thumb)

void FUN_0c09b05c(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  FUN_0c0a9fa0(4,0x2cb3693c,0x1c3,0x2cce1494,0x2cb36edc,param_1[5]);
  FUN_0c0a9fa0(4,0x2cb3693c,0x1c4,0x2cce1494,0x2cb36ee8,param_1[6]);
  FUN_0c0a9fa0(4,0x2cb3693c,0x1c5,0x2cce1494,0x2cb36ef8,*param_1,param_1[1]);
  FUN_0c0a9fa0(4,0x2cb3693c,0x1c6,0x2cce1494,0x2cb36f08,param_1[2]);
  uVar2 = (uint)*(ushort *)((int)param_1 + 0xe);
  if (uVar2 < 0x7c) {
    uVar1 = *(undefined4 *)(uVar2 * 4 + 0x2cce10d0);
  }
  else {
    uVar1 = 0x2cb36af4;
  }
  FUN_0c0a9fa0(4,0x2cb3693c,0x1c7,0x2cce1494,0x2cb36f14,uVar2,uVar1);
  FUN_0c0a9fa0(4,0x2cb3693c,0x1ca,0x2cce1494,0x2cb36f24,*(undefined1 *)(param_1 + 3));
  return;
}


