// FUN_0c7ffce4 @ 0xc7ffce4  (thumb)

void FUN_0c7ffce4(float param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  
  iVar1 = func_0x0c596478();
  iVar1 = iVar1 + -1;
  if (-1 < iVar1) {
    do {
      while( true ) {
        uVar2 = func_0x0c597210(param_2,iVar1);
        iVar3 = func_0x0c596e28(uVar2,0x2cd87834);
        if (iVar3 == 0) break;
        func_0x0c596868(uVar2,(uint)(0.0 < param_1) * (int)param_1 & 0xff,0);
        bVar4 = iVar1 == 0;
        iVar1 = iVar1 + -1;
        if (bVar4) {
          return;
        }
      }
      bVar4 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar4);
  }
  return;
}


