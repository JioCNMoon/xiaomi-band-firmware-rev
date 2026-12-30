// FUN_0c106ba4 @ 0xc106ba4  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c106ba4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    func_0x0c124180(0x2cb261d8,0x1d5,0);
  }
  else {
    uStack_20 = *(undefined8 *)(param_1 + 8);
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_30 = 0x40;
    uStack_24 = 0;
    iStack_38 = iVar1 + 5;
    uStack_34 = param_2;
    uStack_2c = param_3;
    uStack_28 = param_3;
    if (*(byte *)(iVar1 + 4) < 3) {
      func_0x0c106858(*(undefined4 *)((uint)*(byte *)(iVar1 + 4) * 4 + 0x2ccbf4ec),&iStack_38);
      if (0 < (int)uStack_24) {
        uVar2 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 8) = uVar2 + uStack_24;
        *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar2,uStack_24);
      }
      return;
    }
  }
  func_0x0c124180(0x2cb261d8,0x1f7,0x2cb22bec);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


