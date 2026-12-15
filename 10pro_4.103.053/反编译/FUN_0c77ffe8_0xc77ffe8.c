// FUN_0c77ffe8 @ 0xc77ffe8  (thumb)

void FUN_0c77ffe8(undefined4 *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  
  if ((param_3 < 0x10) || ((param_3 & 0xf) != 0)) {
    uVar1 = 0xffffffff;
  }
  else if (*(char *)(param_2 + 0xc) == '\x01') {
    uVar1 = 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  *param_1 = uVar1;
  param_1[1] = 0;
  return;
}


