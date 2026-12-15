// FUN_0c87e7c8 @ 0xc87e7c8  (thumb)

int FUN_0c87e7c8(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  code *pcVar7;
  undefined4 unaff_r4;
  int iVar8;
  undefined4 unaff_r5;
  int iVar9;
  undefined4 unaff_r6;
  int iVar10;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  
  iVar8 = *(int *)(param_1 + 0xc);
  if (iVar8 == 0) {
    return param_1;
  }
  uVar4 = (uint)*(ushort *)(iVar8 + 0x7c);
  iVar9 = uVar4 * 0x2c + *(int *)(iVar8 + 0x68);
  if ((int)((uint)*(byte *)(iVar9 + 0x28) << 0x1e) < 0) {
    while( true ) {
      uVar5 = uVar4 + 1 & 0xffff;
      *(byte *)(iVar8 + 0x90) = *(byte *)(iVar8 + 0x90) & 0xfd;
      *(short *)(iVar8 + 0x7c) = (short)(uVar4 + 1);
      if (uVar5 < *(ushort *)(iVar8 + 100)) {
        iVar9 = uVar5 * 0x2c + *(int *)(iVar8 + 0x68);
      }
      else {
        uVar6 = *(short *)(iVar8 + 0x76) + 1;
        *(ushort *)(iVar8 + 0x76) = uVar6;
        if (*(ushort *)(iVar8 + 0x74) < uVar6) {
          iVar9 = *(int *)(iVar8 + 0x78);
          if (iVar9 != 0) {
            iVar9 = func_0x0c596ec8();
            *(undefined4 *)(iVar8 + 0x78) = 0;
          }
          *(byte *)(iVar8 + 0x90) = *(byte *)(iVar8 + 0x90) & 0xfe;
          if (*(code **)(iVar8 + 0x6c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c87e94e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            iVar8 = (**(code **)(iVar8 + 0x6c))(iVar8,*(undefined4 *)(iVar8 + 0x70));
            return iVar8;
          }
          return iVar9;
        }
        iVar9 = *(int *)(iVar8 + 0x68);
        *(undefined2 *)(iVar8 + 0x7c) = 0;
      }
      uVar2 = func_0x0c596bc8();
      *(undefined4 *)(iVar8 + 0x88) = uVar2;
      *(undefined4 *)(iVar8 + 0x8c) = 0;
      if ((int)((uint)*(byte *)(iVar9 + 0x28) << 0x1f) < 0) {
        uVar6 = *(ushort *)(iVar9 + 10);
      }
      else {
        uVar6 = *(ushort *)(iVar9 + 8);
      }
      *(uint *)(iVar8 + 0x80) = (uint)uVar6;
      *(undefined4 *)(iVar8 + 0x84) = 0;
      *(byte *)(iVar9 + 0x28) =
           *(byte *)(iVar9 + 0x28) & 0xfb | (byte)((*(byte *)(iVar9 + 0x28) & 1) << 2);
      func_0x0c596bf0(param_1,*(undefined2 *)(iVar9 + 0xc));
      if (-1 < (int)((uint)*(byte *)(iVar9 + 0x28) << 0x1e)) break;
      uVar4 = (uint)*(ushort *)(iVar8 + 0x7c);
    }
  }
  if (*(code **)(iVar9 + 0x20) == (code *)0x0) {
    FUN_0c87e66c(iVar8,iVar9,*(undefined2 *)(iVar8 + 0x80));
  }
  else {
    iVar3 = (**(code **)(iVar9 + 0x20))(*(undefined2 *)(iVar8 + 0x80),*(undefined4 *)(iVar9 + 0x24))
    ;
    if (iVar3 != 0) {
      func_0x0c5963e8(iVar8,iVar3);
    }
  }
  if (*(int *)(iVar8 + 0x88) != 0) {
    iVar3 = func_0x0c596b50();
    iVar3 = iVar3 + (*(int *)(iVar8 + 0x8c) - (uint)*(ushort *)(iVar9 + 0xc));
    *(int *)(iVar8 + 0x8c) = iVar3;
    if (((int)((uint)*(byte *)(iVar9 + 0x28) << 0x1c) < 0) && (0 < iVar3)) {
      if (iVar3 / (int)(uint)*(ushort *)(iVar9 + 0xc) != 0) {
        iVar10 = 0;
        do {
          iVar3 = FUN_0c87e4e4(iVar9,iVar8,iVar8,param_1);
          iVar10 = iVar10 + 1;
          if (iVar3 == -1) {
            return 0;
          }
          iVar3 = *(int *)(iVar8 + 0x8c);
          *(byte *)(iVar8 + 0x90) = *(byte *)(iVar8 + 0x90) & 0xfd;
        } while (iVar10 < iVar3 / (int)(uint)*(ushort *)(iVar9 + 0xc));
        goto LAB_0c87e8f6;
      }
    }
    else {
LAB_0c87e8f6:
      if (iVar3 < 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = iVar3 - (uint)*(ushort *)(iVar9 + 0xc) *
                        (iVar3 / (int)(uint)*(ushort *)(iVar9 + 0xc));
      }
    }
    *(int *)(iVar8 + 0x8c) = iVar3;
  }
  uVar2 = func_0x0c596bc8();
  *(undefined4 *)(iVar8 + 0x88) = uVar2;
  iVar3 = *(int *)(iVar8 + 0x80);
  if ((*(byte *)(iVar9 + 0x28) & 4) == 0) {
    uVar4 = (uint)*(ushort *)(iVar9 + 10);
    if (iVar3 < (int)uVar4) goto LAB_0c87e5ae;
  }
  else {
    uVar4 = (uint)*(ushort *)(iVar9 + 8);
    if ((int)uVar4 < iVar3) {
LAB_0c87e5ae:
      if ((int)((uint)*(byte *)(iVar9 + 0x28) << 0x1d) < 0) {
        iVar3 = iVar3 + -1;
      }
      else {
        iVar3 = iVar3 + 1;
      }
      *(int *)(iVar8 + 0x80) = iVar3;
      return 0;
    }
  }
  iVar3 = *(int *)(iVar8 + 0x84) + 1;
  *(int *)(iVar8 + 0x84) = iVar3;
  if (*(int *)(iVar9 + 0x10) == -1) {
    iVar3 = -1;
  }
  *(int *)(iVar8 + 0x84) = iVar3;
  if (iVar3 <= *(int *)(iVar9 + 0x10)) {
    uVar4 = -((int)((uint)*(byte *)(iVar9 + 0x28) << 0x1d) >> 0x1f);
    if (*(char *)(iVar9 + 0x14) == '\x01') {
      uVar4 = uVar4 ^ 1;
      *(byte *)(iVar9 + 0x28) = *(byte *)(iVar9 + 0x28) & 0xfb | (byte)((uVar4 & 1) << 2);
    }
    if (uVar4 == 0) {
      uVar6 = *(ushort *)(iVar9 + 8);
    }
    else {
      uVar6 = *(ushort *)(iVar9 + 10);
    }
    uVar4 = (uint)uVar6;
    uVar2 = func_0x0c596bc8();
    *(undefined4 *)(iVar8 + 0x88) = uVar2;
    *(undefined4 *)(iVar8 + 0x8c) = 0;
    if (*(uint *)(iVar8 + 0x80) == uVar4) {
      if (*(ushort *)(iVar9 + 10) == uVar4) {
        uVar4 = uVar4 - 1;
      }
      else if (*(ushort *)(iVar9 + 8) == uVar4) {
        uVar4 = uVar4 + 1;
      }
    }
    *(uint *)(iVar8 + 0x80) = uVar4;
    return 0;
  }
  pcVar7 = *(code **)(iVar9 + 0x18);
  if (pcVar7 != (code *)0x0) {
    (*pcVar7)(iVar8,*(undefined4 *)(iVar9 + 0x1c),uVar4,pcVar7,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
              unaff_r8,in_lr);
  }
  uVar6 = *(short *)(iVar8 + 0x7c) + 1;
  *(ushort *)(iVar8 + 0x7c) = uVar6;
  if (uVar6 < *(ushort *)(iVar8 + 100)) {
    uVar2 = func_0x0c596bc8();
    *(undefined4 *)(iVar8 + 0x88) = uVar2;
    *(undefined4 *)(iVar8 + 0x8c) = 0;
    iVar9 = (uint)*(ushort *)(iVar8 + 0x7c) * 0x2c + *(int *)(iVar8 + 0x68);
    bVar1 = *(byte *)(iVar9 + 0x28);
  }
  else {
    uVar6 = *(short *)(iVar8 + 0x76) + 1;
    *(ushort *)(iVar8 + 0x76) = uVar6;
    if (*(ushort *)(iVar8 + 0x74) < uVar6) {
      if (*(int *)(iVar8 + 0x78) != 0) {
        func_0x0c596ec8();
        *(undefined4 *)(iVar8 + 0x78) = 0;
      }
      *(byte *)(iVar8 + 0x90) = *(byte *)(iVar8 + 0x90) & 0xfe;
      if (*(code **)(iVar8 + 0x6c) != (code *)0x0) {
        (**(code **)(iVar8 + 0x6c))(iVar8,*(undefined4 *)(iVar8 + 0x70));
      }
      return -1;
    }
    *(undefined2 *)(iVar8 + 0x7c) = 0;
    uVar2 = func_0x0c596bc8();
    *(undefined4 *)(iVar8 + 0x88) = uVar2;
    iVar9 = (uint)*(ushort *)(iVar8 + 0x7c) * 0x2c + *(int *)(iVar8 + 0x68);
    *(undefined4 *)(iVar8 + 0x8c) = 0;
    bVar1 = *(byte *)(iVar9 + 0x28);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar6 = *(ushort *)(iVar9 + 10);
  }
  else {
    uVar6 = *(ushort *)(iVar9 + 8);
  }
  *(uint *)(iVar8 + 0x80) = (uint)uVar6;
  *(undefined4 *)(iVar8 + 0x84) = 0;
  *(byte *)(iVar9 + 0x28) =
       *(byte *)(iVar9 + 0x28) & 0xfb | (byte)((*(byte *)(iVar9 + 0x28) & 1) << 2);
  func_0x0c596bf0(param_1,*(undefined2 *)(iVar9 + 0xc));
  return 0;
}


