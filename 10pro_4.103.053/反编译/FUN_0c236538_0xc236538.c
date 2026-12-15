// FUN_0c236538 @ 0xc236538  (thumb)

undefined8 FUN_0c236538(int param_1)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  ulonglong *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  uint in_stack_00000000;
  int in_stack_00000004;
  int iStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_34 = in_stack_00000000;
  iStack_38 = 0;
  iStack_40 = param_1;
  puStack_3c = (undefined4 *)
               (*(code *)**(undefined4 **)(param_1 + 0x10))
                         (*(undefined4 **)(param_1 + 0x10) + 4,in_stack_00000000 + 0x11);
  if (puStack_3c == (undefined4 *)0x0) {
    iVar4 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar4 + 0x88) == '\0') {
      *(undefined1 *)(iVar4 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar4 + 0x88) = 0;
      if (*(code **)(iVar4 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar4 + 0xdc))(param_1);
      }
    }
    puStack_3c = (undefined4 *)0x0;
    uStack_34 = 0;
    uStack_2c = 0xffffffff;
  }
  else {
    puStack_3c[1] = in_stack_00000000 & 0x7fffffff;
    puStack_3c[2] = 0;
    puStack_3c[3] = 0;
    *puStack_3c = 1;
  }
  if (0 < (int)in_stack_00000000) {
    uVar6 = 0;
    puVar5 = (ulonglong *)(in_stack_00000004 + -8);
    do {
      puVar1 = puVar5 + 1;
      uVar2 = *puVar1;
      uVar9 = *puVar1;
      if (0xfffffff4 < *(uint *)((int)puVar5 + 0xc)) {
        **(int **)puVar1 = **(int **)puVar1 + 1;
        uVar9 = uVar2;
      }
      while (iVar4 = (int)(uVar9 >> 0x20), uVar3 = (uint)uVar9, iVar4 + 0xbU < 0x12) {
        if (uVar9 < 0x400000000) {
          uVar8 = uVar3 & 0xffff;
          goto LAB_0c2365e8;
        }
        uVar9 = FUN_0c2217d4(param_1);
        if ((int)(uVar9 >> 0x20) == 6) goto LAB_0c2365b4;
      }
      uVar7 = iVar4 + 0x7ff8000c;
      uVar8 = uVar7 * 2 >> 0x15;
      if (uVar8 < 0x41e) {
        uVar3 = FUN_0ca9d96c(uVar3,uVar7);
        uVar8 = uVar3 & 0xffff;
      }
      else if (uVar8 < 0x453) {
        uVar3 = (uVar7 & 0xfffff | 0x100000) << (uVar8 - 0x413 & 0xff) |
                uVar3 << (uVar8 - 0x433 & 0xff) | uVar3 >> (0x20 - (uVar8 - 0x413) & 0xff);
        if ((int)uVar7 < 0) {
          uVar3 = -uVar3;
        }
        uVar8 = uVar3 & 0xffff;
      }
      else {
        uVar8 = 0;
        uVar3 = 0;
      }
LAB_0c2365e8:
      if (iStack_38 < (int)uStack_34) {
        if (iStack_30 == 0) {
          if ((uVar3 & 0xff00) != 0) goto LAB_0c2365fa;
          *(char *)((int)puStack_3c + iStack_38 + 0x10) = (char)uVar8;
          iStack_38 = iStack_38 + 1;
        }
        else {
          *(short *)((int)puStack_3c + (iStack_38 + 8) * 2) = (short)uVar3;
          iStack_38 = iStack_38 + 1;
        }
      }
      else {
LAB_0c2365fa:
        iVar4 = FUN_0c22ea20(&iStack_40,uVar8);
        if (iVar4 != 0) {
LAB_0c2365b4:
          (**(code **)(*(int *)(iStack_40 + 0x10) + 4))
                    (*(int *)(iStack_40 + 0x10) + 0x10,puStack_3c);
          return 0x600000000;
        }
      }
      uVar6 = uVar6 + 1;
      puVar5 = puVar1;
    } while (in_stack_00000000 != uVar6);
  }
  uVar10 = FUN_0c212220(&iStack_40);
  return uVar10;
}


