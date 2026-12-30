// FUN_0c28ef94 @ 0xc28ef94  (thumb)

void FUN_0c28ef94(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_30;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  uVar5 = *param_1;
  bVar3 = *(byte *)(param_1 + 2) & 0x7f;
  iVar2 = param_1[3];
  iVar4 = param_1[4];
  if (bVar3 == 7) {
    if (*(int *)(iVar2 + 0x34) != 0) {
      *(int *)(iRam200ce858 + 8) = iVar2;
      uVar1 = *(undefined4 *)(iVar2 + 0x34);
      FUN_0c44f140(uVar1,0xff0d84ff);
      FUN_0c44f130(uVar1,0xff);
    }
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = 0x20005;
    uStack_34 = 9;
    puStack_28 = &UNK_0c30a825;
    puStack_1c = &UNK_0c4364bd;
    uStack_30 = uVar5;
    FUN_0c3ca7b4(auStack_3c);
  }
  else if (bVar3 == 0x32) {
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar2 + 0x1c);
    *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar2 + 0x20);
    FUN_0c28eed8(iVar4);
  }
  else if (bVar3 == 3) {
    uVar5 = move_device_to_index();
    FUN_0c1ba178(uVar5,0);
  }
  return;
}


