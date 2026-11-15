//  @ 0xc3c82e6  (thumb)

void FUN_0c3c82e6(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar4 = func_0x0c1c073c(param_1,0);
  iVar5 = func_0x0c1ba64c(param_1,0);
  iVar6 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  sVar2 = FUN_0c3c7d4c(uVar4,&uStack_24);
  if ((iVar5 != 0x27d1) && ((short)uStack_24 <= iVar5)) {
    iVar5 = iVar5 - (short)uStack_24;
    iVar6 = (iVar5 - (iVar5 >> 0x1f)) * 0x8000 >> 0x10;
  }
  iVar5 = 1;
  func_0x0c1bafe2(uVar4,1,iVar6,0);
  sVar1 = (short)iVar6 + (short)uStack_24;
  while ((iVar5 < *(int *)(param_1 + 0x24) && (iVar6 = func_0x0c1c073c(param_1,iVar5), iVar6 != 0)))
  {
    sVar3 = FUN_0c3c7d4c(iVar6,&uStack_28);
    func_0x0c1bafe2(iVar6,1,(int)sVar1,
                    (int)(short)(((uStack_24._2_2_ - uStack_28._2_2_) - sVar2) + sVar3));
    iVar5 = iVar5 + 1;
    sVar1 = (short)uStack_28 + sVar1;
  }
  return;
}


