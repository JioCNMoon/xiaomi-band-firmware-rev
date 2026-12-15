// FUN_0c22c3a8 @ 0xc22c3a8  (thumb)

int FUN_0c22c3a8(int param_1,undefined8 *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_18 [4];
  
  if ((param_4 == -1) && (*(short *)(param_3 + 6) == 0x29)) {
    iVar3 = *(int *)(param_3 + 0x20);
    puVar2 = *(undefined1 **)(*(int *)(param_1 + 0x10) + 0x78);
  }
  else {
    iVar3 = 0;
    puVar2 = *(undefined1 **)(*(int *)(param_1 + 0x10) + 0x78);
  }
  if (auStack_18 < puVar2) {
    FUN_0c22c384(param_1,0x2cbbcd90);
  }
  else if (*(char *)(iVar3 + 0x11) == '\0') {
    uVar4 = FUN_0c223e3c();
    iVar1 = (int)((ulonglong)uVar4 >> 0x20);
    if (iVar1 != 6) {
      if (iVar1 == 2) {
        uVar4 = 0x300000000;
      }
      *param_2 = uVar4;
      return iVar3;
    }
  }
  else {
    FUN_0c22687c(param_1,0x2cbe20bc);
  }
  return 0;
}


