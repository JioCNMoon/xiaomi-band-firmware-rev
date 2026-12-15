// FUN_0c808f24 @ 0xc808f24  (thumb)

void FUN_0c808f24(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  int iStack_2c;
  int iStack_28;
  
  if (param_2 == 0) {
    lVar5 = FUN_0c808e54(param_1 + 8);
    *(longlong *)(param_1 + 0x48) = lVar5;
  }
  else {
    lVar5 = *(longlong *)(param_1 + 0x48);
  }
  if ((lVar5 != 0) && (iVar1 = FUN_0c80b4e0(), iVar1 != 0)) {
    puVar2 = (undefined4 *)FUN_0ca52f6c(param_1 + 0x48);
    *(short *)(param_1 + 0x52) = (short)puVar2[5] + 0x76c;
    *(char *)(param_1 + 0x54) = (char)puVar2[4] + '\x01';
    *(char *)(param_1 + 0x55) = (char)puVar2[3];
    *(char *)(param_1 + 0x56) = (char)puVar2[2];
    *(char *)(param_1 + 0x57) = (char)puVar2[1];
    if (*(char *)(param_1 + 0xe) != '\0') {
      *(char *)(param_1 + 0x59) = (char)*puVar2;
    }
    if ((*(char *)(param_1 + 0x1f) == '\x03') && (*(char *)(iVar1 + 0x84) != '\0')) {
      uVar4 = *(uint *)(*(int *)(iVar1 + 0x88) + 0x24);
      iStack_2c = *(uint *)(param_1 + 0x48) - uVar4;
      iStack_28 = (*(int *)(param_1 + 0x4c) - ((int)uVar4 >> 0x1f)) -
                  (uint)(*(uint *)(param_1 + 0x48) < uVar4);
      iVar3 = FUN_0ca52f6c(&iStack_2c);
      *(short *)(param_1 + 8) = (short)*(undefined4 *)(iVar3 + 0x14) + 0x76c;
      *(char *)(param_1 + 10) = (char)*(undefined4 *)(iVar3 + 0x10) + '\x01';
      *(char *)(param_1 + 0xb) = (char)*(undefined4 *)(iVar3 + 0xc);
      *(char *)(param_1 + 0xc) = (char)*(undefined4 *)(iVar3 + 8);
      *(char *)(param_1 + 0xd) = (char)*(undefined4 *)(iVar3 + 4);
      *(undefined1 *)(iVar1 + 0x84) = 0;
    }
  }
  return;
}


