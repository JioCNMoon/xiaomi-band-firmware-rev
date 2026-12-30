// FUN_0c5be008 @ 0xc5be008  (thumb)

void FUN_0c5be008(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  int iStack_18;
  int iStack_14;
  
  lVar4 = FUN_0c5bdd20(param_1 + 8);
  *(longlong *)(param_1 + 0x40) = lVar4;
  if (lVar4 != 0) {
    puVar1 = (undefined4 *)FUN_0c134990(param_1 + 0x40);
    *(short *)(param_1 + 0x4a) = (short)puVar1[5] + 0x76c;
    *(char *)(param_1 + 0x4c) = (char)puVar1[4] + '\x01';
    *(char *)(param_1 + 0x4d) = (char)puVar1[3];
    *(char *)(param_1 + 0x4e) = (char)puVar1[2];
    *(char *)(param_1 + 0x4f) = (char)puVar1[1];
    if (*(char *)(param_1 + 0xe) != '\0') {
      *(char *)(param_1 + 0x51) = (char)*puVar1;
    }
    if ((*(char *)(param_1 + 0x1f) == '\x03') && (cRam201202f4 != '\0')) {
      uVar3 = *(uint *)(iRam201202f8 + 0x24);
      iStack_18 = *(uint *)(param_1 + 0x40) - uVar3;
      iStack_14 = (*(int *)(param_1 + 0x44) - ((int)uVar3 >> 0x1f)) -
                  (uint)(*(uint *)(param_1 + 0x40) < uVar3);
      iVar2 = FUN_0c134990(&iStack_18);
      cRam201202f4 = '\0';
      *(short *)(param_1 + 8) = (short)*(undefined4 *)(iVar2 + 0x14) + 0x76c;
      *(char *)(param_1 + 10) = (char)*(undefined4 *)(iVar2 + 0x10) + '\x01';
      *(char *)(param_1 + 0xb) = (char)*(undefined4 *)(iVar2 + 0xc);
      *(char *)(param_1 + 0xc) = (char)*(undefined4 *)(iVar2 + 8);
      *(char *)(param_1 + 0xd) = (char)*(undefined4 *)(iVar2 + 4);
    }
  }
  return;
}


