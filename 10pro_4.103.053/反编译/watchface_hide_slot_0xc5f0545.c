// watchface_hide_slot @ 0xc5f0545  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int watchface_hide_slot(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uStack_b1;
  undefined1 auStack_b0 [156];
  
  iVar1 = wf_file_cache_read();
  uVar3 = _DAT_0c5f05f4;
  if (iVar1 != -1) {
    iVar1 = *(int *)(param_1 + 4);
    iVar4 = *(int *)(param_1 + 0x10);
    uStack_b1 = 0;
    if (((*(char *)(iVar1 + 8) == '\0') || (*(char *)(iVar1 + 0x20) == '\0')) ||
       (*(char *)(iVar1 + 2) == '\0')) {
      func_0x0ca4ef40(6,0,_DAT_0c5f05fc,_DAT_0c5f05f8,_DAT_0c5f05f4);
      uStack_b1 = 10;
    }
    else {
      func_0x0c5ebc48(auStack_b0,iVar1 + 0xc);
      func_0x0c5ebda4(iVar4 + 0xa4,auStack_b0);
      *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar1 + 4);
      *(undefined1 *)(iVar4 + 0x14c) = *(undefined1 *)(iVar1 + 1);
      uStack_b1 = func_0x0c5ecd6c(iVar4,iVar1 + 0x24);
      uVar3 = _DAT_0c5f05f4;
    }
    piVar2 = (int *)func_0x0c5eff8c(7);
    func_0x0ca4ef40(6,0,_DAT_0c5f0600,_DAT_0c5f05f8,uVar3,uStack_b1);
    piVar2[4] = iVar4;
    (**(code **)(*piVar2 + 0x18))(piVar2,&uStack_b1,0);
    (**(code **)(*piVar2 + 0x14))(piVar2);
    func_0x0c5f0124(piVar2);
    iVar1 = 0;
  }
  return iVar1;
}


