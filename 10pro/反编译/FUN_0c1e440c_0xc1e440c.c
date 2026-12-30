// FUN_0c1e440c @ 0xc1e440c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0c1e440c(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined4 *in_stack_00000004;
  
  uVar7 = in_stack_00000004[1];
  uVar5 = in_stack_00000004[3];
  piVar8 = (int *)*in_stack_00000004;
  piVar9 = (int *)in_stack_00000004[2];
  if ((uVar7 & uVar5) == 0xffffffff) {
    uVar10 = FUN_0c1e167c(param_1,param_2,0,2,0x29);
    iVar3 = (int)(uVar10 >> 0x20);
    piVar1 = (int *)uVar10;
    if (iVar3 != 6) {
      uVar11 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                         (*(undefined4 **)(param_1 + 0x10) + 4,0x18);
      uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
      puVar2 = (undefined4 *)uVar11;
      if (puVar2 == (undefined4 *)0x0) {
        iVar6 = *(int *)(param_1 + 0x10);
        if (*(char *)(iVar6 + 0x88) == '\0') {
          *(undefined1 *)(iVar6 + 0x88) = 1;
          FUN_0c1cfd50(param_1,_FUN_0c1e4528);
          *(undefined1 *)(iVar6 + 0x88) = 0;
          uVar4 = extraout_r1;
          if (*(code **)(iVar6 + 0xdc) != (code *)0x0) {
            (**(code **)(iVar6 + 0xdc))(param_1);
            uVar4 = extraout_r1_00;
          }
        }
        if ((0xfffffff4ffffffff < uVar10) && (iVar6 = *piVar1, *piVar1 = iVar6 + -1, iVar6 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar1,iVar3);
        }
        uVar10 = 0x600000000;
      }
      else {
        *piVar8 = *piVar8 + 1;
        *puVar2 = piVar8;
        puVar2[1] = uVar7;
        *piVar9 = *piVar9 + 1;
        puVar2[2] = piVar9;
        puVar2[3] = uVar5;
        uVar5 = (uint)*(ushort *)((int)piVar8 + 6);
        if (uVar5 == 0xd) {
          uVar5 = 1;
        }
        else if (uVar5 == 0x29) {
          uVar5 = (uint)*(byte *)(piVar8[8] + 0x10);
        }
        else {
          uVar5 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar5 * 0x18 + 0x10);
          if (uVar5 != 0) {
            uVar5 = 1;
          }
        }
        *(char *)(puVar2 + 4) = (char)uVar5;
        *(undefined1 *)((int)puVar2 + 0x11) = 0;
        if (iVar3 == -1) {
          piVar1[8] = (int)puVar2;
          *(byte *)((int)piVar1 + 5) =
               *(byte *)((int)piVar1 + 5) & 0xef |
               (byte)((((uint)*(byte *)((int)piVar8 + 5) << 0x1b) >> 0x1f) << 4);
        }
      }
    }
  }
  else {
    uVar10 = ActResBP(param_1,0x2cb3bc8c);
  }
  return uVar10;
}


