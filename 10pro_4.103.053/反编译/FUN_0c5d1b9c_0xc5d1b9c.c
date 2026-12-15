// FUN_0c5d1b9c @ 0xc5d1b9c  (thumb)

void FUN_0c5d1b9c(uint param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uStack_28;
  undefined4 *puStack_24;
  uint auStack_20 [3];
  undefined4 uStack_4;
  
  uStack_28 = (uint)*(byte *)(param_2 + 0x71);
  FUN_0ca4ef40(6,0,0x2cc3ca9c,0x2cc30850);
  if (*(char *)(param_2 + 0x72) != '\0') {
    cVar1 = *(char *)(param_2 + 0x71);
    if (cVar1 == '\x01') {
      if (*(char *)(param_1 + 0x71) != '\x01') {
        uStack_4 = 0x2cc30850;
        iVar2 = FUN_0ca4efc4();
        if (iVar2 != 0) {
          puStack_24 = &uStack_4;
          FUN_0c9fbb04(6,0,0x2cc3c754,&puStack_24);
        }
        return;
      }
      uVar4 = *(undefined4 *)(param_1 + 0x2c);
      uStack_28 = 0;
      puStack_24 = (undefined4 *)0x0;
      auStack_20[0] = 0;
      auStack_20[1] = 0;
      FUN_0ca61a5c(1,&uStack_28);
      uVar3 = (uint)((ulonglong)uStack_28 * 1000000000);
      func_0x0c595fd0(uVar4,auStack_20[0],uVar3 + auStack_20[0],
                      (int)puStack_24 * 1000000000 +
                      (int)((ulonglong)uStack_28 * 1000000000 >> 0x20) +
                      ((int)auStack_20[0] >> 0x1f) + (uint)CARRY4(uVar3,auStack_20[0]),
                      *(undefined8 *)(param_1 + 0x80));
      if ((*(int *)(param_1 + 0x4c) != 0) && (*(int *)(param_1 + 0x50) != 0)) {
        FUN_0c5cef58(2);
        FUN_0c5613e4(*(undefined4 *)(param_1 + 0x50));
        *(undefined1 *)(param_1 + 0x54) = 0;
      }
      return;
    }
    if (cVar1 == '\x03') {
      auStack_20[1] = 0;
      if ((*(int *)(param_1 + 0x58) != 0) && (*(int *)(param_1 + 0x5c) != 0)) {
        auStack_20[0] = param_1;
        FUN_0c5ceee4(auStack_20);
        FUN_0c5613e4(*(undefined4 *)(param_1 + 0x5c));
        *(undefined1 *)(param_1 + 0x60) = 0;
      }
    }
    else if (cVar1 == '\x04') {
      uRam20104d70 = uRam20104d70 + 1;
      FUN_0c5d1ac8(param_1);
      if ((599 < uRam20104d70) && (*(int *)(param_1 + 0x28) != 0)) {
        FUN_0c5613e4();
        FUN_0c54f3e8(param_1,*(undefined4 *)(param_1 + 0x28));
        *(undefined4 *)(param_1 + 0x28) = 0;
        uStack_28 = 0;
        uRam20104d70 = 0;
        FUN_0ca4ef40(6,0,0x2cc3caa8,0x2cc30850);
      }
    }
  }
  return;
}


