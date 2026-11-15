//  @ 0xc3b1ce0  (thumb)

void FUN_0c3b1ce0(int param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  short sStack_28;
  short sStack_26;
  short sStack_24;
  short sStack_22;
  
  iVar7 = iRam200bf388;
  iVar5 = *(int *)(param_1 + 0xc);
  bVar4 = *(byte *)(param_1 + 8) & 0x7f;
  if (bVar4 == 2) {
    iVar6 = *(int *)(*(int *)(iVar5 + 0x274) + 0x1c);
    if ((iVar6 != 0) && (iRam200bf388 != 0)) {
      func_0x0c1b9f2c(iRam200bf388,&sStack_28);
      func_0x0c1b9f92(iVar7,&sStack_24);
      iVar7 = *(int *)(iVar5 + 0x284);
      iVar5 = *(int *)(iVar5 + 0x280);
      sVar1 = func_0x0c1bae24(iVar6,0);
      sVar2 = func_0x0c1bae32(iVar6,0);
      if ((sStack_26 != iVar7) || (sStack_28 != iVar5)) {
        func_0x0c1baf42(iVar6,(int)(short)(sVar1 + sStack_24),(int)(short)(sVar2 + sStack_22));
      }
    }
  }
  else if (bVar4 == 4) {
    uVar8 = func_0x0c1d967e(*(undefined4 *)(iVar5 + 0x288));
    if ((uint)uVar8 < 0xfa) {
      func_0x0c418040(iVar5,(int)((ulonglong)uVar8 >> 0x20),0,0x80);
    }
  }
  else if ((bVar4 == 1) && (iRam200bf388 != 0)) {
    uVar3 = func_0x0c0e10b8();
    *(undefined4 *)(iVar5 + 0x288) = uVar3;
    func_0x0c1b9f2c(iVar7,&sStack_24);
    *(int *)(iVar5 + 0x280) = (int)sStack_24;
    *(int *)(iVar5 + 0x284) = (int)sStack_22;
  }
  return;
}


