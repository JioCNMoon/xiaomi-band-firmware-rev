// FUN_0c7240e4 @ 0xc7240e4  (thumb)

void FUN_0c7240e4(void)

{
  int iVar1;
  
  iVar1 = iRam2010bf18;
  if (*(int *)(iRam2010bf18 + 0x114) != 0) {
    func_0x0c596ec8();
    iVar1 = iRam2010bf18;
    *(undefined4 *)(iRam2010bf18 + 0x114) = 0;
  }
  if (*(int *)(iVar1 + 0x118) != 0) {
    func_0x0c596ec8();
    iVar1 = iRam2010bf18;
    *(undefined4 *)(iRam2010bf18 + 0x118) = 0;
  }
  if (*(int *)(iVar1 + 0xb8) != 0 || *(int *)(iVar1 + 0xbc) != 0) {
    FUN_0c8edbd8();
    iVar1 = iRam2010bf18;
    *(undefined4 *)(iRam2010bf18 + 0xb8) = 0;
    *(undefined4 *)(iVar1 + 0xbc) = 0;
  }
  if (-1 < *(int *)(iVar1 + 0xb4)) {
    FUN_0ca2661c();
    iVar1 = iRam2010bf18;
    *(undefined4 *)(iRam2010bf18 + 0xb4) = 0xffffffff;
  }
  *(undefined1 *)(iVar1 + 0x110) = 0;
  return;
}


