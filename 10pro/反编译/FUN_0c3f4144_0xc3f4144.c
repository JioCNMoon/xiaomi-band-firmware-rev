// FUN_0c3f4144 @ 0xc3f4144  (thumb)

void FUN_0c3f4144(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_24a [2];
  undefined1 auStack_248 [16];
  byte bStack_238;
  
  FUN_0c5ed170(3,0x2cb84c0c,0x2cd18a80);
  if (*(char *)(param_1 + 1) != '\0') {
    return;
  }
  func_0x0c4c8980(auStack_248,0,0x230);
  FLOATING(*(undefined4 *)(param_1 + 0x18),1,auStack_248);
  *(undefined1 *)(param_1 + 6) = 1;
  iVar1 = FUN_0c3f38a0(*(undefined4 *)(param_1 + 0x1c),7,auStack_24a);
  if (iVar1 == 0) {
    FUN_0c5ed170(1,0x2cb84ae8,0x2cd18a64);
  }
  else {
    uVar2 = *(uint *)(iVar1 + 0x18);
    if ((uVar2 != 0) && (bStack_238 < uVar2)) {
      FUN_0c5ed170(1,0x2cb84bb0,0x2cd18a64,uVar2,(uint)bStack_238);
      FUN_0c5ed170(1,0x2cb84c1c,0x2cd18a80,1);
      return;
    }
  }
  FUN_0c3f2d94(*(undefined4 *)(param_1 + 0x20),2,0);
  return;
}


