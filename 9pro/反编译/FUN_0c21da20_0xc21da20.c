//  @ 0xc21da20  (thumb)

void FUN_0c21da20(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    uVar2 = 0x2c625a16;
  }
  else if (param_2 == 0) {
    uVar2 = 0x2c6b7ebf;
  }
  else {
    if (param_4 != 0) {
      iVar3 = *(int *)(param_4 + 4) + param_3 * 0x14;
      cVar1 = *(char *)(*(int *)(param_4 + 4) + param_3 * 0x14);
      if (cVar1 == '\x01') {
        func_0x0c1f6ae4(param_2,0,*(undefined4 *)(iVar3 + 4),0,*(undefined4 *)(iVar3 + 8),0);
      }
      else if (cVar1 == '\x02') {
        uVar2 = func_0x0c27b43c(*(undefined4 *)(iVar3 + 0x10));
        func_0x0c1f6ae4(param_2,uVar2,*(undefined4 *)(iVar3 + 4),0,0,0);
        FUN_0c21d8ac(param_2);
      }
      func_0x0c1c11e4(param_2,&UNK_0c2998a1);
      func_0x0c1c1158(param_2,&UNK_0c2998a1,7,iVar3);
      return;
    }
    uVar2 = 0x2c67de8d;
  }
  func_0x0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69bf09,uVar2);
  return;
}


