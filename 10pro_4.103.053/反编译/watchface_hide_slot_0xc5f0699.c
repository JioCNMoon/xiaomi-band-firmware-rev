// watchface_hide_slot @ 0xc5f0699  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int watchface_hide_slot(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 auStack_21 [5];
  
  uVar1 = _DAT_0c5f073c;
  func_0x0ca4ef40(6,0,_DAT_0c5f0744,_DAT_0c5f0740,_DAT_0c5f073c,_DAT_0c5f073c);
  iVar3 = wf_file_cache_read(param_1);
  if (iVar3 != -1) {
    auStack_21[0] =
         func_0x0c5ec488(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(*(int *)(param_1 + 4) + 4))
    ;
    piVar4 = (int *)func_0x0c5eff8c(7);
    pcVar2 = _DAT_0c5f0750;
    if (*(code **)(*piVar4 + 0x10) == _DAT_0c5f0750) {
      iVar3 = 4;
      uVar5 = 4;
    }
    else {
      uVar5 = (**(code **)(*piVar4 + 0x10))();
      if (*(code **)(*piVar4 + 0x10) == pcVar2) {
        iVar3 = 4;
      }
      else {
        iVar3 = (**(code **)(*piVar4 + 0x10))(piVar4);
      }
    }
    func_0x0ca4ef40(6,0,_DAT_0c5f074c,_DAT_0c5f0740,uVar1,uVar5,
                    *(undefined4 *)(_DAT_0c5f0748 + iVar3 * 4));
    piVar4[4] = *(int *)(param_1 + 0x10);
    (**(code **)(*piVar4 + 0x18))(piVar4,auStack_21,0);
    (**(code **)(*piVar4 + 0x14))(piVar4);
    func_0x0c5f0124(piVar4);
    iVar3 = 0;
  }
  return iVar3;
}


