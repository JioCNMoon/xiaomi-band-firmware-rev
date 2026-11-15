// FUN_0c047c38 @ 0xc047c38  (FUN_0c3a2658)

void FUN_0c047c38(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  piVar3 = *(int **)(param_1 + 0xc);
  do {
    uVar5 = (uint)*(byte *)((int)piVar3 + 7);
    if ((int)(uVar5 << 0x1e) < 0) {
      func_0x0c0461c0(param_1,0xf0000,0xff,0);
      piVar3 = *(int **)(param_1 + 0xc);
      uVar5 = (uint)*(byte *)((int)piVar3 + 7);
    }
    if ((uVar5 & 3) != 0) {
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        func_0x0c048a50();
        iVar1 = **(int **)(param_1 + 0xc);
      }
      func_0x0c04cbac(iVar1);
      **(undefined4 **)(param_1 + 0xc) = 0;
      piVar3 = *(int **)(param_1 + 0xc);
    }
    if (((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a == 1) {
      iVar1 = 0;
      uVar5 = 0;
    }
    else {
      *piVar3 = piVar3[2];
      piVar3[1] = piVar3[3];
      uVar5 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
      if (1 < uVar5 - 1) {
        iVar1 = 0x10;
        uVar4 = 1;
        do {
          uVar4 = uVar4 + 1;
          puVar6 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar1);
          puVar6[-1] = puVar6[1];
          puVar6[-2] = *puVar6;
          iVar1 = iVar1 + 8;
          uVar5 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
        } while (uVar4 < uVar5 - 1);
      }
      uVar5 = uVar5 + 0x3f & 0x3f;
      piVar3 = *(int **)(param_1 + 0xc);
      iVar1 = uVar5 << 3;
    }
    *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) & 0xfc0f | (ushort)(uVar5 << 4);
    piVar3 = (int *)func_0x0c04cef4(piVar3,iVar1);
    *(int **)(param_1 + 0xc) = piVar3;
  } while ((*(ushort *)(param_1 + 0x32) & 0x3f0) != 0);
  uVar2 = func_0x0c045f70(param_1,0xf0000);
  if (cRam2010319c == '\0') {
    return;
  }
  func_0x0c0470ac(uVar2,0xf0000,0xff);
  return;
}


