// FUN_0c0cafc8 @ 0xc0cafc8  (thumb)

void FUN_0c0cafc8(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5,int param_6)

{
  uint extraout_r1;
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_3;
  FUN_0c0c91e4(*(undefined1 *)(param_1 + 0x97e));
  FUN_0c0c74ec(param_1,1);
  if (*(char *)(param_1 + 0x97e) == '\x03') {
    *(undefined1 *)(param_1 + 0xdf0) = 1;
    uVar1 = extraout_r1;
  }
  else {
    if (*(char *)(param_1 + 0x97e) != '\x04') {
      *(undefined4 *)(param_1 + 0x9c4) = 0;
      *(undefined4 *)(param_1 + 0x9cc) = 0;
      if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
        (**(code **)(param_1 + 0x2c))(3);
        func_0x0c0eeacc(2,0x200a4ac2,0x200a561e,(int)cRam2ce47c6a,0x200a4ac2,param_2,uVar1);
      }
      FUN_0c0c7fc0(param_1);
      goto FUN_0c0c6d90;
    }
    uVar2 = *(uint *)(param_1 + 0x980);
    uVar1 = uVar2 | *(uint *)(param_1 + 0x984);
    if (uVar1 != 0) {
      param_5 = param_3 - uVar2;
      param_6 = (param_4 - *(uint *)(param_1 + 0x984)) - (uint)(param_3 < uVar2);
    }
    *(undefined1 *)(param_1 + 0xdf0) = 1;
  }
  FUN_0c0ca46c(param_1,uVar1,param_3,param_4,param_5,param_6);
FUN_0c0c6d90:
  *(undefined1 *)(param_1 + 0x97e) = 1;
  uRam200ef488 = *(undefined1 *)(param_1 + 0x97e);
  uRam201406e8 = *(undefined4 *)(param_1 + 0x990);
  uRam201406ec = *(undefined4 *)(param_1 + 0x994);
  uRam201406e0 = *(undefined4 *)(param_1 + 0x988);
  uRam201406e4 = *(undefined4 *)(param_1 + 0x98c);
  uRam201406dc = 1;
  return;
}


