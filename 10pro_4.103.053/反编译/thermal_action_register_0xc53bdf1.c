// thermal_action_register @ 0xc53bdf1  (thumb)

/* WARNING: Possible PIC construction at 0x0c53be48: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c53be4c) */

void thermal_action_register(int param_1)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined1 *unaff_r7;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 unaff_lr;
  undefined1 auStack_90 [128];
  
  puVar6 = auStack_90 + 0x80;
  if ((int)((uint)*(byte *)(param_1 + 0x1b0) << 0x1f) < 0) {
    func_0x0c9c1eac(*(undefined4 *)(param_1 + 0x1b8),*(uint *)(param_1 + 0x1b0) & 0xfffffffe);
    bVar2 = *(byte *)(param_1 + 0x10);
  }
  else {
    bVar2 = *(byte *)(param_1 + 0x10);
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    puVar1 = (uint *)(param_1 + 0x10);
    param_1 = *(int *)(param_1 + 0x18);
    uVar3 = *puVar1 & 0xfffffffe;
    unaff_lr = 0xc53be4d;
    puVar7 = puVar6;
  }
  else {
    piVar5 = *(int **)(param_1 + 0xc);
    puVar6 = unaff_r7;
    puVar7 = (undefined1 *)register0x00000054;
    if ((piVar5 == (int *)0x0) || (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 != 0)) {
      uVar3 = 0x1c0;
    }
    else {
      (**(code **)(*piVar5 + 8))(piVar5);
      func_0x0c9c1c5c(piVar5);
      uVar3 = 0x1c0;
    }
  }
  *(undefined4 *)(puVar7 + -4) = unaff_lr;
  *(undefined1 **)(puVar7 + -8) = puVar6;
  func_0x0c9c1e9c(param_1,uVar3);
  return;
}


