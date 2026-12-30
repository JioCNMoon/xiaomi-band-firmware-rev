// FUN_0c3258c8 @ 0xc3258c8  (thumb)

void FUN_0c3258c8(int param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  undefined *puVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    puVar1 = puRam200d5328;
    if (*(int *)(param_3 + 8) != 0) {
      puVar1 = (uint *)FUN_0c325850(*(int *)(param_3 + 8),1);
    }
    if (puVar1 != (uint *)0x0) {
      uVar3 = *puVar1;
      if ((*(int *)(param_3 + 0xc) == 0) || (*(short *)(param_3 + 6) == 0)) {
        if ((uVar3 & 0xff00) < 0x300) {
          puVar2 = &UNK_0c3b1b91;
        }
        else {
          puVar2 = &UNK_0c3b29a5;
        }
        pluginsInstalled(uRam200d5140,puVar2,puVar2,uVar3,0x28);
      }
      else {
        FUN_0c335478(uVar3,param_2,0,*(int *)(param_3 + 0xc),*(short *)(param_3 + 6),1);
      }
    }
  }
  FUN_0c070790(*(undefined4 *)(param_3 + 0xc));
  FUN_0c070790(param_3);
  return;
}


