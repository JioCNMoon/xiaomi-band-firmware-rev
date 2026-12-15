// FUN_0ca77bd4 @ 0xca77bd4  (thumb)

void FUN_0ca77bd4(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  
  do {
    uVar1 = param_4 + 1 & 0xff;
    *(undefined1 *)(param_4 + param_1 + param_3) = 0;
    param_4 = uVar1;
  } while (uVar1 < param_2);
  return;
}


