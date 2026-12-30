// get_sun_h @ 0xc18f4f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_sun_h(undefined4 *param_1,int param_2)

{
  undefined1 auStack_f4 [228];
  
  FUN_0c068350(auStack_f4,0xe2,0x2c673094,0x2c63f2f6,0x200be3b2);
  FUN_0c068350(param_2,0x100,0x2c6730a0,auStack_f4,*param_1,*(undefined1 *)(param_1 + 1),
               *(undefined1 *)((int)param_1 + 6));
  FUN_0c068350(param_2 + 0x100,0x100,_FUN_0c18f570,auStack_f4,*param_1,*(undefined1 *)(param_1 + 1),
               *(undefined1 *)((int)param_1 + 7));
  FUN_0c068350(param_2 + 0x200,0x100,0x2c6730cc,auStack_f4,*param_1,*(undefined1 *)(param_1 + 1),
               *(undefined1 *)(param_1 + 2));
  return;
}


