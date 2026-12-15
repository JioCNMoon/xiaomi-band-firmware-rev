// FUN_0c3d85c4 @ 0xc3d85c4  (thumb)

void FUN_0c3d85c4(int *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  
  iVar2 = *param_1;
  if (iVar2 == 0) {
    uVar1 = 0x2cc18c64;
  }
  else {
    if (*(int *)(iVar2 + 0x2c) != -1) {
      if (*(int *)(iVar2 + 0x28) != 0) {
        FUN_0c280a18();
        uVar3 = *(undefined4 *)(iVar2 + 0x2c);
        uVar1 = FUN_0c3a09f4(*(undefined4 *)(iVar2 + 0x30));
        FUN_0c3a0218(&uStack_20,uVar1);
        FUN_0c3a0110(auStack_28,uVar1,0xcc);
        FUN_0c3a0240(uVar1,0x2cc2e5bc,uStack_20,puStack_1c,0x2cc2e5bc);
        FUN_0c3a0c7c(*(undefined4 *)(iVar2 + 0x30),uVar3,&uStack_20);
        FUN_0c3a0250(uVar1,extraout_r1,uStack_20,puStack_1c);
        *(undefined4 *)(iVar2 + 0x2c) = 0xffffffff;
        return;
      }
      FUN_0ca3dfe4(0x2cc18cf0,0x183,0);
                    /* WARNING: Could not recover jumptable at 0x0c3d81ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    uVar1 = 0x2cc18cb0;
  }
  puStack_1c = &stack0xfffffff8;
  FUN_0ca4ef74(6,uVar1);
  return;
}


