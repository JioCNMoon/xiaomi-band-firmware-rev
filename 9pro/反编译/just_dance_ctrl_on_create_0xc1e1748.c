// just_dance_ctrl_on_create @ 0xc1e1748  (thumb)

void just_dance_ctrl_on_create(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_0c1e066c();
  if ((iVar3 != 0) &&
     (sVar1 = *(short *)(iVar3 + 0x1a), sVar2 = *(short *)(iVar3 + 0x16),
     iVar4 = func_0x0c1bb024(param_1), iVar4 < (short)((sVar1 + 1) - sVar2))) {
    iVar4 = func_0x0c1ba7f6(iVar3,0);
    sVar1 = *(short *)(iVar4 + 8);
    sVar2 = func_0x0c1ba810(iVar3,0);
    func_0x0c1c2ca0(*(undefined4 *)(param_1 + 0x24),
                    (int)(short)(*(short *)(param_1 + 0x36) * (sVar2 + sVar1)),0);
    func_0x0c1bb38a(*(undefined4 *)(param_1 + 0x24));
  }
  return;
}


