// FUN_0c5d1ac8 @ 0xc5d1ac8  (thumb)

void FUN_0c5d1ac8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uStack_c0;
  int iStack_bc;
  uint uStack_b8;
  undefined4 uStack_b4;
  
  iVar1 = iRam20104d6c;
  if (iRam20104d6c != 0) {
    uVar5 = *(undefined4 *)(param_1 + 0x2c);
    uStack_c0 = 0;
    iStack_bc = 0;
    uStack_b8 = 0;
    uStack_b4 = 0;
    FUN_0ca61a5c(1,&uStack_c0);
    uVar6 = (uint)((ulonglong)uStack_c0 * 1000000000);
    iVar2 = func_0x0c596258(uVar5,uStack_b8,uVar6 + uStack_b8,
                            iStack_bc * 1000000000 +
                            (int)((ulonglong)uStack_c0 * 1000000000 >> 0x20) +
                            ((int)uStack_b8 >> 0x1f) + (uint)CARRY4(uVar6,uStack_b8));
    if (iVar2 == 1) {
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_0c5613e4();
        FUN_0c54f3e8(param_1,*(undefined4 *)(param_1 + 0x28));
        *(undefined4 *)(param_1 + 0x28) = 0;
        uRam20104d70 = 0;
      }
      FUN_0ca4ef40(6,0,0x2cc3ca6c,0x2cc30850,1);
      func_0x0c596e18(&uStack_c0,0,0xa8);
      uStack_c0 = CONCAT31(uStack_c0._1_3_,7);
      uVar4 = (uint)uRam2ce0a77c;
      uVar6 = FUN_0c287554(*(undefined4 *)(iVar1 + 0x30),&uStack_c0,uVar4);
      if (uVar6 != uVar4) {
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc3ca88,0x2cc30850,0xffffffff,*puVar3);
      }
    }
  }
  return;
}


