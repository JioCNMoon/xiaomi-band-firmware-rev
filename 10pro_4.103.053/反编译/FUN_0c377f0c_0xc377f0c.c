// FUN_0c377f0c @ 0xc377f0c  (thumb)

undefined4 FUN_0c377f0c(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == (int *)0x0) {
    return 0x36b2;
  }
  if (*param_1 == 0) {
    return 0x36b2;
  }
  iVar1 = FUN_0c379090();
  if (iVar1 == 0) {
    return 0x36b3;
  }
  puVar2 = (undefined4 *)ps_record_2(1,8);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = *param_1;
    FUN_0c279a90(iVar1 + 0x1810);
    *puVar2 = 0;
    if (*(int *)(iVar1 + 0x1800) == 0) {
      *(undefined4 **)(iVar1 + 0x1800) = puVar2;
    }
    else {
      **(undefined4 **)(iVar1 + 0x1804) = puVar2;
    }
    *(undefined4 **)(iVar1 + 0x1804) = puVar2;
    FUN_0c279aac(iVar1 + 0x1810);
    return 0;
  }
  return 0x2715;
}


