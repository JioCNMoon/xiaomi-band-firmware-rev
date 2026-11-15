// record_test_timer_cb @ 0xc1cea08  (thumb)

void record_test_timer_cb(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = piRam200bf4a4;
  if ((param_3 & 1) == 0) {
    *(byte *)(param_2 + 0x2b) = *(byte *)(param_2 + 0x2b) & 0x7f;
    iVar2 = *piVar1;
    *(byte *)(iVar2 + 0x10) = *(byte *)(iVar2 + 0x10) & 0xbf;
  }
  else {
    func_0x0c066740(*(undefined4 *)(param_2 + 0x14),*(uint *)(param_2 + 0x28) & 0x7fffffff,
                    param_3 & 1,0x200bf4a4,param_4);
    *(byte *)(param_2 + 0x2b) = *(byte *)(param_2 + 0x2b) | 0x80;
    iVar2 = *piVar1;
    *(byte *)(iVar2 + 0x10) = *(byte *)(iVar2 + 0x10) | 0x40;
  }
  uVar3 = *(undefined4 *)(param_2 + 0x14);
  *(int *)(param_1 + 8) = param_2 + 8;
  *(int *)(param_1 + 0xc) = param_2 + 8;
  *(undefined4 *)(param_1 + 4) = uVar3;
  return;
}


