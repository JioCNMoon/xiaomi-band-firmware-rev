// FUN_0c4fd3e6 @ 0xc4fd3e6  (thumb)

void FUN_0c4fd3e6(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((int)((0x92U >> (param_3 & 0xff)) << 0x1f) < 0) {
    iVar1 = *param_1;
    if (iVar1 == piRam201171ac[1]) {
      *(byte *)((int)piRam201171ac + 0x2a) = *(byte *)((int)piRam201171ac + 0x2a) & 0xfc | 1;
    }
    else if (((iVar1 == piRam201171ac[2]) || (iVar1 == *piRam201171ac)) ||
            (iVar1 == piRam201171ac[3])) {
      *(byte *)((int)piRam201171ac + 0x2a) = *(byte *)((int)piRam201171ac + 0x2a) & 0xfc | 2;
    }
    FUN_0c4fd140();
    iVar1 = param_1[3];
    if (iVar1 != 0) {
      func_0x0c4c83f8(*(undefined4 *)(iVar1 + 0x20),0xff,0,iVar1,param_4);
    }
  }
  return;
}


