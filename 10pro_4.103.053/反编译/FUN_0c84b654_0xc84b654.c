// FUN_0c84b654 @ 0xc84b654  (thumb)

void FUN_0c84b654(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
  }
  *(undefined4 *)((int)register0x00000054 + -8) = 0x2cdefb6c;
  FUN_0ca4ef40(6,0,0x2ccbbff4,0x2ccbb310);
  iVar2 = *(int *)(param_1 + 0x44);
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0x10) != 0)) && (*(int *)(iVar2 + 0x5ec) == 0)) {
    uVar1 = func_0x0c596ed8(&UNK_0c84c259,500,iVar2);
    *(undefined4 *)(iVar2 + 0x5ec) = uVar1;
    return;
  }
  return;
}


