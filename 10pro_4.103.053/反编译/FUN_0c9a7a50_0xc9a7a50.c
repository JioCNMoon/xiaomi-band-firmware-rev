// FUN_0c9a7a50 @ 0xc9a7a50  (thumb)

void FUN_0c9a7a50(uint param_1)

{
  uint uVar1;
  
  uVar1 = 1 << (param_1 & 0xff) & 0xffffU | (uint)uRam200ec2c4;
  uRam200ec2c4 = (ushort)uVar1;
  if ((uRam200ec2c6 == uVar1) && (pcRam200ec2c0 != (code *)0x0)) {
    (*pcRam200ec2c0)();
    pcRam200ec2c0 = (code *)0x0;
    return;
  }
  return;
}


