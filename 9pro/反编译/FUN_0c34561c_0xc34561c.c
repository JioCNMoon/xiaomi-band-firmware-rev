//  @ 0xc34561c  (thumb)

int FUN_0c34561c(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0c3413d0(7);
  if ((int)uVar5 != 0) {
    uVar2 = FUN_0c3451e0((int)((ulonglong)uVar5 >> 0x20));
    func_0x0c06b0e8(7,0x2c700c7d,uVar2);
  }
  iVar3 = FUN_0c342050(param_1);
  if (iVar3 == 0) {
    if ((param_2 == 0) || (cVar1 = func_0x0c323e18(&UNK_0c3a3ae1,param_2,6), cVar1 != '\0')) {
      iVar3 = FUN_0c3413d0(3);
      if (iVar3 != 0) {
        func_0x0c06b0e8(3,0x2c700d0a,0);
      }
      iVar3 = -1;
    }
  }
  else {
    iVar4 = FUN_0c3413d0(3);
    if (iVar4 != 0) {
      func_0x0c06b0e8(3,0x2c700cd5);
    }
  }
  return iVar3;
}


