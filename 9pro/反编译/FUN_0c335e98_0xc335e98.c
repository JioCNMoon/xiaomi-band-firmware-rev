// FUN_0c335e98 @ 0xc335e98  (thumb)

void FUN_0c335e98(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x17);
  uVar4 = param_1 + 0x28 + uVar2 * 8;
  uVar5 = param_1 + 0x28 + (uint)*(ushort *)(param_1 + 0x26) * 8;
  uVar1 = *(ushort *)(param_1 + 0xe);
  iVar6 = param_1 + 0x10;
  if (uVar1 < 3) {
    if (uVar1 != 0) {
      if (uVar2 == 0) {
        FUN_0c333870(iVar6);
      }
      for (; uVar4 < uVar5; uVar4 = uVar4 + 8) {
        if ((*(byte *)(uVar4 + 1) & 0x3f) == 1) {
          uVar3 = 0;
LAB_0c335f04:
          newValue(*(undefined4 *)(param_1 + 8),iVar6,*(undefined2 *)(uVar4 + 4),uVar3);
          return;
        }
      }
      FUN_0c3338ac(param_1,&UNK_0c3b3789);
    }
  }
  else if (uVar1 == 3) {
    if (uVar2 == 0) {
      FUN_0c333870(iVar6,1);
    }
    for (; uVar4 < uVar5; uVar4 = uVar4 + 8) {
      if (((*(byte *)(uVar4 + 1) & 0x3f) == 1) && (uVar3 = 1, *(short *)(uVar4 + 6) == 0))
      goto LAB_0c335f04;
    }
    *(undefined1 *)(param_1 + 0x17) = 0;
    if (*(char *)(param_1 + 0x16) == '\0') {
      *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xefff;
      FUN_0c335650(param_1);
    }
    else {
      FUN_0c33349c(param_1);
    }
  }
  return;
}


