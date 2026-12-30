// FUN_0c3b5060 @ 0xc3b5060  (thumb)

void FUN_0c3b5060(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  bVar1 = *(byte *)(param_2 + 8);
  uVar3 = (uint)bVar1;
  if (bRam2010b305 != uVar3) {
    if (uVar3 < 3) {
      uVar2 = (uint)*(byte *)(param_1 + 0x41);
      FUN_0c130d20(6,0x2cb79e8c,0x2cb79bdc,uVar3,uVar2);
      if (*(char *)(param_1 + 0x41) == '\0') {
        if (*(int *)(param_1 + 0x44) != 0) {
          FUN_0c130d20(6,0x2cb79d14,0x2cb79bdc,*(int *)(param_1 + 0x44),uVar2);
          FUN_0c3b23bc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x44));
          *(undefined4 *)(param_1 + 0x44) = 0;
          FUN_0c3b25d4(*(undefined4 *)(param_1 + 4),0x2ccdb8c0,4);
          *(undefined1 *)(param_1 + 0x40) = 0;
        }
        if (*(int *)(param_1 + 0x48) != 0) {
          FUN_0c3b23bc(*(undefined4 *)(param_1 + 4));
          *(undefined4 *)(param_1 + 0x48) = 0;
        }
        if (*(char *)(param_1 + 0x10) != '\0') {
          *(undefined4 *)(param_1 + 8) = 0;
          *(undefined4 *)(param_1 + 0xc) = 10;
          FUN_0c3b4fbc(param_1);
        }
      }
      bRam2010b305 = bVar1;
      *(undefined1 *)(param_1 + 0x41) = 1;
    }
    else if (uVar3 - 3 < 2) {
      uVar2 = (uint)*(byte *)(param_1 + 0x41);
      FUN_0c130d20(6,0x2cb79ea0,0x2cb79bdc,uVar3,uVar2);
      if (*(char *)(param_1 + 0x41) != '\0') {
        if (*(int *)(param_1 + 0x44) != 0) {
          FUN_0c130d20(6,0x2cb79d14,0x2cb79bdc,*(int *)(param_1 + 0x44),uVar2);
          FUN_0c3b23bc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x44));
          *(undefined4 *)(param_1 + 0x44) = 0;
          FUN_0c3b25d4(*(undefined4 *)(param_1 + 4),0x2ccdb8c0,4);
          *(undefined1 *)(param_1 + 0x40) = 0;
        }
        if (*(int *)(param_1 + 0x48) != 0) {
          FUN_0c3b23bc(*(undefined4 *)(param_1 + 4));
          *(undefined4 *)(param_1 + 0x48) = 0;
        }
        if (*(char *)(param_1 + 0x10) != '\0') {
          *(undefined4 *)(param_1 + 8) = 0;
          *(undefined4 *)(param_1 + 0xc) = 1;
          FUN_0c3b4fbc(param_1);
        }
      }
      bRam2010b305 = bVar1;
      *(undefined1 *)(param_1 + 0x41) = 0;
    }
    else {
      FUN_0c130d20(7,0x2cb79eb8,0x2cb79bdc);
      bRam2010b305 = bVar1;
    }
  }
  return;
}


