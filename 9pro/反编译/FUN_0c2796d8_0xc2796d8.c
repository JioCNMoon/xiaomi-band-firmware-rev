//  @ 0xc2796d8  (thumb)

void FUN_0c2796d8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c1f0258(param_1,0);
  iVar2 = func_0x0c1f0258(param_1,1);
  if ((iVar1 != 0) && (iVar2 != 0)) {
    func_0x0c1bc880(iVar1);
    func_0x0c44f120(iVar2,(int)(short)((*(short *)(iVar1 + 0x14) + 0x127) - *(short *)(iVar1 + 0x18)
                                      ));
    func_0x0c1e44d8(iVar2,3);
  }
  return;
}


