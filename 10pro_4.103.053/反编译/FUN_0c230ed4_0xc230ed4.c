// FUN_0c230ed4 @ 0xc230ed4  (thumb)

undefined4 FUN_0c230ed4(int param_1)

{
  ulonglong *puVar1;
  byte bVar2;
  ulonglong uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined4 *in_stack_00000004;
  byte *pbStack_24;
  
  pbVar4 = (byte *)FUN_0c230ba0(param_1,0,*in_stack_00000004,in_stack_00000004[1],0);
  if (pbVar4 != (byte *)0x0) {
    puVar1 = (ulonglong *)(in_stack_00000004 + 2);
    uVar3 = *puVar1;
    uVar11 = *puVar1;
    if (0xfffffff4 < (uint)in_stack_00000004[3]) {
      **(int **)puVar1 = **(int **)puVar1 + 1;
      uVar11 = uVar3;
    }
    do {
      iVar6 = (int)(uVar11 >> 0x20);
      uVar5 = (uint)uVar11;
      pbVar8 = pbVar4;
      if (0x11 < iVar6 + 0xbU) {
        uVar10 = iVar6 + 0x7ff8000c;
        uVar7 = uVar10 * 2 >> 0x15;
        if (uVar7 < 0x41e) {
          uVar5 = FUN_0ca9d96c(uVar5,uVar10);
        }
        else {
          if (0x452 < uVar7) {
            uVar5 = 0;
            goto LAB_0c230f62;
          }
          uVar5 = (uVar10 & 0xfffff | 0x100000) << (uVar7 - 0x413 & 0xff) |
                  uVar5 << (uVar7 - 0x433 & 0xff) | uVar5 >> (0x20 - (uVar7 - 0x413) & 0xff);
          if ((int)uVar10 < 0) {
            uVar5 = -uVar5;
          }
        }
LAB_0c230f52:
        if ((uVar5 == 0) || (uVar5 - 2 < 0x23)) {
LAB_0c230f62:
          do {
            bVar2 = *pbVar8;
            pbVar9 = pbVar8;
            while (uVar7 = (uint)bVar2, uVar7 < 0x80) {
              if ((4 < uVar7 - 9) && (uVar7 != 0x20)) goto LAB_0c230f96;
              pbVar8 = pbVar9 + 1;
              pbVar9 = pbVar9 + 1;
              bVar2 = *pbVar8;
            }
            FUN_0c277048(pbVar9,6,&pbStack_24);
            iVar6 = FUN_0c27263c();
            pbVar8 = pbStack_24;
          } while (iVar6 != 0);
LAB_0c230f96:
          uVar12 = FUN_0c22c5d4(param_1,pbVar9,0,uVar5,0x401);
        }
        else {
          uVar12 = 0xfffffff400000000;
        }
        iVar6 = *(int *)(pbVar4 + -0x10);
        *(int *)(pbVar4 + -0x10) = iVar6 + -1;
        if (0 < iVar6 + -1) {
          return (int)uVar12;
        }
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar12 >> 0x20),pbVar4 + -0x10
                     ,0xfffffff9);
        return (int)uVar12;
      }
      if (uVar11 < 0x400000000) goto LAB_0c230f52;
      uVar11 = FUN_0c2217d4(param_1);
    } while ((int)(uVar11 >> 0x20) != 6);
    iVar6 = *(int *)(pbVar4 + -0x10);
    *(int *)(pbVar4 + -0x10) = iVar6 + -1;
    if (iVar6 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,pbVar4 + -0x10,0xfffffff9);
    }
  }
  return 0;
}


