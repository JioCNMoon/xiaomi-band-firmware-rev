// FUN_0c199d6c @ 0xc199d6c  (thumb)

undefined1 FUN_0c199d6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x54);
  if (0x3c < *(uint *)(iVar2 + 0x24)) {
    if (*(int *)(iVar2 + 8) == 0) {
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0xf000f;
      *(undefined2 *)(param_1 + 0x10) = 0;
      uVar1 = 0;
LAB_0c199d8e:
      *(undefined1 *)(param_1 + 0x12) = uVar1;
      return uVar1;
    }
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x5c) = 5;
    iVar2 = *(int *)(param_1 + 4);
    *(char *)(iVar2 + 0x74) = (char)*(undefined4 *)(*(int *)(iVar2 + 0x54) + 8);
    *(char *)(iVar2 + 0x75) = (char)*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x54) + 0xc);
    uVar5 = (uint)*(byte *)(*(int *)(param_1 + 4) + 0x10);
    uVar3 = *(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x54) + 0xc);
    if (uVar5 <= uVar3 && uVar3 != uVar5) {
      *(undefined2 *)(param_1 + 0xe) = 0xf;
      sVar4 = *(short *)(param_1 + 8) + 1;
      *(short *)(param_1 + 8) = sVar4;
      *(undefined2 *)(param_1 + 10) = 0;
      *(undefined2 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x12) = 0;
      FUN_0c06b0e8(6,0x2c6750b6,0x2c674d55,sVar4,param_4);
      if (*(ushort *)(param_1 + 0xc) <= *(ushort *)(param_1 + 8)) {
        *(undefined1 *)(iVar2 + 0x76) = 1;
        *(undefined2 *)(param_1 + 8) = 0;
        *(undefined2 *)(param_1 + 0xc) = 0x3c;
        return 1;
      }
    }
    else if (uVar5 <= uVar3) {
      *(undefined4 *)(param_1 + 0xc) = 0xf000f;
      *(undefined4 *)(param_1 + 8) = 0;
      if (*(char *)(param_1 + 0x12) == '\0') {
        *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
      }
      if (0xf < *(ushort *)(param_1 + 0x10)) {
        *(undefined1 *)(iVar2 + 0x76) = 2;
        uVar1 = 1;
        *(undefined2 *)(param_1 + 0x10) = 0;
        goto LAB_0c199d8e;
      }
    }
    else {
      *(undefined2 *)(param_1 + 0xc) = 0xf;
      sVar4 = *(short *)(param_1 + 10) + 1;
      *(short *)(param_1 + 10) = sVar4;
      *(undefined2 *)(param_1 + 8) = 0;
      *(undefined2 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x12) = 0;
      FUN_0c06b0e8(6,0x2c6750d1,0x2c674d55,sVar4,param_4);
      if (*(ushort *)(param_1 + 0xe) <= *(ushort *)(param_1 + 10)) {
        *(undefined1 *)(iVar2 + 0x76) = 0;
        *(undefined2 *)(param_1 + 10) = 0;
        *(undefined2 *)(param_1 + 0xe) = 0x3c;
        return 1;
      }
    }
  }
  return 0;
}


