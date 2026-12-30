// FUN_0c143a90 @ 0xc143a90  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c143b5e) */

uint FUN_0c143a90(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined1 auStack_18 [4];
  
  puVar6 = auStack_18;
  if ((param_1 != 0) && (unaff_r4 = param_2, param_2 != 0)) {
    uVar1 = FUN_0c12a8bc(param_2 + 0x20,0x40,0x2cb2bb30,param_1 + 4,*(undefined4 *)(param_1 + 100),
               *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x70),
               *(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x84));
    iVar2 = FUN_0c1093f8(param_2 + 0x20,uVar1,*(undefined4 *)(param_2 + 4),
                         *(undefined4 *)(param_2 + 0xc),param_2 + 0x18);
    uVar4 = *(int *)(param_2 + 0x10) + iVar2;
    *(uint *)(param_2 + 0x10) = uVar4;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + iVar2;
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) - iVar2;
    return (uint)(*(uint *)(param_2 + 8) <= uVar4);
  }
  uVar4 = 0;
  uVar1 = 0xc143b13;
  uVar5 = FUN_0c124180(0x2cb2bb08,0x88);
  iVar2 = iRamf8da4b7f;
  if ((int)uVar5 != 0) {
    if (iRamf8da4b7f == 0) {
      FUN_0c124180(0x2cb2bb08,0x10f,0);
    }
    else {
      iVar3 = screen_init(0x60);
      if (iVar3 != 0) {
        func_0x0c4c8db0(iVar3,iVar2,0x60);
        *(int *)((int)((ulonglong)uVar5 >> 0x20) + 0x14) = iVar3;
        return 0;
      }
    }
    FUN_0c130d20(3,0x2cb248d4,0x2ccc0dbc);
    return 0xfffffff4;
  }
  if ((uVar4 & 3) != 1) {
    FUN_0c130d20(3,0x2cb248b0,0x2ccc0dac);
    return 0xfffffff3;
  }
  iVar2 = screen_init(0x60);
  if (iVar2 != 0) {
    iRam00000014 = iVar2;
    return 0;
  }
  FUN_0c130d20(3,0x2cb248d4,0x2ccc0dac,0,param_4,unaff_r4,puVar6,uVar1);
  return 0xfffffff4;
}


