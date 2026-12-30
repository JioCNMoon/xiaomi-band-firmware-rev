// app_launcher_add @ 0xc004694  (FUN_0c3a2658)

void app_launcher_add(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = func_0x0c004250();
  iVar1 = *(int *)((int)uVar3 * 4 + 0x2009d8f0);
  uVar2 = *(uint *)(iVar1 + 0x40);
  if ((int)((ulonglong)uVar3 >> 0x20) == 0) {
    uVar2 = uVar2 & 0xfffffff3;
  }
  else {
    uVar2 = uVar2 | 0xc;
  }
  *(uint *)(iVar1 + 0x40) = uVar2;
  return;
}


