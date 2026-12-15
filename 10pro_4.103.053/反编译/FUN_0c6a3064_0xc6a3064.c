// FUN_0c6a3064 @ 0xc6a3064  (thumb)

void FUN_0c6a3064(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != 0) {
    if ((((((int)((uint)*(byte *)(param_1 + 0xad) << 0x1f) < 0) && (*(int *)(param_1 + 0x88) != 0))
         && (iVar2 = *(int *)(param_1 + 0x84), iVar2 != -1)) &&
        ((iVar1 = *(int *)(param_1 + 0x90), iVar2 < iVar1 &&
         (iVar2 = *(int *)(*(int *)(param_1 + 0x88) + iVar2 * 4), iVar2 != 0)))) &&
       (*(int *)(iVar2 + 0x30) != 0)) {
      if (*(int *)(iVar2 + 0x2c) != 0) {
        func_0x0c596708(*(int *)(iVar2 + 0x2c),0xff,0,*(int *)(iVar2 + 0x30),param_4);
        func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x2c),1);
        func_0x0c5973a8(*(undefined4 *)(iVar2 + 0x2c),0);
        iVar1 = *(int *)(param_1 + 0x90);
      }
      if (0 < iVar1) {
        iVar4 = 0;
        do {
          iVar3 = *(int *)(*(int *)(param_1 + 0x88) + iVar4 * 4);
          if (((iVar3 != 0) && (iVar2 != iVar3)) && (*(int *)(iVar3 + 0x2c) != 0)) {
            func_0x0c596cf0(*(int *)(iVar3 + 0x2c),1);
            iVar1 = *(int *)(param_1 + 0x90);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar1);
      }
    }
    return;
  }
  return;
}


