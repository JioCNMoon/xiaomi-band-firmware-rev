// FUN_0c4a37f4 @ 0xc4a37f4  (thumb)

undefined4 FUN_0c4a37f4(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  if ((param_1 == 0) || (param_1 != 0x200ae3c0)) {
    func_0x0c434630(0x11,0x2c64bb12,0x2c7a4649);
    uVar3 = FUN_0c064b8a(0x2c7a4568,0xfdf,0x2c7a4135);
  }
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  if (*(byte *)(iVar2 + 0x19) < 2) {
    if (*(char *)(iVar2 + 10) == '\0') {
      FUN_0c03c074(*(undefined4 *)((int)uVar3 + 0xa4));
      *(undefined1 *)(param_1 + 0x94) = *(undefined1 *)(param_2 + 0x18);
      *(undefined1 *)(param_1 + 0x95) = *(undefined1 *)(param_2 + 0x19);
      FUN_0c4a37a8();
      FUN_0c03caf8(*(undefined4 *)(param_1 + 0xa4));
      uVar1 = 0;
    }
    else {
      func_0x0c434630(0xa90,0x2c7a42f9);
      uVar1 = 0xffffffea;
    }
  }
  else {
    func_0x0c434630(0xa90,0x2c7a442b);
    uVar1 = 0xffffffda;
  }
  return uVar1;
}


