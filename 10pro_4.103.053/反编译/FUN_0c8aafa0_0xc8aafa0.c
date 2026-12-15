// FUN_0c8aafa0 @ 0xc8aafa0  (thumb)

void FUN_0c8aafa0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *(ushort *)(param_2 + 0x2f6) = *(ushort *)(param_2 + 0x2f6) & 0xfe00;
  *(undefined4 *)(param_2 + 0x84) = 0;
  *(undefined4 *)(param_2 + 0x88) = 0;
  *(undefined4 *)(param_2 + 0x90) = 0;
  *(byte *)(param_2 + 0x80) = *(byte *)(param_2 + 0x80) | 1;
  *(undefined4 *)(param_2 + 0x94) = 0;
  *(undefined4 *)(param_2 + 0x2f2) = 0;
  *(byte *)(param_2 + 0x2f0) = *(byte *)(param_2 + 0x2f0) & 0xfe;
  uVar1 = func_0x0c595e20();
  *(undefined4 *)(param_2 + 0x7c) = uVar1;
  func_0x0c5964b8(param_2,0x300);
  uVar1 = FUN_0c8fcb48();
  uVar2 = FUN_0c8fcb58();
  (*(code *)0x1c02ad15)(param_2,uVar1,uVar2);
  return;
}


