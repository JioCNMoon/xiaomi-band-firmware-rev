//  @ 0xc2f71a4  (thumb)

void FUN_0c2f71a4(int param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x59);
  iVar1 = param_1 + 0x38;
  if (uVar2 == 0) {
    func_0x0c481db8(1,iVar1);
  }
  else {
    if (*(int *)(param_1 + 0x50) != 0) {
      lVar3 = func_0x0c03adbc(iVar1);
      uVar4 = func_0x0c486984((int)(lVar3 + 0x9c4),(int)((ulonglong)(lVar3 + 0x9c4) >> 0x20),5000,0)
      ;
      if ((int)((ulonglong)uVar4 >> 0x20) == 0 && (uint)uVar4 == uVar2) {
        return;
      }
    }
    func_0x0c0426ac(1,iVar1,&UNK_0c377a5d,param_1,(uVar2 * 500000 + 99) / 100,0);
  }
  return;
}


