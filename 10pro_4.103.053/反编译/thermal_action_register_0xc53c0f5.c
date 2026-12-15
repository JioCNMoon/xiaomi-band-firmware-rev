// thermal_action_register @ 0xc53c0f5  (thumb)

/* WARNING: Possible PIC construction at 0x0c53c12c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c53c130) */

void thermal_action_register(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined1 *unaff_r7;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 unaff_lr;
  undefined1 auStack_90 [128];
  
  puVar5 = auStack_90 + 0x80;
  if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0) {
    puVar1 = (uint *)(param_1 + 0xc);
    param_1 = *(int *)(param_1 + 0x14);
    uVar2 = *puVar1 & 0xfffffffe;
    unaff_lr = 0xc53c131;
    puVar6 = puVar5;
  }
  else {
    piVar4 = *(int **)(param_1 + 8);
    puVar5 = unaff_r7;
    puVar6 = (undefined1 *)register0x00000054;
    if ((piVar4 == (int *)0x0) || (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 != 0)) {
      uVar2 = 0x1c;
    }
    else {
      (**(code **)(*piVar4 + 8))(piVar4);
      func_0x0c9c1c5c(piVar4);
      uVar2 = 0x1c;
    }
  }
  *(undefined4 *)(puVar6 + -4) = unaff_lr;
  *(undefined1 **)(puVar6 + -8) = puVar5;
  func_0x0c9c1e9c(param_1,uVar2);
  return;
}


