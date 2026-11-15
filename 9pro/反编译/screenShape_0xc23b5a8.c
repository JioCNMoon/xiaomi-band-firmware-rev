// screenShape @ 0xc23b5a8  (thumb)

void screenShape(byte *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 auStack_58 [2];
  undefined4 uStack_50;
  uint uStack_4c;
  
  uStack_4c = (uint)*param_1;
  if (uStack_4c == 0) {
    iVar5 = *(int *)(param_1 + 0x18);
    uStack_4c = (uint)*(ushort *)(iVar5 + 8);
    if (uStack_4c == 0x10) {
      func_0x0c06b0e8(6,0x2c6a6a01,0x2c6a544b,0x2c6a82d2,*(undefined1 *)(iVar5 + 0x10));
      if (*(char *)(iVar5 + 0x10) != '\0') {
        if (*(char *)(iVar5 + 0x10) == '\x02') {
          func_0x0c239028();
          return;
        }
        func_0x0c239000();
        return;
      }
      uVar6 = func_0x0c06b470(0);
      iVar3 = (int)((ulonglong)uVar6 >> 0x20);
      func_0x0c06b0e8(6,0x2c6a6a2b,0x2c6a5183,0x2c6a82d2,*(undefined4 *)(iVar5 + 0x1c));
      uStack_4c = *(uint *)(iVar5 + 0x1c);
      if (((int)(uint)(uStack_4c + 0x3c < (uint)uVar6) <= -iVar3) &&
         ((int)(uint)((uint)uVar6 < uStack_4c - 0x3c) <= iVar3)) {
        uStack_50 = *(undefined4 *)(iVar5 + 0x14);
        auStack_58[0] = 1;
        FUN_0c23b04c(auStack_58);
        return;
      }
      uVar1 = 4;
      uVar4 = 0x2c6a5839;
      uVar2 = 0x2c6a6a54;
      goto LAB_0c23b5be;
    }
    uVar2 = 0x2c6a69da;
  }
  else {
    uVar2 = 0x2c69264e;
  }
  uVar4 = 0x2c6a544b;
  uVar1 = 3;
LAB_0c23b5be:
  func_0x0c06b0e8(uVar1,uVar2,uVar4,0x2c6a82d2,uStack_4c);
  return;
}


