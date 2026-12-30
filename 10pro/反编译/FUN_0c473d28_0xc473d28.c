// FUN_0c473d28 @ 0xc473d28  (thumb)

void FUN_0c473d28(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined1 uStack_16c;
  
  FUN_0c4734c4();
  func_0x0c4c8980(auStack_178,0,0x150);
  auStack_178[0] = 0x90c07;
  uStack_170 = 0xb;
  iVar1 = func_0x0c4c7a40(0x70);
  if (iVar1 != 0) {
    uVar3 = (uint)*(ushort *)(param_1 + 0xe);
    FUN_0c130d20(6,0x2cba1208,0x2cba0f00,0x2cd22610,uVar3);
    func_0x0c4c8980(iVar1,0,0x70);
    if (*(short *)(param_1 + 8) == 9) {
      if (*(short *)(param_1 + 0xe) != 0) {
        iVar4 = 0;
        do {
          FUN_0c12a8bc(iVar1,100,0x2cb417c4,*(undefined4 *)(*(int *)(param_1 + 0x10) + iVar4 * 4));
          iVar2 = iVar4;
          iVar5 = iVar1;
          FUN_0c130d20(6,0x2cba1248,0x2cba0f00,0x2cd22610,iVar4,iVar1);
          if (iRam20111168 < 10) {
            iVar2 = FUN_0c473574(iVar1);
            if (iVar2 == 0) goto LAB_0c473dfc;
          }
          else {
            FUN_0c130d20(6,0x2cba0e88,0x2cba0f00,0x2cd22730,iVar2,iVar5);
LAB_0c473dfc:
            uStack_16c = 1;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xe));
      }
    }
    else {
      FUN_0c130d20(6,0x2cba11b8,0x2cba0f00,0x2cd22610,uVar3);
      uStack_16c = 2;
    }
    FUN_0c9e5204(auStack_178,0);
    func_0x0c4c7aa8(iVar1);
  }
  return;
}


