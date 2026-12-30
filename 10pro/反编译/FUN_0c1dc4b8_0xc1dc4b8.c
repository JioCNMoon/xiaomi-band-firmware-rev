// FUN_0c1dc4b8 @ 0xc1dc4b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0c1dc4b8(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  undefined4 *in_stack_00000004;
  int *piStack_4c;
  undefined2 uStack_48;
  byte abStack_46 [6];
  int iStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uVar13 = FUN_0c1bdc28(param_1,param_2,*in_stack_00000004,in_stack_00000004[1],0);
  iVar2 = (int)(uVar13 >> 0x20);
  piVar1 = (int *)uVar13;
  if (iVar2 != 6) {
    uVar9 = piVar1[1] & 0x7fffffff;
    iStack_38 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    iStack_40 = param_1;
    uStack_34 = uVar9;
    puStack_3c = (undefined4 *)
                 (*(code *)**(undefined4 **)(param_1 + 0x10))
                           (*(undefined4 **)(param_1 + 0x10) + 4,uVar9 + 0x11);
    if (puStack_3c == (undefined4 *)0x0) {
      iVar6 = *(int *)(param_1 + 0x10);
      if (*(char *)(iVar6 + 0x88) == '\0') {
        *(undefined1 *)(iVar6 + 0x88) = 1;
        FUN_0c1cfd50(param_1,0x2cb4f760);
        *(undefined1 *)(iVar6 + 0x88) = 0;
        if (*(code **)(iVar6 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar6 + 0xdc))(param_1);
        }
      }
      uVar9 = 0;
      puStack_3c = (undefined4 *)0x0;
      uStack_34 = 0;
      uStack_2c = 0xffffffff;
    }
    else {
      puStack_3c[1] = uVar9;
      puStack_3c[2] = 0;
      puStack_3c[3] = 0;
      *puStack_3c = 1;
    }
    iVar6 = _FUN_0c1dc6dc;
    if ((piVar1[1] & 0x7fffffffU) != 0) {
      pbVar8 = (byte *)(piVar1 + 4);
      pbVar10 = pbVar8 + (piVar1[1] & 0x7fffffffU);
      iVar7 = 0;
      do {
        if (*(char *)((int)piVar1 + 7) < '\0') {
          uVar11 = (uint)*(ushort *)(((int)pbVar8 * 2 - (int)piVar1) + -0x10);
          if (uVar11 < 0x100) goto LAB_0c1dc536;
          iVar4 = 5;
          uStack_48 = 0x7525;
          iVar3 = 4;
          iVar5 = 6;
          abStack_46[0] = *(byte *)(iVar6 + ((int)uVar11 >> 0xc));
          abStack_46[1] = *(byte *)(iVar6 + ((uVar11 << 0x14) >> 0x1c));
LAB_0c1dc59a:
          abStack_46[iVar3 + -2] = *(byte *)(iVar6 + ((uVar11 << 0x18) >> 0x1c));
          iVar12 = iVar7 + iVar5;
          abStack_46[iVar4 + -2] = *(byte *)(iVar6 + (uVar11 & 0xf));
          iVar3 = iVar7;
          if ((int)uVar9 < iVar12) {
            iVar3 = FUN_0c1d20bc(&iStack_40,iVar12,0);
            iVar7 = iStack_38;
            uVar9 = uStack_34;
            if (iVar3 != 0) goto joined_r0x0c1dc55e;
            iVar12 = iVar5 + iStack_38;
            iVar3 = iStack_38;
          }
          iVar7 = iVar12;
          if (iStack_30 == 0) {
            func_0x0c4c8db0((int)puStack_3c + iVar3 + 0x10,&uStack_48,iVar5);
            uVar9 = uStack_34;
          }
          else {
            *(ushort *)((int)puStack_3c + iVar3 * 2 + 0x10) = uStack_48 & 0xff;
            *(ushort *)((int)puStack_3c + iVar3 * 2 + 0x12) = uStack_48 >> 8;
            *(ushort *)((int)puStack_3c + iVar3 * 2 + 0x14) = (ushort)abStack_46[0];
            uVar9 = uStack_34;
            if (iVar5 != 3) {
              *(ushort *)((int)puStack_3c + iVar3 * 2 + 0x16) = (ushort)abStack_46[1];
              *(ushort *)((int)puStack_3c + iVar3 * 2 + 0x18) = (ushort)abStack_46[2];
              *(ushort *)((int)puStack_3c + iVar3 * 2 + 0x1a) = (ushort)abStack_46[3];
            }
          }
        }
        else {
          uVar11 = (uint)*pbVar8;
LAB_0c1dc536:
          iVar3 = func_0x0c4c8538(0x2cce6e2c,uVar11,0x45);
          if (iVar3 == 0) {
            iVar4 = 2;
            uStack_48 = CONCAT11(uStack_48._1_1_,0x25);
            iVar3 = 1;
            iVar5 = 3;
            goto LAB_0c1dc59a;
          }
          if (iVar7 < (int)uVar9) {
            uVar9 = uStack_34;
            if (iStack_30 == 0) {
              *(char *)((int)puStack_3c + iVar7 + 0x10) = (char)uVar11;
              iVar7 = iVar7 + 1;
            }
            else {
              *(short *)((int)puStack_3c + (iVar7 + 8) * 2) = (short)uVar11;
              iVar7 = iVar7 + 1;
            }
          }
          else {
            ActStrView(&iStack_40,uVar11);
            iVar7 = iStack_38;
            uVar9 = uStack_34;
          }
        }
joined_r0x0c1dc55e:
        iStack_38 = iVar7;
        uStack_34 = uVar9;
        if (pbVar8 + 1 == pbVar10) break;
        pbVar8 = pbVar8 + 1;
      } while( true );
    }
    piStack_4c = &iStack_40;
    if ((uVar13 < 0xfffffff500000000) || (iVar6 = *piVar1, *piVar1 = iVar6 + -1, 0 < iVar6 + -1)) {
      uVar13 = FUN_0c1b636c(piStack_4c);
    }
    else {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar1,iVar2);
      uVar13 = FUN_0c1b636c(piStack_4c);
    }
  }
  return uVar13;
}


