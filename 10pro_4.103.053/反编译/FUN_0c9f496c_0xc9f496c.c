// FUN_0c9f496c @ 0xc9f496c  (thumb)

undefined4 FUN_0c9f496c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *extraout_r1;
  char unaff_r4;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uStack_10;
  
  puVar3 = &uStack_10;
  uStack_10 = param_4;
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 0;
  }
  uVar2 = 0xc9f498b;
  FUN_0ca3dfe4(0x2ccf7938,0xfb,0);
  if (unaff_r4 == '\0') {
    FUN_0ca3dfe4(0x2ccf7938,0x22e,0);
  }
  else {
    iVar1 = FUN_0ca58054(0x14);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 8) = 1;
      *(undefined2 *)(iVar1 + 0xc) = 6;
      *extraout_r1 = iVar1;
      return 0;
    }
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf7964,0x2ce2589c,param_4,param_1,puVar3,uVar2);
  return 0xfffffff4;
}


