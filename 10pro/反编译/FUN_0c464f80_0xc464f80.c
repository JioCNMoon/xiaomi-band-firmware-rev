// FUN_0c464f80 @ 0xc464f80  (thumb)

void FUN_0c464f80(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  
  if (param_2 != 0) {
    FUN_0c12a8bc(param_2,param_4,0x2cb4c494,0x2cb9c788,param_1);
    if (0x1d < param_4) {
      pcVar3 = (char *)(param_2 + 0x1c);
      do {
        pcVar3 = pcVar3 + 1;
        if (*pcVar3 == '.') {
          *pcVar3 = '_';
        }
      } while (pcVar3 != (char *)(param_4 + -1 + param_2));
    }
    iVar2 = func_0x0c4c85b0(param_2);
    uVar1 = uRam2cbc8164;
    *(undefined4 *)(param_2 + iVar2) = uRam2cbc8160;
    *(undefined1 *)(param_2 + iVar2 + 4) = uVar1;
  }
  if (param_3 != 0) {
    FUN_0c12a8bc(param_3,param_4,0x2cb4c494,0x2cb9c768,param_1);
    if (0x1e < param_4) {
      pcVar3 = (char *)(param_3 + 0x1d);
      do {
        pcVar3 = pcVar3 + 1;
        if (*pcVar3 == '.') {
          *pcVar3 = '_';
        }
      } while ((char *)(param_3 + -1 + param_4) != pcVar3);
    }
    iVar2 = func_0x0c4c85b0(param_3);
    uVar1 = uRam2cbc8164;
    *(undefined4 *)(param_3 + iVar2) = uRam2cbc8160;
    *(undefined1 *)(param_3 + iVar2 + 4) = uVar1;
  }
  return;
}


