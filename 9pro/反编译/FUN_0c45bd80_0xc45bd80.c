//  @ 0xc45bd80  (thumb)

void FUN_0c45bd80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    func_0x0c470434(param_1,&UNK_0c0c6c31,param_3,param_4,param_4);
    func_0x0c2f7010(param_1);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x19);
    iVar3 = *(int *)(param_1 + 0x34);
    while( true ) {
      func_0x0c470434(param_1,&UNK_0c376329);
      if (*(short *)(param_1 + 0x3c) == 0) break;
      func_0x0c06e8c0(iVar3,*(undefined4 *)(param_1 + 0x30),*(short *)(param_1 + 0x3c),-(uint)bVar1)
      ;
      *(int *)(param_1 + 0x34) = iVar3;
      iVar2 = func_0x0c046c30(param_1);
      iVar4 = *(int *)(param_1 + 0x34);
      if (((iVar3 != iVar4) && (iVar3 = iVar4, iVar4 == 0)) || (iVar3 = iVar4, iVar2 != 0)) break;
    }
    func_0x0c2f7010(param_1);
    *(int *)(param_1 + 0x34) = iVar3;
  }
  return;
}


