// FUN_0c535708 @ 0xc535708  (thumb)

int FUN_0c535708(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_1 == 0) {
    uVar4 = 0x2cb9e780;
LAB_0c5357b4:
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f218,uVar4);
    return 0;
  }
  if (param_3 == 0) {
    uVar4 = 0x2cb47da8;
    goto LAB_0c5357b4;
  }
  iVar5 = *(int *)(param_3 + 4) + param_2 * 0x14;
  if (iVar5 == 0) {
    uVar4 = 0x2cb98ef0;
    goto LAB_0c535734;
  }
  cVar1 = *(char *)(*(int *)(param_3 + 4) + param_2 * 0x14);
  if (cVar1 == '\x01') {
    uVar4 = FUN_0c408514();
    iVar3 = FUN_0c408560(uVar4,0,*(undefined4 *)(iVar5 + 4),0,*(undefined4 *)(iVar5 + 8),0,
                         *(undefined1 *)(iVar5 + 1));
LAB_0c53577e:
    if (iVar3 != 0) {
      func_0x0c4c83f0(iVar3,&UNK_0c5f54f1,7,iVar5);
      return iVar3;
    }
  }
  else if (cVar1 == '\x02') {
    uVar4 = FUN_0c4cdd58(*(undefined4 *)(iVar5 + 0x10));
    uVar2 = FUN_0c408514(param_1);
    iVar3 = FUN_0c408560(uVar2,uVar4,*(undefined4 *)(iVar5 + 4),0,0,0,10);
    FUN_0c5355c0();
    goto LAB_0c53577e;
  }
  uVar4 = 0x2cbe0244;
LAB_0c535734:
  FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f218,uVar4);
  FUN_0c130d20(3,0x2cb997e4,0x2cb988f8,0x2cd2f218,param_2);
  return 0;
}


