// FUN_0c64e85c @ 0xc64e85c  (thumb)

void FUN_0c64e85c(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uStack_44;
  undefined4 uStack_42;
  uint uStack_3e;
  undefined *puStack_3a;
  undefined4 uStack_36;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = FUN_0c646a1c();
  if (iVar2 != 0) {
    uVar3 = FUN_0c646a38();
    iVar2 = FUN_0c2e8f5c(uVar3,param_2);
    if (iVar2 == 0) {
      FUN_0c64a144(param_2,param_2,1,0);
    }
  }
  iVar2 = FUN_0c64c734(param_2);
  if (iVar2 != 0) {
    FUN_0c130d20(4,0x2cc153ac,0x2cc10980,0x2cd4afd4);
    return;
  }
  uVar1 = FUN_0c64a3cc(param_2,1);
  FUN_0c646b68(0x11,param_2);
  iVar2 = FUN_0c646a88();
  if (iVar2 != 0) {
    iVar2 = FUN_0c6469fc();
    if (iVar2 == 0) goto LAB_0c64e8a0;
    uVar3 = FUN_0c646a4c();
    iVar2 = FUN_0c2e8f5c(uVar3,param_2);
    if (iVar2 != 0) goto LAB_0c64e8a0;
  }
  iVar2 = FUN_0c64adc4(param_2);
  if (iVar2 == 0) {
    uVar3 = FUN_0c2e8f98(param_2);
    FUN_0c130d20(4,0x2cc153ec,0x2cc10980,0x2cd4afd4,uVar3);
  }
  else {
    FUN_0c64cb10(param_2);
  }
LAB_0c64e8a0:
  uStack_42 = *param_2;
  uVar3 = 0x100;
  uStack_3e = (uint)*(ushort *)(param_2 + 1);
  puStack_3a = &UNK_0c800100;
  uStack_36 = 0xc80;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_32 = 0;
  uStack_44 = uVar1;
  FUN_0c130d20(6,0x2cc15418,0x2cc10980,0x2cd4b120,0x100);
  FUN_0c718084(0,&uStack_44);
  FUN_0c130d20(6,0x2cc15438,0x2cc10980,0x2cd4afd4);
  iVar2 = FUN_0c31ae94(0x2cc1545c,0);
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2cc1547c,0x2cc10980,0x2cd4afd4,uVar3);
    FUN_0c64982c();
    FUN_0c31ae44(0x2cc1545c,1);
    return;
  }
  return;
}


