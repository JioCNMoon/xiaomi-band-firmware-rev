// FUN_0ca60ab8 @ 0xca60ab8  (thumb)

uint FUN_0ca60ab8(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iStack_1c;
  
  if ((*(int *)(param_1 + 0x44) == 0) && (iVar2 = FUN_0ca5c314(param_1,0,0), iVar2 != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0ca581b0(param_1,param_3,*(undefined4 *)(param_2 + 8));
    if ((int)(uVar1 << 0x1e) < 0) {
      uVar3 = (uint)*(ushort *)(param_1 + 0x50);
      uVar1 = uVar1 & 0xfffffff9 | 4;
      if (uVar3 != 0) {
        iStack_1c = *(int *)(param_1 + 0x44);
        if (((*(int *)(param_1 + 0x4c) - (iStack_1c + 0x10)) - (uint)*(byte *)(iStack_1c + 5) &
            0xffff) != 0) {
          iStack_1c = FUN_0ca54ac8();
          uVar3 = (uint)*(ushort *)(param_1 + 0x50);
        }
        uVar4 = *(uint *)(iStack_1c + 8);
        if (uVar3 < uVar4) {
          iStack_1c = FUN_0ca54b20(iStack_1c,uVar4 - uVar3);
          uVar4 = *(uint *)(iStack_1c + 8);
        }
        FUN_0ca614e0(param_2 + 0x8c,&iStack_1c);
        FUN_0ca5c37c(param_1);
        FUN_0ca61380(param_2 + 0x3c,uVar4 & 0xffff);
      }
      *(undefined2 *)(param_1 + 0x50) = 0;
    }
    if ((uVar1 & 0x3b800) == 0) {
      iVar2 = *(int *)(param_1 + 0x44);
    }
    else {
      uVar1 = FUN_0ca581b0(param_1,uVar1,*(undefined4 *)(param_2 + 0x94));
      iVar2 = *(int *)(param_1 + 0x44);
    }
    if (iVar2 == 0) {
      FUN_0ca5c314(param_1,0);
      return uVar1;
    }
  }
  return uVar1;
}


