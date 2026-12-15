// FUN_0cbad8b4 @ 0xcbad8b4  (thumb)

undefined4 FUN_0cbad8b4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char cStack_21;
  undefined1 auStack_20 [16];
  
  if (*(char *)(param_2 + 0x60) == -0x7e) {
    iVar1 = *(byte *)(param_2 + 0x61) - 1;
    uVar2 = (uint)(iVar1 * 0x1000000) >> 0x1b;
    cStack_21 = ((byte)((int)(uint)*(byte *)(param_2 + uVar2) >> (iVar1 + uVar2 * -8 & 0xff)) & 1) +
                0x80;
    FUN_0cb9b6b4(auStack_20,param_2 + 0xc2,param_2 + 0x82,param_2 + 0x2e,&cStack_21);
    iVar1 = FUN_0ca4ed90(auStack_20,param_2 + 0x4e,0x10);
    if (iVar1 != 0) {
      return 4;
    }
    if ((*(uint *)(param_1 + 0x20) & 0x40) == 0) {
      FUN_0cbabf90(param_1);
    }
    if (*(byte *)(param_2 + 0x61) < 0x14) {
      *(byte *)(param_2 + 0x61) = *(byte *)(param_2 + 0x61) + 1;
      *(undefined1 *)(param_1 + 0x26) = 3;
      if (-1 < *(int *)(param_1 + 0x20) << 0x19) {
        return 0;
      }
      FUN_0cbac478(param_1,param_2);
      return 0;
    }
  }
  else {
    if (*(char *)(param_2 + 0x60) != -0x7d) {
      if ((*(uint *)(param_1 + 0x20) & 0x40) == 0) {
        FUN_0cbabf90();
        FUN_0cbad7fc(param_1,param_2);
        return 0;
      }
      FUN_0cb9b6b4(auStack_20,param_2 + 0xc2,param_2 + 0x82,param_2 + 0x2e,param_2);
      iVar1 = FUN_0ca4ed90(auStack_20,param_2 + 0x4e,0x10);
      if (iVar1 == 0) {
        FUN_0cbad7fc(param_1,param_2);
        return 0;
      }
      return 4;
    }
    if ((*(uint *)(param_1 + 0x20) & 0x40) == 0) {
      FUN_0cbabf90();
    }
  }
  FUN_0cbad630(param_1,param_2);
  return 0;
}


