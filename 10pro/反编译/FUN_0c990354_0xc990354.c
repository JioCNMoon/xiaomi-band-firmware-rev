// FUN_0c990354 @ 0xc990354  (thumb)

void FUN_0c990354(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  byte bVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar8 = *(int *)(param_1 + 0xc);
  if (iVar8 == 0) {
    return;
  }
  uVar3 = (uint)*(ushort *)(iVar8 + 0x7c);
  iVar9 = uVar3 * 0x2c + *(int *)(iVar8 + 0x68);
  if ((int)((uint)*(byte *)(iVar9 + 0x28) << 0x1e) < 0) {
    while( true ) {
      uVar4 = uVar3 + 1 & 0xffff;
      *(byte *)(iVar8 + 0x90) = *(byte *)(iVar8 + 0x90) & 0xfd;
      *(short *)(iVar8 + 0x7c) = (short)(uVar3 + 1);
      if (uVar4 < *(ushort *)(iVar8 + 100)) {
        iVar9 = uVar4 * 0x2c + *(int *)(iVar8 + 0x68);
      }
      else {
        uVar7 = *(short *)(iVar8 + 0x76) + 1;
        *(ushort *)(iVar8 + 0x76) = uVar7;
        if (*(ushort *)(iVar8 + 0x74) < uVar7) {
          if (*(int *)(iVar8 + 0x78) != 0) {
            func_0x0ca00990();
            *(undefined4 *)(iVar8 + 0x78) = 0;
          }
          pcVar5 = *(code **)(iVar8 + 0x6c);
          bVar6 = *(byte *)(iVar8 + 0x90) & 0xfe;
          *(byte *)(iVar8 + 0x90) = bVar6;
          if (pcVar5 == (code *)0x0) {
            return;
          }
          (*pcVar5)(iVar8,*(undefined4 *)(iVar8 + 0x70),pcVar5,bVar6,param_4);
          return;
        }
        iVar9 = *(int *)(iVar8 + 0x68);
        *(undefined2 *)(iVar8 + 0x7c) = 0;
      }
      uVar1 = func_0x0ca00be0();
      *(undefined4 *)(iVar8 + 0x88) = uVar1;
      *(undefined4 *)(iVar8 + 0x8c) = 0;
      if ((int)((uint)*(byte *)(iVar9 + 0x28) << 0x1f) < 0) {
        uVar7 = *(ushort *)(iVar9 + 10);
      }
      else {
        uVar7 = *(ushort *)(iVar9 + 8);
      }
      *(uint *)(iVar8 + 0x80) = (uint)uVar7;
      *(undefined4 *)(iVar8 + 0x84) = 0;
      *(byte *)(iVar9 + 0x28) =
           *(byte *)(iVar9 + 0x28) & 0xfb | (byte)((*(byte *)(iVar9 + 0x28) & 1) << 2);
      func_0x0ca008c8(param_1,*(undefined2 *)(iVar9 + 0xc));
      if (-1 < (int)((uint)*(byte *)(iVar9 + 0x28) << 0x1e)) break;
      uVar3 = (uint)*(ushort *)(iVar8 + 0x7c);
    }
  }
  if (*(code **)(iVar9 + 0x20) == (code *)0x0) {
    FUN_0c9901f4(iVar8,iVar9,*(undefined2 *)(iVar8 + 0x80));
  }
  else {
    iVar2 = (**(code **)(iVar9 + 0x20))(*(undefined2 *)(iVar8 + 0x80),*(undefined4 *)(iVar9 + 0x24))
    ;
    if (iVar2 != 0) {
      func_0x0ca00230(iVar8,iVar2);
    }
  }
  if (*(int *)(iVar8 + 0x88) == 0) goto LAB_0c99043e;
  iVar2 = func_0x0ca008f0();
  iVar2 = iVar2 + (*(int *)(iVar8 + 0x8c) - (uint)*(ushort *)(iVar9 + 0xc));
  *(int *)(iVar8 + 0x8c) = iVar2;
  if (((int)((uint)*(byte *)(iVar9 + 0x28) << 0x1c) < 0) && (0 < iVar2)) {
    if (iVar2 / (int)(uint)*(ushort *)(iVar9 + 0xc) != 0) {
      iVar10 = 0;
      do {
        iVar2 = FUN_0c99006c(iVar9,iVar8,iVar8,param_1);
        iVar10 = iVar10 + 1;
        if (iVar2 == -1) {
          return;
        }
        iVar2 = *(int *)(iVar8 + 0x8c);
        *(byte *)(iVar8 + 0x90) = *(byte *)(iVar8 + 0x90) & 0xfd;
      } while (iVar10 < iVar2 / (int)(uint)*(ushort *)(iVar9 + 0xc));
      goto LAB_0c99042a;
    }
  }
  else {
LAB_0c99042a:
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 - (uint)*(ushort *)(iVar9 + 0xc) * (iVar2 / (int)(uint)*(ushort *)(iVar9 + 0xc))
      ;
    }
  }
  *(int *)(iVar8 + 0x8c) = iVar2;
LAB_0c99043e:
  uVar1 = func_0x0ca00be0();
  *(undefined4 *)(iVar8 + 0x88) = uVar1;
  FUN_0c99006c(iVar9,iVar8,iVar8,param_1);
  return;
}


