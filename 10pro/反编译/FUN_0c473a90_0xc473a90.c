// FUN_0c473a90 @ 0xc473a90  (thumb)

void FUN_0c473a90(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 auStack_154 [2];
  undefined2 uStack_14c;
  undefined1 uStack_148;
  ushort uStack_146;
  int iStack_144;
  undefined2 uStack_140;
  
  uVar4 = uRam20111168;
  func_0x0c4c8980(auStack_154,0,0x150);
  func_0x0c4c9520(auStack_154,0,0x150);
  auStack_154[0] = 0x90907;
  uStack_14c = 9;
  uStack_148 = 1;
  uStack_146 = 0;
  iStack_144 = 0;
  uStack_140 = 0xa01;
  uVar5 = uVar4;
  FUN_0c130d20(6,0x2cba101c,0x2cba0f00,0x2cd22654,uVar4);
  if (0 < (int)uVar4) {
    iStack_144 = func_0x0c4c7a40(uVar4 << 2);
    if (iStack_144 == 0) {
      FUN_0c130d20(3,0x2cba10bc,0x2cba0f00,0x2cd22654,uVar5);
      iVar6 = iStack_144;
      goto joined_r0x0c473bd8;
    }
    if (iRam20111208 != 0x20111204) {
      uVar7 = (uint)uStack_146;
      iVar8 = *(int *)(iRam20111208 + 4);
      iVar6 = iRam20111208;
      do {
        iVar3 = iVar8;
        iVar8 = iStack_144;
        iVar6 = iVar6 + -0x68;
        iVar1 = func_0x0c4c85b0(iVar6);
        uVar2 = func_0x0c4c7a40(iVar1 + 1);
        *(undefined4 *)(iVar8 + uVar7 * 4) = uVar2;
        iVar8 = *(int *)(iStack_144 + (uint)uStack_146 * 4);
        if (iVar8 == 0) {
          FUN_0c130d20(6,0x2cba10dc,0x2cba0f00,0x2cd22654,uVar5);
          iVar6 = iStack_144;
          goto joined_r0x0c473bd8;
        }
        iVar1 = func_0x0c4c85b0(iVar6);
        func_0x0c4c9520(iVar8,0,iVar1 + 1);
        iVar8 = func_0x0c4c85b0(iVar6);
        FUN_0c12a8bc(*(undefined4 *)(iStack_144 + (uint)uStack_146 * 4),iVar8 + 1,0x2cb417c4,iVar6);
        uVar5 = (uint)uStack_146;
        uVar2 = *(undefined4 *)(iStack_144 + uVar5 * 4);
        FUN_0c130d20(6,0x2cba1118,0x2cba0f00,0x2cd22654,uVar5,uVar2);
        uStack_146 = uStack_146 + 1;
        uVar7 = (uint)uStack_146;
        if ((int)uVar4 <= (int)uVar7) {
          FUN_0c130d20(6,0x2cba1144,0x2cba0f00,0x2cd22654,uVar5,uVar2);
          break;
        }
        iVar8 = *(int *)(iVar3 + 4);
        iVar6 = iVar3;
      } while (iVar3 != 0x20111204);
    }
  }
  FUN_0c9e5204(auStack_154,0);
  iVar6 = iStack_144;
joined_r0x0c473bd8:
  uVar4 = (uint)uStack_146;
  iStack_144 = iVar6;
  if (uVar4 != 0) {
    iVar8 = 0;
    do {
      iVar3 = *(int *)(iVar6 + iVar8 * 4);
      while (iVar3 != 0) {
        func_0x0c4c7aa8();
        *(undefined4 *)(iStack_144 + iVar8 * 4) = 0;
        uVar4 = (uint)uStack_146;
        iVar8 = iVar8 + 1;
        iVar6 = iStack_144;
        if ((int)uVar4 <= iVar8) goto LAB_0c473baa;
        iVar3 = *(int *)(iStack_144 + iVar8 * 4);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uVar4);
  }
LAB_0c473baa:
  if (iVar6 != 0) {
    func_0x0c4c7aa8(iVar6);
  }
  return;
}


