/* app_widget_on_click_event @ 0xc0058b0 */

/* WARNING: Possible PIC construction at 0x0c0058b4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c0058b8) */
/* WARNING: Removing unreachable block (ram,0x0c0058d0) */
/* WARNING: Removing unreachable block (ram,0x0c0058c4) */

void app_widget_on_click_event(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = func_0x0c0042a4();
  iVar1 = *(int *)(iRam0c0047a0 + (int)uVar3 * 4);
  uVar2 = *(uint *)(iVar1 + 0x204);
  if ((int)((ulonglong)uVar3 >> 0x20) == 0) {
    uVar2 = uVar2 & 0xfff7ffff;
  }
  else {
    uVar2 = uVar2 | 0x80000;
  }
  *(uint *)(iVar1 + 0x204) = uVar2;
  return;
}

