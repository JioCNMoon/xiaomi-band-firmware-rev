// FUN_0c3b3174 @ 0xc3b3174  (thumb)

void FUN_0c3b3174(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  
  if (*param_2 == '\a') {
    if (param_2[8] == '\x1b') {
      FUN_0c130d20(6,0x2cb79950,0x2cb79840);
      iVar3 = 0;
      uStack_68 = *(uint *)(param_2 + 0x78);
      uStack_64 = *(uint *)(param_2 + 0x7c);
      uStack_60 = *(undefined4 *)(param_2 + 0x80);
      uStack_5c = *(undefined4 *)(param_2 + 0x84);
      uStack_58 = *(undefined4 *)(param_2 + 0x88);
      uStack_54 = *(undefined4 *)(param_2 + 0x8c);
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined2 *)(param_1 + 0xc) = (undefined2)uStack_64;
      uStack_50 = uStack_68;
      auStack_4c = (undefined1  [4])uStack_64;
      auStack_48 = (undefined1  [4])uStack_60;
      uStack_44 = uStack_5c;
      iStack_40 = uStack_58;
      iStack_3c = uStack_54;
      FUN_0c130d20(6,0x2cb7984c,0x2cb79840,uStack_64 & 0xffff);
      iVar1 = param_1;
      if (*(short *)(param_1 + 0xc) != 0) {
        do {
          uVar2 = *(undefined4 *)(auStack_48 + iVar3 * 8 + 2);
          *(undefined4 *)(iVar1 + 0xe) = *(undefined4 *)(auStack_4c + iVar3 * 8 + 2);
          *(undefined4 *)(iVar1 + 0x12) = uVar2;
          FUN_0c130d20(6,0x2cb7986c,0x2cb79840,*(undefined1 *)(iVar1 + 0xe),
                       *(undefined1 *)(iVar1 + 0xf));
          iVar3 = iVar3 + 1;
          iVar1 = iVar1 + 8;
        } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0xc));
      }
    }
    else {
      if (param_2[8] != '\x1c') {
        FUN_0c130d20(3,0x2cb799c8,0x2cb79840);
        return;
      }
      FUN_0c130d20(6,0x2cb7996c,0x2cb79840);
      uStack_50 = (uint)*(byte *)(param_1 + 0x28);
      if (uStack_50 == 0) {
        *(undefined1 *)(param_1 + 0x28) = 1;
        auStack_4c = (undefined1  [4])uStack_50;
        auStack_48 = (undefined1  [4])uStack_50;
        uStack_44 = uStack_50;
        FUN_0c141fe0(0,&uStack_50);
        uStack_70 = uStack_50;
        uStack_6c = (uint)auStack_4c;
        FUN_0c1349ac(&uStack_70,&uStack_50);
        *(uint *)(param_1 + 0x24) = (iStack_3c + 0x76c) * 10000 + iStack_40 * 100 + 100 + uStack_44;
        uStack_68 = *(uint *)(param_2 + 0x90);
        uStack_64 = *(uint *)(param_2 + 0x94);
        uStack_60 = *(undefined4 *)(param_2 + 0x98);
        iVar1 = click_img(param_1,&uStack_68);
        if (iVar1 != 0) {
          FUN_0c130d20(3,0x2cb79988,0x2cb79840);
        }
        FUN_0c130d20(6,0x2cb799a0,0x2cb79840,*(undefined4 *)(param_1 + 0x24),
                     *(undefined1 *)(param_1 + 0x28));
      }
    }
  }
  else if (((*param_2 == '\x02') && (param_2[8] == '\x13')) && (param_2[9] == '\x10')) {
    *(undefined1 *)(param_1 + 0x20) = 1;
    uStack_50 = 0;
    auStack_4c = (undefined1  [4])0x0;
    auStack_48 = (undefined1  [4])0x0;
    uStack_44 = 0;
    FUN_0c141fe0(0,&uStack_50);
    FUN_0c130d20(6,0x2cb799ec,0x2cb79840,1,uStack_50,auStack_4c);
  }
  return;
}


