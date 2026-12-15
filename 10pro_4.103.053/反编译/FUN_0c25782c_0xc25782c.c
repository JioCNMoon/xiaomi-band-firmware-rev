// FUN_0c25782c @ 0xc25782c  (thumb)

undefined8 FUN_0c25782c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  
  piVar4 = (int *)*in_stack_00000004;
  uVar2 = in_stack_00000004[1];
  if (uVar2 == 0xffffffff) {
    if (*(short *)((int)piVar4 + 6) == 0x29) {
      iVar1 = FUN_0c255f08();
      if (iVar1 < 0) {
        piVar4 = (int *)0x0;
        uVar2 = 6;
        goto LAB_0c25784c;
      }
      if (in_stack_00000008 != 0) {
        if (iVar1 != 0) {
          return 0x100000001;
        }
        uVar2 = 1;
        piVar4 = (int *)0x0;
        goto LAB_0c25784c;
      }
      if (iVar1 == 0) {
        uVar3 = 0x2cbe2ec4;
        goto LAB_0c257856;
      }
    }
    else {
      *(byte *)((int)piVar4 + 5) = *(byte *)((int)piVar4 + 5) & 0xfe;
      if (in_stack_00000008 != 0) {
        return 0x100000001;
      }
    }
  }
  else {
    if (in_stack_00000008 != 0) {
      uVar3 = 0x2cbe2f54;
LAB_0c257856:
      uVar5 = FUN_0c226198(param_1,4,uVar3);
      return uVar5;
    }
    if (uVar2 < 0xfffffff5) goto LAB_0c25784c;
  }
  *piVar4 = *piVar4 + 1;
LAB_0c25784c:
  return CONCAT44(uVar2,piVar4);
}


