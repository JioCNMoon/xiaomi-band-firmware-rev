// FUN_0c301104 @ 0xc301104  (thumb)

void FUN_0c301104(undefined4 param_1,int param_2)

{
  ushort uVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  if (param_2 == 0) {
    uVar2 = FUN_0c064b8a(0x2c6f0da3,0x14e);
  }
  uVar1 = *(ushort *)((int)((ulonglong)uVar2 >> 0x20) + 0xc);
  if (uVar1 < 0x80) {
    *(undefined4 *)(param_2 + (uVar1 + 6) * 4) = *(undefined4 *)((int)uVar2 + 0xc);
    *(ushort *)(param_2 + 0xc) = uVar1 + 1;
  }
  return;
}


