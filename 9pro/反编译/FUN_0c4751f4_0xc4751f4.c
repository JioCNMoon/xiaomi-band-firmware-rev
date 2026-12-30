// FUN_0c4751f4 @ 0xc4751f4  (thumb)

undefined8 FUN_0c4751f4(int param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 2;
  return uVar1;
}


