// FUN_0c3b9c80 @ 0xc3b9c80  (thumb)

void FUN_0c3b9c80(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  
  *(undefined1 *)(param_1 + 0x21) = 1;
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0c3b23bc(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0c3b23bc(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(char *)(param_1 + 0x14) == '\0') {
    system_cipher_wrap_digest(param_1);
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  bVar1 = *(byte *)(param_1 + 0x20);
  bVar2 = *(byte *)(param_2 + 8);
  iVar3 = FUN_0c3b3a54();
  if (0 < iVar3) {
    func_0x0c4c8980(&uStack_48,0,0x20);
    uStack_44 = FUN_0c131664(0);
    uStack_48 = CONCAT22(uStack_48._2_2_,3);
    uStack_30 = (uint)*(byte *)(param_1 + 0x20);
    uStack_3c = 0;
    uStack_34 = 0;
    uStack_40 = (uint)bVar2;
    uStack_38 = (uint)bVar1;
    FUN_0c2297a0(iVar3,&uStack_48,uRam2cd11338);
    FUN_0c130d20(4,0x2cb7a46c,0x2cb7a3e0,0,(uint)bVar2,0);
  }
  FUN_0c131664(0);
  uVar4 = FUN_0c36f574();
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  uStack_3c = 0;
  FUN_0c141fe0(1,&uStack_48);
  *(undefined4 *)(param_1 + 0x3c) = uStack_48;
  FUN_0c130d20(4,0x2cb7a484,0x2cb7a3e0,*(undefined1 *)(param_2 + 8),*(undefined4 *)(param_1 + 0x38),
               uStack_48);
  return;
}


