// FUN_0c53565c @ 0xc53565c  (thumb)

void FUN_0c53565c(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    uVar2 = 0x2cb9e780;
  }
  else if (param_2 == 0) {
    uVar2 = 0x2cbe0244;
  }
  else {
    if (param_4 != 0) {
      cVar1 = *(char *)(*(int *)(param_4 + 4) + param_3 * 0x14);
      iVar3 = *(int *)(param_4 + 4) + param_3 * 0x14;
      if (cVar1 == '\x01') {
        FUN_0c408904(param_2,0,*(undefined4 *)(iVar3 + 4),0,*(undefined4 *)(iVar3 + 8),0);
      }
      else if (cVar1 == '\x02') {
        uVar2 = FUN_0c4cdd58(*(undefined4 *)(iVar3 + 0x10));
        FUN_0c408904(param_2,uVar2,*(undefined4 *)(iVar3 + 4),0,0,0);
        FUN_0c5355c0(param_2);
      }
      func_0x0c4c9570(param_2,&UNK_0c5f54f1);
      func_0x0c4c83f0(param_2,&UNK_0c5f54f1,7,iVar3);
      return;
    }
    uVar2 = 0x2cb47da8;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f240,uVar2);
  return;
}


