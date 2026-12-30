// FUN_0c754040 @ 0xc754040  (thumb)

void FUN_0c754040(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uStack_30;
  undefined1 uStack_22;
  undefined1 uStack_21;
  
  if (-1 < (int)(uRam2013c2a8 << 0x1f)) {
    iVar1 = iRam2013c124;
    if (iRam2013c124 != 0) {
      do {
        iVar2 = *(int *)(iVar1 + -8);
        *(uint *)(iVar1 + 0x108) = *(uint *)(iVar1 + 0x108) & 0xfffffeff;
        FUN_0c753f28(iVar1,0);
        iVar1 = iVar2;
      } while (iVar2 != 0);
    }
    uStack_22 = *param_3;
    uStack_30 = 0x2001;
    uStack_21 = 0;
    FUN_0c751568(0,&uStack_30,&UNK_0c8122fd);
    uRam2013c2a8 = uRam2013c2a8 | 1;
    if (pcRam2013c158 != (code *)0x0) {
      (*pcRam2013c158)(1);
      status_init(param_3);
      return;
    }
  }
  status_init(param_3);
  return;
}


