// FUN_0ca5e614 @ 0xca5e614  (thumb)

uint FUN_0ca5e614(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iStack_6c;
  int *piStack_68;
  undefined1 *puStack_64;
  int iStack_60;
  int iStack_5c;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  int iStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  
  if (((param_1 == 0) || (*(char *)(param_1 + 1) != '\x01')) ||
     (iVar5 = *(int *)(param_1 + 4), iVar5 == 0)) {
    return 0xfffffff7;
  }
  if ((int)((uint)*(byte *)(iVar5 + 0x30) << 0x19) < 0) {
    if ((int)((uint)*(byte *)(iVar5 + 0x49) << 0x1e) < 0) {
      return 0xffffffe0;
    }
    if (*(int *)(iVar5 + 0x88) != 0) {
      FUN_0ca42594(*(int *)(iVar5 + 0x88) + 0x14);
    }
    iVar7 = iVar5 + 0x10;
    FUN_0ca42594(iVar7);
    if ((int)((uint)*(byte *)(iVar5 + 0x30) << 0x19) < 0) {
      func_0x0cbbb510(&iStack_60,0,0x38);
      FUN_0ca46190(auStack_58,0);
      iStack_60 = iVar5;
      uStack_48 = param_2;
      iStack_44 = param_3;
      if (param_3 == 0) {
        FUN_0ca67c64(auStack_58);
        iVar5 = *(int *)(iVar5 + 0x88);
        FUN_0ca42720(iVar7);
        if (iVar5 == 0) {
          return uStack_40;
        }
        FUN_0ca42720(iVar5 + 0x14);
        return uStack_40;
      }
      iStack_5c = FUN_0ca580ac(*(undefined4 *)(iVar5 + 0x88),iVar5 + 8,iVar5 + 0xc);
      if (iStack_5c == 0) {
        uVar2 = 0xfffffff4;
      }
      else {
        uStack_3c = FUN_0ca5eee4(iVar5 + 0x40);
        *(undefined2 *)(iVar5 + 0x84) = 0;
        *(int **)(iStack_5c + 0x10) = &iStack_60;
        *(undefined4 *)(iStack_5c + 0x14) = 0x2a819;
        *(undefined4 *)(iStack_5c + 0xc) = 0xca5e409;
        FUN_0ca5bf54(*(undefined4 *)(iVar5 + 0x88),0x10);
        do {
          iVar1 = iStack_38;
          puStack_64 = auStack_58;
          iStack_6c = iVar5;
          piStack_68 = &iStack_5c;
          FUN_0ca53db0(*(undefined4 *)(iRam200b8060 + 0x74),&UNK_0ca60bd9,&iStack_6c);
          if (*(ushort *)(iVar5 + 0x2e) == 0) {
            iVar3 = -1;
          }
          else {
            iVar3 = (uint)*(ushort *)(iVar5 + 0x2e) * 100;
          }
          iVar4 = *(int *)(iVar5 + 0x88);
          if (iVar4 != 0) {
            iVar4 = iVar4 + 0x14;
          }
          uVar2 = FUN_0ca613f4(auStack_58,1,iVar3,iVar7,iVar4);
          FUN_0ca53de8(*(undefined4 *)(iRam200b8060 + 0x74),0);
          if (uVar2 != 0xffffff92) goto LAB_0ca5e7a6;
        } while (iStack_38 != iVar1);
        uVar2 = 0xfffffff5;
LAB_0ca5e7a6:
        FUN_0ca58100(*(undefined4 *)(iVar5 + 0x88),iStack_5c,iVar5 + 8,iVar5 + 0xc);
      }
      FUN_0ca67c64(auStack_58);
      iVar5 = *(int *)(iVar5 + 0x88);
      FUN_0ca42720(iVar7);
      if (iVar5 != 0) {
        FUN_0ca42720(iVar5 + 0x14);
      }
      uVar6 = uVar2 & ~((int)(uStack_40 | ~uVar2) >> 0x20);
      if ((int)(uStack_40 | ~uVar2) < 0) {
        uVar6 = uStack_40;
      }
      return uVar6;
    }
    iVar5 = *(int *)(iVar5 + 0x88);
    FUN_0ca42720(iVar7);
    if (iVar5 != 0) {
      FUN_0ca42720(iVar5 + 0x14);
    }
  }
  return 0xffffff95;
}


