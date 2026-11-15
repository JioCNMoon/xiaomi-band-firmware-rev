// quickapp_proxy_init @ 0xc1f53e8  (thumb)

void quickapp_proxy_init(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 != 0) && (cRam200c9008 == '\t')) && (*(int *)(param_1 + 0x28) != 0)) {
    iVar1 = func_0x0c1ba7f6(*(int *)(param_1 + 0x28),0);
    func_0x0c482318(*(undefined4 *)(param_1 + 0x28));
    iVar2 = *(int *)(param_1 + 0x28);
    func_0x0c1b916c(iVar2,(int)(short)(((*(short *)(iVar2 + 0x1a) + 1) - *(short *)(iVar2 + 0x16)) -
                                      (short)*(char *)(iVar1 + 0xd)));
  }
  return;
}


