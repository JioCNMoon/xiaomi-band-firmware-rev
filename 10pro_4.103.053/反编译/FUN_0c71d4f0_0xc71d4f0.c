// FUN_0c71d4f0 @ 0xc71d4f0  (thumb)

void FUN_0c71d4f0(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    if (((uint)(param_2 + -0xb) & 0xff) < 2) {
      FUN_0c71d338(param_3 + 0x48);
      func_0x0c596140(param_3 + 0x6c,param_3 + 0x30c);
    }
    uVar2 = (uint)param_2 & 0xff;
    iVar1 = 0x4c;
  }
  else {
    if ((param_1 != 4) || (param_2 == (byte *)0x0)) {
      return;
    }
    uVar2 = (uint)*param_2;
    iVar1 = 0xec;
  }
  (*(code *)0x1c065829)(param_3 + iVar1,uVar2);
  return;
}


