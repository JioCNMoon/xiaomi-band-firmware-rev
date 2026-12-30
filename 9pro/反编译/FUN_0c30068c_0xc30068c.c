// FUN_0c30068c @ 0xc30068c  (thumb)

void FUN_0c30068c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_50;
  int *piStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  
  iVar5 = *(int *)(param_1 + 0x14);
  uVar2 = param_3;
  if (iVar5 != 0) goto LAB_0c3006aa;
  uVar2 = 0x1d2;
  uVar3 = 0;
  while( true ) {
    FUN_0c064b8a(0x2c6f0c82,uVar2,uVar3);
    uVar2 = param_3;
LAB_0c3006aa:
    func_0x0c4349c0(&iStack_48,0,0x28);
    iStack_48 = iVar5 + 5;
    uStack_40 = 0x40;
    uStack_30 = *(undefined4 *)(param_1 + 8);
    uStack_2c = *(undefined4 *)(param_1 + 0xc);
    param_3 = 0;
    uStack_28 = 0;
    uStack_44 = param_2;
    uStack_3c = uVar2;
    uStack_38 = uVar2;
    if (*(byte *)(iVar5 + 4) < 3) break;
    uVar2 = 500;
    uVar3 = 0x2c5d8d27;
  }
  uStack_50 = *(undefined4 *)((uint)*(byte *)(iVar5 + 4) * 4 + 0x2c6f1c70);
  piStack_4c = &iStack_48;
  puVar1 = (undefined4 *)FUN_0c0711f4(0x108);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &UNK_0c3803d1;
    puVar1[1] = &uStack_50;
    iVar5 = FUN_0c2f8378();
    if (-1 < iVar5) {
      FUN_0c2f82f4(*(undefined4 *)(iRam200b11dc + 8),puVar1);
      FUN_0c2f9cf0();
    }
    FUN_0c0707a4(puVar1);
  }
  if (0 < (int)uStack_34) {
    uVar4 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar4 + uStack_34;
    *(uint *)(param_1 + 0xc) =
         *(int *)(param_1 + 0xc) + ((int)uStack_34 >> 0x1f) + (uint)CARRY4(uVar4,uStack_34);
  }
  return;
}


