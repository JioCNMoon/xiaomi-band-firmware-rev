// FUN_0c06ff88 @ 0xc06ff88  (thumb)

undefined4 FUN_0c06ff88(int param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  if (((param_1 == 0) || (param_2 == 0xff)) || (param_3 == (undefined1 *)0x0)) {
    uVar2 = FUN_0c064b8a(0x2c5e5b30,0x163,0,param_4,param_4);
  }
  uVar1 = FUN_0c06d7ba(*(undefined4 *)((int)uVar2 + (int)((ulonglong)uVar2 >> 0x20) * 0x10 + 4));
  *param_3 = uVar1;
  return 0;
}


