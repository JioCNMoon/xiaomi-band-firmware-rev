// FUN_0c33cb40 @ 0xc33cb40  (thumb)

void FUN_0c33cb40(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_11 [5];
  
  uVar1 = *(uint *)(param_1 + 0x438);
  if (uVar1 < 3000) {
    FUN_0c130d20(6,0x2cb67390,0x2cd06670);
    uVar1 = 3000;
  }
  else if (0x157c < uVar1) {
    FUN_0c130d20(6,0x2cb673c4,0x2cd06670);
    uVar1 = (uint)*(byte *)(param_1 + 0x3f9) * 0x1068;
    uVar2 = (uint)((int)((ulonglong)uVar1 * 0xbea67251 >> 0x20) << 0xc) >> 0x18;
    uVar1 = uVar1 / 0x157c;
    goto LAB_0c33cb76;
  }
  uVar1 = ((uint)*(byte *)(param_1 + 0x3f9) * 0x1068) / uVar1;
  if (uVar1 < 0x100) {
    uVar2 = uVar1 & 0xff;
  }
  else {
    FUN_0c130d20(6,0x2cb673f8,0x2cd06670);
    uVar1 = 0xff;
    uVar2 = uVar1;
  }
LAB_0c33cb76:
  auStack_11[0] = (undefined1)uVar2;
  FUN_0c130d20(6,0x2cb67150,0x2cd06520,uVar1);
  FUN_0c33d31c(param_1,7,1,auStack_11);
  return;
}


