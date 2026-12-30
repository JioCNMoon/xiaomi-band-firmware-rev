// FUN_0c473c40 @ 0xc473c40  (thumb)

void FUN_0c473c40(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined1 uStack_164;
  
  func_0x0c4c8980(auStack_170,0,0x150);
  auStack_170[0] = 0x90a07;
  uStack_168 = 0xb;
  iVar1 = func_0x0c4c7a40(0x70);
  if (iVar1 != 0) {
    uVar3 = (uint)*(ushort *)(param_1 + 0xe);
    FUN_0c130d20(6,0x2cba117c,0x2cba0f00,0x2cd22634,uVar3);
    func_0x0c4c8980(iVar1,0,0x70);
    if (*(short *)(param_1 + 8) == 9) {
      if (*(short *)(param_1 + 0xe) != 0) {
        iVar4 = 0;
        do {
          FUN_0c12a8bc(iVar1,100,0x2cb417c4,*(undefined4 *)(*(int *)(param_1 + 0x10) + iVar4 * 4));
          if (iRam20111168 < 10) {
            iVar2 = FUN_0c473574(iVar1);
            if (iVar2 == 0) goto LAB_0c473cfc;
          }
          else {
            FUN_0c130d20(6,0x2cba0e88,0x2cba0f00,0x2cd22730,uVar3);
LAB_0c473cfc:
            uStack_164 = 1;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xe));
      }
    }
    else {
      FUN_0c130d20(6,0x2cba11b8,0x2cba0f00,0x2cd22634,uVar3);
      uStack_164 = 2;
    }
    FUN_0c9e5204(auStack_170,0);
    func_0x0c4c7aa8(iVar1);
  }
  return;
}


