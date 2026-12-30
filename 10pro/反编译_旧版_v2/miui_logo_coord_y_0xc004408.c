// miui_logo_coord_y @ 0xc004408  (FUN_0c3a2658)

void miui_logo_coord_y(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = func_0x0c004250();
  iVar1 = *(int *)((int)uVar3 * 4 + 0x2009d8f0);
  uVar2 = *(uint *)(iVar1 + 0x14);
  if ((int)((ulonglong)uVar3 >> 0x20) == 0) {
    uVar2 = uVar2 & 0xffffffdf;
  }
  else {
    uVar2 = uVar2 | 0x20;
  }
  *(uint *)(iVar1 + 0x14) = uVar2;
  return;
}


