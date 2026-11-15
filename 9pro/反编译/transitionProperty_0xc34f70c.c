// transitionProperty @ 0xc34f70c  (thumb)

bool transitionProperty(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  
  iVar2 = param_2;
  if ((*(ushort *)(param_1 + 0xe) & 0x400) != 0) goto LAB_0c34f726;
  uVar5 = 0x7c8;
  while( true ) {
    func_0x0c064b8a(0x2c7071bf,uVar5);
    iVar2 = extraout_r1;
LAB_0c34f726:
    if ((*(ushort *)(iVar2 + 0xe) & 0x400) != 0) break;
    uVar5 = 0x7c9;
  }
  iVar2 = transitionDuration();
  iVar3 = transitionDuration(param_2);
  if (iVar2 == iVar3) {
    iVar3 = FUN_0c34f43c(param_1);
    iVar4 = FUN_0c34f43c(param_2);
    if (iVar3 == iVar4) {
      bVar1 = true;
    }
    else {
      iVar2 = func_0x0c06674e(iVar3,iVar4,iVar2);
      bVar1 = iVar2 == 0;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


