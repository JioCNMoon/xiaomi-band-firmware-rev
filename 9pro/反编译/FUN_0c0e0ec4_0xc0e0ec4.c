// FUN_0c0e0ec4 @ 0xc0e0ec4  (thumb)

void FUN_0c0e0ec4(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  byte bStack_1a;
  
  uStack_20 = *param_1;
  uStack_1c = *(undefined1 *)((int)param_1 + 5);
  bStack_1a = (*(byte *)(param_1 + 1) & 0x1f) << 2 | 0x80;
  uStack_1b = *(undefined1 *)((int)param_1 + 6);
  FUN_0c0e0e6c(&uStack_20,param_2,0x100);
  if (param_3 != 0) {
    FUN_0c44ee50(&uStack_20,param_2);
  }
  bStack_1a = bStack_1a & 0xfc | 1;
  uStack_1b = *(undefined1 *)((int)param_1 + 7);
  FUN_0c0e0e6c(&uStack_20,param_2 + 0x100,0x100);
  if (param_3 != 0) {
    FUN_0c44ee50(&uStack_20,param_2 + 0x100);
  }
  bStack_1a = bStack_1a & 0xfc | 2;
  uStack_1b = *(undefined1 *)(param_1 + 2);
  FUN_0c0e0e6c(&uStack_20,param_2 + 0x200,0x100);
  if (param_3 != 0) {
    FUN_0c44ee50(&uStack_20,param_2 + 0x200);
  }
  return;
}


