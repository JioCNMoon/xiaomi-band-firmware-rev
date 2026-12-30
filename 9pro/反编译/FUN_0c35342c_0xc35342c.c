// FUN_0c35342c @ 0xc35342c  (thumb)

undefined8 FUN_0c35342c(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  
  if ((in_stack_00000000 < 1) ||
     (puVar1 = (undefined4 *)FUN_0c152346(*in_stack_00000004,in_stack_00000004[1],uRam200d59c4),
     puVar1 == (undefined4 *)0x0)) {
    piVar3 = (int *)0x0;
    uVar2 = 2;
  }
  else {
    piVar3 = (int *)*puVar1;
    uVar2 = puVar1[1];
    if (0xfffffff4 < uVar2) {
      *piVar3 = *piVar3 + 1;
    }
  }
  return CONCAT44(uVar2,piVar3);
}


