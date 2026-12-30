// FUN_0c28ef84 @ 0xc28ef84  (thumb)

void FUN_0c28ef84(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  int in_r12;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_30;
  undefined *puStack_28;
  undefined *puStack_1c;
  uint uStack_c;
  undefined4 uStack_8;
  
  puVar1 = (undefined4 *)(param_1 & ~(in_r12 << 8));
  uStack_c = (uint)*(byte *)(param_4 * 2);
  uStack_8 = 0x4605f8d7;
  uVar6 = *puVar1;
  bVar4 = *(byte *)(puVar1 + 2) & 0x7f;
  iVar3 = puVar1[3];
  iVar5 = puVar1[4];
  if (bVar4 == 7) {
    if (*(int *)(iVar3 + 0x34) != 0) {
      *(int *)(iRam200ce858 + 8) = iVar3;
      uVar2 = *(undefined4 *)(iVar3 + 0x34);
      FUN_0c44f140(uVar2,0xff0d84ff);
      FUN_0c44f130(uVar2,0xff);
    }
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = 0x20005;
    uStack_34 = 9;
    puStack_28 = &UNK_0c30a825;
    puStack_1c = &UNK_0c4364bd;
    uStack_30 = uVar6;
    FUN_0c3ca7b4(auStack_3c);
  }
  else if (bVar4 == 0x32) {
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar3 + 0x1c);
    *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar3 + 0x20);
    FUN_0c28eed8(iVar5);
  }
  else if (bVar4 == 3) {
    uVar6 = move_device_to_index();
    FUN_0c1ba178(uVar6,0);
  }
  return;
}


