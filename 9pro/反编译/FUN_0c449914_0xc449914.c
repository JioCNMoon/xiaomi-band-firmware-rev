// FUN_0c449914 @ 0xc449914  (thumb)

void FUN_0c449914(int param_1,int *param_2,undefined1 *param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c486028(*(undefined4 *)(param_1 + 0x30));
  FUN_0c4860d8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_5,param_6);
  iVar1 = FUN_0c486688();
  uVar2 = iVar1 - *param_2;
  FUN_0c06b0e8(6,0x2c770d60,0x2c674d55,*param_2,0);
  if (0xfe < uVar2) {
    uVar2 = 0xff;
  }
  *param_3 = (char)uVar2;
  *param_2 = *param_2 + (uVar2 & 0xff);
  return;
}


