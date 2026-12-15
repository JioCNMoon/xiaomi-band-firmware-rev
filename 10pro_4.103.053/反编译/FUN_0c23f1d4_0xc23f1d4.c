// FUN_0c23f1d4 @ 0xc23f1d4  (thumb)

int * FUN_0c23f1d4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined4 *in_stack_00000004;
  
  uVar6 = in_stack_00000004[1];
  uVar4 = in_stack_00000004[3];
  piVar7 = (int *)*in_stack_00000004;
  piVar8 = (int *)in_stack_00000004[2];
  if ((uVar6 & uVar4) != 0xffffffff) {
    piVar7 = (int *)FUN_0c226198(param_1,4,0x2cbe2f54);
    return piVar7;
  }
  uVar10 = FUN_0c23c92c(param_1,param_2,0,2,0x29);
  iVar2 = (int)(uVar10 >> 0x20);
  piVar9 = (int *)uVar10;
  if (iVar2 != 6) {
    uVar11 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x18)
    ;
    uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
    puVar1 = (undefined4 *)uVar11;
    if (puVar1 == (undefined4 *)0x0) {
      iVar5 = *(int *)(param_1 + 0x10);
      if (*(char *)(iVar5 + 0x88) == '\0') {
        *(undefined1 *)(iVar5 + 0x88) = 1;
        FUN_0c22c384(param_1,0x2cbf6e20);
        *(undefined1 *)(iVar5 + 0x88) = 0;
        uVar3 = extraout_r1;
        if (*(code **)(iVar5 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar5 + 0xdc))(param_1);
          uVar3 = extraout_r1_00;
        }
      }
      if ((0xfffffff4ffffffff < uVar10) && (iVar5 = *piVar9, *piVar9 = iVar5 + -1, iVar5 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar9,iVar2);
      }
      piVar9 = (int *)0x0;
    }
    else {
      *piVar7 = *piVar7 + 1;
      *puVar1 = piVar7;
      puVar1[1] = uVar6;
      *piVar8 = *piVar8 + 1;
      puVar1[2] = piVar8;
      puVar1[3] = uVar4;
      uVar4 = (uint)*(ushort *)((int)piVar7 + 6);
      if (uVar4 == 0xd) {
        uVar4 = 1;
      }
      else if (uVar4 == 0x29) {
        uVar4 = (uint)*(byte *)(piVar7[8] + 0x10);
      }
      else {
        uVar4 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar4 * 0x18 + 0x10);
        if (uVar4 != 0) {
          uVar4 = 1;
        }
      }
      *(char *)(puVar1 + 4) = (char)uVar4;
      *(undefined1 *)((int)puVar1 + 0x11) = 0;
      if (iVar2 == -1) {
        piVar9[8] = (int)puVar1;
        *(byte *)((int)piVar9 + 5) =
             *(byte *)((int)piVar9 + 5) & 0xef |
             (byte)((((uint)*(byte *)((int)piVar7 + 5) << 0x1b) >> 0x1f) << 4);
      }
    }
  }
  return piVar9;
}


