// FUN_0c6c6370 @ 0xc6c6370  (thumb)

void FUN_0c6c6370(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iStack_28;
  int iStack_24;
  
  iVar5 = param_1 + 0x10;
  uVar6 = *(undefined4 *)(param_2 + 8);
  iVar2 = func_0x0c597308(iVar5);
  if (iVar2 == 0) {
    return;
  }
  bVar1 = false;
  do {
    iVar3 = func_0x0c597140(iVar2,uVar6);
    if (iVar3 == 0) goto LAB_0c6c63c8;
    while( true ) {
      iVar2 = func_0x0c597628(iVar5,iVar2);
      if (iVar2 == 0) {
        return;
      }
      if (!bVar1) break;
      while( true ) {
        if ((int)((uint)*(byte *)(iVar2 + 0x80) << 0x1c) < 0) {
          iVar3 = param_1 + 4;
          iVar5 = func_0x0c597308(iVar3);
          goto joined_r0x0c6c63e8;
        }
        iVar3 = func_0x0c597140(iVar2,uVar6);
        bVar1 = true;
        if (iVar3 != 0) break;
LAB_0c6c63c8:
        iVar2 = func_0x0c597628(iVar5,iVar2);
        if (iVar2 == 0) {
          return;
        }
      }
    }
  } while( true );
joined_r0x0c6c63e8:
  if (iVar5 == 0) {
LAB_0c6c640e:
    iStack_28 = param_2;
    iStack_24 = iVar2;
    FUN_0c6c882c(param_1,5,&iStack_28);
    return;
  }
  iVar4 = func_0x0c597140(*(undefined4 *)(iVar5 + 8),iVar2);
  if (iVar4 == 0) {
    func_0x0c5970c8(iVar3,param_2,iVar5);
    goto LAB_0c6c640e;
  }
  iVar5 = func_0x0c597628(iVar3,iVar5);
  goto joined_r0x0c6c63e8;
}


