// FUN_0cb46ec0 @ 0xcb46ec0  (thumb)

undefined4 FUN_0cb46ec0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar5;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  *unaff_r7 = 0x60232301;
  unaff_r7[1] = param_4;
  unaff_r7[2] = unaff_r4;
  unaff_r7[3] = unaff_r5;
  unaff_r7[4] = unaff_r6;
  *(undefined2 *)((int)unaff_r7 + 0x1a) = 0x2301;
  iVar3 = *unaff_r4;
  iVar5 = unaff_r4[3];
  *(undefined2 *)(param_3 + 0x2a) = 0x2301;
  *(char *)(param_3 + 0x1d) = (char)iVar5;
  uVar4 = (uint)*(byte *)(param_3 + 0x60232301);
  if ((int)unaff_r4 < 0x79) {
    uVar4 = *(uint *)(unaff_r8 + 0xcc4);
  }
  else {
    software_interrupt(0x4603);
  }
  if (((iVar3 != 0) && (uVar4 != 0)) &&
     (uVar1 = FUN_0ca46938(0x60232301,uVar4,0x2cbe62ec,0xcb46fc0), -1 < (int)uVar1)) {
    uVar2 = 0xffffffff;
    if (uVar1 < uVar4) {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0xffffffff;
}


