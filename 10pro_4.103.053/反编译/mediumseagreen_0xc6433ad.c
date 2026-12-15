// mediumseagreen @ 0xc6433ad  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mediumseagreen(void)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_1c [16];
  
  piVar1 = _LAB_0c6433dc;
  if (*_LAB_0c6433dc != 0) {
    (*(code *)**(undefined4 **)(*_LAB_0c6433dc + 0x10))();
    iVar2 = *(int *)(*piVar1 + 0x10);
    (**(code **)(iVar2 + 0x10))(iVar2,auStack_1c);
    iVar2 = *piVar1;
    (**(code **)(iVar2 + 4))(*(undefined4 *)(iVar2 + 8),1,auStack_1c);
  }
  return;
}


