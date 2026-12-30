// FUN_0c124d4c @ 0xc124d4c  (thumb)

void FUN_0c124d4c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    create_switch_item();
    FUN_0c12d15a(iVar1 + 0x250,param_1 + 0x1c,0);
    if (((*(code **)(iRam200a1a08 + 100) != (code *)0x0) &&
        ((**(code **)(iRam200a1a08 + 100))(param_1,0), *(int *)(iVar1 + 0x134) != -1)) &&
       ((int)((uint)*(byte *)(iVar1 + 0x20b) << 0x1d) < 0)) {
      (**(code **)(iRam200a1a08 + 100))(param_1,1);
    }
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


