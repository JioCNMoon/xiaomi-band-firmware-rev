// data_proxy @ 0xc3a9370  (thumb)

void data_proxy(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar4 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(iVar4 + 0x14);
  if ((iVar6 == *(int *)(param_1 + 4)) && ((*(byte *)(param_1 + 8) & 0x7f) == 0x2b)) {
    iVar2 = func_0x0c4335f8(iVar6);
    iVar3 = func_0x0c433608(iVar6);
    iVar6 = func_0x0c418618(iVar6);
    sVar1 = (short)(iVar6 << 1);
    if (iVar2 < iVar3) {
      iVar2 = (int)(short)(((short)iVar3 -
                           ((short)*(undefined4 *)(iVar4 + 0x98) +
                           (short)*(undefined4 *)(iVar4 + 0x9c))) - sVar1);
      iVar6 = (int)*(short *)(iVar4 + 0x250);
    }
    else {
      iVar6 = (int)(short)(((short)iVar2 -
                           ((short)*(undefined4 *)(iVar4 + 0x90) +
                           (short)*(undefined4 *)(iVar4 + 0x94))) - sVar1);
      iVar2 = (int)*(short *)(iVar4 + 0x250);
    }
    func_0x0c1baf58(*(undefined4 *)(iVar4 + 0x254),iVar6,iVar2);
    uVar5 = *(undefined4 *)(iVar4 + 0x254);
    iVar6 = func_0x0c4335f8(uVar5);
    iVar4 = func_0x0c433608(uVar5);
    if (iVar6 <= iVar4) {
      iVar4 = iVar6;
    }
    func_0x0c37e794(uVar5,(int)(short)iVar4,0x30000);
    func_0x0c1be9dc(uVar5,(int)(short)iVar4);
  }
  return;
}


