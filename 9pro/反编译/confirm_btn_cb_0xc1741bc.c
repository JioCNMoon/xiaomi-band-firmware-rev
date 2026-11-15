// confirm_btn_cb @ 0xc1741bc  (thumb)

undefined8 confirm_btn_cb(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 *in_stack_00000004;
  
  piVar7 = (int *)*in_stack_00000004;
  uVar8 = in_stack_00000004[1];
  piVar9 = (int *)in_stack_00000004[2];
  uVar6 = in_stack_00000004[3];
  if ((uVar8 & uVar6) == 0xffffffff) {
    uVar10 = func_0x0c14dcec(param_1,param_2,0,2,0x29);
    iVar4 = (int)((ulonglong)uVar10 >> 0x20);
    iVar2 = (int)uVar10;
    if (iVar4 != 6) {
      uVar11 = func_0x0c14da68(param_1,0x18);
      uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
      puVar3 = (undefined4 *)uVar11;
      if (puVar3 == (undefined4 *)0x0) {
        func_0x0c14c0d0(param_1,uVar5,iVar2,iVar4);
        uVar10 = 0x600000000;
      }
      else {
        *piVar7 = *piVar7 + 1;
        *puVar3 = piVar7;
        puVar3[1] = uVar8;
        *piVar9 = *piVar9 + 1;
        puVar3[2] = piVar9;
        puVar3[3] = uVar6;
        uVar1 = func_0x0c152312(param_1,uVar5,piVar7,uVar8);
        *(undefined1 *)((int)puVar3 + 0x11) = 0;
        *(undefined1 *)(puVar3 + 4) = uVar1;
        if (iVar4 == -1) {
          *(undefined4 **)(iVar2 + 0x28) = puVar3;
          *(byte *)(iVar2 + 5) =
               *(byte *)(iVar2 + 5) & 0xef |
               (byte)((((uint)*(byte *)((int)piVar7 + 5) << 0x1b) >> 0x1f) << 4);
        }
      }
    }
  }
  else {
    uVar10 = func_0x0c14d2cc();
  }
  return uVar10;
}


