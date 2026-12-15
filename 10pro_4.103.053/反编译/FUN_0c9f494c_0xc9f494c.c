// FUN_0c9f494c @ 0xc9f494c  (thumb)

undefined4 FUN_0c9f494c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *extraout_r1;
  char unaff_r4;
  byte in_lr;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_18;
  
  if (param_1 != 0) {
    FUN_0ca57f88();
    return 0;
  }
  FUN_0ca3dfe4(0x2ccf7938,0x24d,0);
  uVar1 = (uint)in_lr;
  puVar4 = &uStack_18;
  uStack_18 = param_4;
  if (*(int *)(uVar1 + 0x14) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(uVar1 + 0x14) = 0;
    return 0;
  }
  uVar3 = 0xc9f498b;
  FUN_0ca3dfe4(0x2ccf7938,0xfb,0);
  if (unaff_r4 == '\0') {
    FUN_0ca3dfe4(0x2ccf7938,0x22e,0);
  }
  else {
    iVar2 = FUN_0ca58054(0x14);
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 8) = 1;
      *(undefined2 *)(iVar2 + 0xc) = 6;
      *extraout_r1 = iVar2;
      return 0;
    }
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf7964,0x2ce2589c,param_4,uVar1,puVar4,uVar3);
  return 0xfffffff4;
}


