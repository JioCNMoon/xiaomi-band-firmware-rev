// FUN_0c808fdc @ 0xc808fdc  (thumb)

void FUN_0c808fdc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 auStack_20 [8];
  int iStack_18;
  int iStack_14;
  
  iVar1 = FUN_0c80b4e0();
  if (iVar1 != 0) {
    FUN_0ca4fa14(auStack_20);
    uVar2 = FUN_0ca52f6c(auStack_20);
    *(undefined4 *)(iVar1 + 0x88) = uVar2;
    lVar6 = FUN_0c808e54(param_1 + 8);
    *(longlong *)(param_1 + 0x48) = lVar6;
    if ((lVar6 != 0) && (iVar1 = FUN_0c80b4e0(), iVar1 != 0)) {
      puVar3 = (undefined4 *)FUN_0ca52f6c(param_1 + 0x48);
      *(short *)(param_1 + 0x52) = (short)puVar3[5] + 0x76c;
      *(char *)(param_1 + 0x54) = (char)puVar3[4] + '\x01';
      *(char *)(param_1 + 0x55) = (char)puVar3[3];
      *(char *)(param_1 + 0x56) = (char)puVar3[2];
      *(char *)(param_1 + 0x57) = (char)puVar3[1];
      if (*(char *)(param_1 + 0xe) != '\0') {
        *(char *)(param_1 + 0x59) = (char)*puVar3;
      }
      if ((*(char *)(param_1 + 0x1f) == '\x03') && (*(char *)(iVar1 + 0x84) != '\0')) {
        uVar5 = *(uint *)(*(int *)(iVar1 + 0x88) + 0x24);
        iStack_18 = *(uint *)(param_1 + 0x48) - uVar5;
        iStack_14 = (*(int *)(param_1 + 0x4c) - ((int)uVar5 >> 0x1f)) -
                    (uint)(*(uint *)(param_1 + 0x48) < uVar5);
        iVar4 = FUN_0ca52f6c(&iStack_18);
        *(short *)(param_1 + 8) = (short)*(undefined4 *)(iVar4 + 0x14) + 0x76c;
        *(char *)(param_1 + 10) = (char)*(undefined4 *)(iVar4 + 0x10) + '\x01';
        *(char *)(param_1 + 0xb) = (char)*(undefined4 *)(iVar4 + 0xc);
        *(char *)(param_1 + 0xc) = (char)*(undefined4 *)(iVar4 + 8);
        *(char *)(param_1 + 0xd) = (char)*(undefined4 *)(iVar4 + 4);
        *(undefined1 *)(iVar1 + 0x84) = 0;
      }
    }
  }
  return;
}


