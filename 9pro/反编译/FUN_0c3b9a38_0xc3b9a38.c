//  @ 0xc3b9a38  (thumb)

void FUN_0c3b9a38(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar4 = param_1[3];
  if (uVar4 != 0) {
    iVar5 = (uint)*(ushort *)(uVar4 + 0x54) * 0x2c + *(int *)(uVar4 + 0x40);
    while (uVar6 = *(byte *)(iVar5 + 0x28) & 2, (*(byte *)(iVar5 + 0x28) & 2) != 0) {
      *(byte *)(uVar4 + 0x68) = *(byte *)(uVar4 + 0x68) & 0xfd;
      uVar3 = *(short *)(uVar4 + 0x54) + 1;
      *(ushort *)(uVar4 + 0x54) = uVar3;
      if ((uint)uVar3 < (uint)*(ushort *)(uVar4 + 0x3c)) {
        iVar5 = (uint)uVar3 * 0x2c + *(int *)(uVar4 + 0x40);
      }
      else {
        uVar3 = *(short *)(uVar4 + 0x4e) + 1;
        *(ushort *)(uVar4 + 0x4e) = uVar3;
        if (*(ushort *)(uVar4 + 0x4c) < uVar3) {
          shadow_color(uVar4);
          if (*(code **)(uVar4 + 0x44) == (code *)0x0) {
            return;
          }
          (**(code **)(uVar4 + 0x44))(uVar4,*(undefined4 *)(uVar4 + 0x48));
          return;
        }
        iVar5 = *(int *)(uVar4 + 0x40);
        *(undefined2 *)(uVar4 + 0x54) = 0;
      }
      uVar2 = func_0x0c0e10b8();
      *(undefined4 *)(uVar4 + 0x60) = uVar2;
      *(undefined4 *)(uVar4 + 100) = 0;
      if ((int)((uint)*(byte *)(iVar5 + 0x28) << 0x1f) < 0) {
        uVar3 = *(ushort *)(iVar5 + 10);
      }
      else {
        uVar3 = *(ushort *)(iVar5 + 8);
      }
      *(uint *)(uVar4 + 0x58) = (uint)uVar3;
      *(undefined4 *)(uVar4 + 0x5c) = 0;
      *(byte *)(iVar5 + 0x28) =
           *(byte *)(iVar5 + 0x28) & 0xfb | (byte)((*(byte *)(iVar5 + 0x28) & 1) << 2);
      *param_1 = (uint)*(ushort *)(iVar5 + 0xc);
    }
    func_0x0c433524(uVar4,iVar5,*(undefined2 *)(uVar4 + 0x58));
    if (*(int *)(uVar4 + 0x60) != 0) {
      iVar1 = func_0x0c1d967e();
      iVar1 = iVar1 + (*(int *)(uVar4 + 100) - (uint)*(ushort *)(iVar5 + 0xc));
      *(int *)(uVar4 + 100) = iVar1;
      if (((int)((uint)*(byte *)(iVar5 + 0x28) << 0x1c) < 0) && (0 < iVar1)) {
        for (; (int)uVar6 < *(int *)(uVar4 + 100) / (int)(uint)*(ushort *)(iVar5 + 0xc);
            uVar6 = uVar6 + 1) {
          iVar1 = FUN_0c3b98ec(iVar5,uVar4,uVar4,param_1);
          if (iVar1 == -1) {
            return;
          }
          *(byte *)(uVar4 + 0x68) = *(byte *)(uVar4 + 0x68) & 0xfd;
        }
      }
      if (*(int *)(uVar4 + 100) < 0) {
        *(undefined4 *)(uVar4 + 100) = 0;
      }
      *(uint *)(uVar4 + 100) =
           *(int *)(uVar4 + 100) -
           (uint)*(ushort *)(iVar5 + 0xc) *
           (*(int *)(uVar4 + 100) / (int)(uint)*(ushort *)(iVar5 + 0xc));
    }
    uVar2 = func_0x0c0e10b8();
    *(undefined4 *)(uVar4 + 0x60) = uVar2;
    FUN_0c3b98ec(iVar5,uVar4,uVar4,param_1);
  }
  return;
}


