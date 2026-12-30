// FUN_0c13e5d4 @ 0xc13e5d4  (thumb)

uint FUN_0c13e5d4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iStack_68;
  int *piStack_64;
  undefined1 *puStack_60;
  int iStack_5c;
  int iStack_58;
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  int iStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  
  if (((param_1 == 0) || (*(char *)(param_1 + 1) != '\x01')) ||
     (iVar5 = *(int *)(param_1 + 4), iVar5 == 0)) {
    uVar2 = 0xfffffff7;
  }
  else {
    if ((int)((uint)*(byte *)(iVar5 + 0x24) << 0x19) < 0) {
      FUN_0c141b40();
      if ((int)((uint)*(byte *)(iVar5 + 0x24) << 0x19) < 0) {
        func_0x0c4c8980(&iStack_5c,0,0x34);
        FUN_0c12a25c(auStack_54,0);
        iStack_5c = iVar5;
        uStack_48 = param_2;
        iStack_44 = param_3;
        if (param_3 == 0) {
          FUN_0c14690c(auStack_54);
          truncated();
          return uStack_40;
        }
        iStack_58 = FUN_0c13923c(*(undefined4 *)(iVar5 + 0x90),iVar5 + 8,iVar5 + 0xc);
        if (iStack_58 == 0) {
          FUN_0c14690c(auStack_54);
          truncated();
          if (-1 < (int)uStack_40) {
            uStack_40 = 0xfffffff4;
          }
          return uStack_40;
        }
        uStack_3c = FUN_0c13eda4(iVar5 + 0x34);
        *(undefined2 *)(iVar5 + 0x8c) = 0;
        *(int **)(iStack_58 + 0x10) = &iStack_5c;
        *(undefined2 *)(iStack_58 + 0x14) = 0x12d9;
        *(undefined **)(iStack_58 + 0xc) = &UNK_0c1fe415;
        FUN_0c13c6d4(*(undefined4 *)(iVar5 + 0x90));
        do {
          iVar1 = iStack_38;
          puStack_60 = auStack_54;
          iStack_68 = iVar5;
          piStack_64 = &iStack_58;
          uVar3 = FUN_0c135444();
          FUN_0c1355c4(uVar3,&UNK_0c200639,&iStack_68);
          if (*(ushort *)(iVar5 + 0x1a) == 0) {
            iVar4 = -1;
          }
          else {
            iVar4 = (uint)*(ushort *)(iVar5 + 0x1a) * 100;
          }
          uVar2 = FUN_0c141b60(auStack_54,iVar4);
          uVar3 = FUN_0c135444();
          ExU(uVar3,0);
          if (uVar2 != 0xffffff92) goto LAB_0c13e70a;
        } while (iStack_38 != iVar1);
        uVar2 = 0xfffffff5;
LAB_0c13e70a:
        FUN_0c1392cc(*(undefined4 *)(iVar5 + 0x90),iStack_58,iVar5 + 8,iVar5 + 0xc);
        FUN_0c14690c(auStack_54);
        truncated();
        uVar6 = uVar2 & ~((int)(uStack_40 | ~uVar2) >> 0x20);
        if ((int)(uStack_40 | ~uVar2) < 0) {
          uVar6 = uStack_40;
        }
        return uVar6;
      }
      truncated();
    }
    uVar2 = 0xffffff95;
  }
  return uVar2;
}


