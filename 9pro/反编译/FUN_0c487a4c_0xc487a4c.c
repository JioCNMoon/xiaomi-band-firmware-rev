// FUN_0c487a4c @ 0xc487a4c  (thumb)

uint FUN_0c487a4c(uint *param_1)

{
  uint uVar1;
  
  if ((char)param_1[2] != '\0') {
    uVar1 = *param_1;
    *(char *)(param_1 + 2) = (char)param_1[2] + -1;
    *param_1 = uVar1 << 8;
    return uVar1 >> 0x18;
  }
  if (*(char *)((int)param_1 + 9) != '\0') {
    *(char *)((int)param_1 + 9) = *(char *)((int)param_1 + 9) + -1;
    uVar1 = *(uint *)param_1[1];
    *(undefined1 *)(param_1 + 2) = 3;
    param_1[1] = (uint)((uint *)param_1[1] + 1);
    *param_1 = uVar1 << 8;
    return uVar1 >> 0x18;
  }
  return 0xb0;
}


