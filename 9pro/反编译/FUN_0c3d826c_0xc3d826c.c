// FUN_0c3d826c @ 0xc3d826c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3d826c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  code *pcVar5;
  int unaff_r9;
  int unaff_r10;
  
  do {
    if ((param_4 == param_3) && (unaff_r6 == 0)) {
      return;
    }
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    pcVar5 = *(code **)(unaff_r5 + 0x10);
    *(undefined2 *)(unaff_r7 + 0x14) = *(undefined2 *)(unaff_r5 + 8);
    *(undefined1 *)(unaff_r7 + 0x1c) = 1;
    *(int *)(unaff_r7 + 0x18) = param_4;
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(*(undefined4 *)(unaff_r5 + 0xc),*(undefined4 *)(unaff_r7 + 0x14),
                *(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c));
    }
    unaff_r5 = *(int *)(unaff_r5 + 4);
    if (unaff_r5 == unaff_r10 + 8) {
      return;
    }
    uVar1 = *(ushort *)(unaff_r5 + 8) & 0xfffffff8;
    uVar3 = *(ushort *)(unaff_r5 + 8) & 7;
    if (uVar1 == 0x1258) {
      iVar4 = uVar3 * 7;
      iVar2 = 0x2c754bd0;
LAB_0c3d8264:
      param_4 = *(int *)(iVar2 + (iVar4 + unaff_r4) * 4);
    }
    else if (uVar1 == 0x1260) {
      if (uVar3 != 7) {
        iVar4 = uVar3 * 0xc;
        iVar2 = 0x2c754744;
        goto LAB_0c3d8264;
      }
LAB_0c3d831c:
      param_4 = 0;
    }
    else {
      param_4 = unaff_r9;
      if (uVar1 != 0x1438) {
        if (uVar1 == 0x1240) {
          if (0x3b < unaff_r4) {
            FUN_0c06b0e8(3,0x2c6b5196,0x2c69dc67,0x2c753f95);
            param_4 = 0x2c752bf2;
            goto LAB_0c3d8268;
          }
          iVar4 = 0x2c753708;
        }
        else if (uVar1 == 0x1248) {
          iVar4 = _FUN_0c3d835c;
          if (0xc < unaff_r4) {
LAB_0c3d82f0:
            FUN_0c06b0e8(3,0x2c6b5196,0x2c69dc67);
            param_4 = 0x2c62af8b;
            goto LAB_0c3d8268;
          }
        }
        else {
          if (uVar1 != 0x1250) goto LAB_0c3d831c;
          if (0x1e < unaff_r4) goto LAB_0c3d82f0;
          iVar4 = 0x2c753658;
        }
        param_4 = *(int *)(iVar4 + unaff_r4 * 4);
      }
    }
LAB_0c3d8268:
    param_3 = *(int *)(unaff_r10 + 0x20);
  } while( true );
}


