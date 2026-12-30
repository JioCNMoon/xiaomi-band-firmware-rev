// FUN_0c9c101c @ 0xc9c101c  (thumb)

void FUN_0c9c101c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb1810,0x2cb8991c,0x2cdbcb94);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x30);
    if (iVar3 != param_1 + 0x2c) {
      do {
        uVar1 = (uint)(*(ushort *)(iVar3 + 0x18) & 0xfff8);
        if (uVar1 == 0x1110) {
          iVar5 = 0x41166666;
LAB_0c9c106a:
          for (iVar2 = *(int *)(iVar3 + 0xc); iVar2 != iVar3 + 8; iVar2 = *(int *)(iVar2 + 4)) {
            uVar4 = FUN_0c9c4c98(iVar5,*(undefined2 *)(iVar2 + 8));
            (**(code **)(iVar2 + 0x10))
                      (*(undefined4 *)(iVar2 + 0xc),*(undefined2 *)(iVar2 + 8),uVar4,0x10000,
                       *(undefined4 *)(iVar2 + 0x18));
            *(undefined4 *)(iVar2 + 0x1c) = uVar4;
          }
        }
        else {
          iVar5 = 0x41226666;
          if (uVar1 < 0x1111) {
            if (uVar1 == 0x1108) goto LAB_0c9c106a;
          }
          else if (((uVar1 - 0x1118 & 0xffff) < 0x19) &&
                  ((int)((0x1010001U >> (uVar1 - 0x1118 & 0xff)) << 0x1f) < 0)) {
            if (uVar1 != 0x1128) {
              iVar5 = (uint)(uVar1 == 0x1130) * 0x41226666 + (uint)(uVar1 != 0x1130) * 0x41c00000;
            }
            goto LAB_0c9c106a;
          }
        }
        iVar3 = *(int *)(iVar3 + 4);
      } while (iVar3 != param_1 + 0x2c);
    }
  }
  return;
}


