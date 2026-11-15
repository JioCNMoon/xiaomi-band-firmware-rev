// fromJSObject @ 0xc267fe4  (thumb)

void fromJSObject(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  iVar1 = func_0x0c1c098c(0x2c6b9848);
  if (iVar1 == 1) {
    uVar2 = *(byte *)(param_2 + 8) & 0x7f;
    bVar3 = uVar2 == 10;
    if (bVar3) {
      uVar2 = *(uint *)(param_2 + 4);
      param_3 = *(undefined4 *)(param_2 + 0x10);
    }
    if (bVar3) {
      *(undefined4 *)(uVar2 + 0x2d0) = param_3;
    }
  }
  return;
}


