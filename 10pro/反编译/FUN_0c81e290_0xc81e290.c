// FUN_0c81e290 @ 0xc81e290  (thumb)

undefined4 FUN_0c81e290(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint in_stack_00000000;
  
  uVar2 = uRam2013cff4;
  iVar1 = execute_scene();
  if (iVar1 == 0) {
    FUN_0c85475c(1,0x2cc9d738,0x2cc9d724,0x1a2,uVar2);
    FUN_0c85475c(2,0x2cc9d79c,0x2cc9d780,0x30);
    uVar2 = 0;
  }
  else {
    if (((int)in_stack_00000000 < 0) ||
       ((uint)(*(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30) >> 3) <= in_stack_00000000)) {
      uVar2 = 0;
      uVar4 = 3;
    }
    else {
      puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x30) + in_stack_00000000 * 8);
      uVar2 = *puVar3;
      uVar4 = puVar3[1];
    }
    iVar1 = *(int *)(iVar1 + 0x20);
    uVar2 = app_signal(param_1,iVar1,uVar2,uVar4,*(undefined4 *)(iVar1 + 0x10),
                       *(undefined4 *)(iVar1 + 0x14),0,0);
  }
  return uVar2;
}


