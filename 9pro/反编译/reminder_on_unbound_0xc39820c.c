// reminder_on_unbound @ 0xc39820c  (thumb)

void reminder_on_unbound(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = param_5;
  func_0x0c38c7a4();
  uVar2 = *(undefined4 *)(param_1 + 0x254);
  uVar3 = (((param_4 - *(int *)(param_1 + 0x90)) - *(int *)(param_1 + 0x94)) -
          *(int *)(param_1 + 0x80)) - *(int *)(param_1 + 0x84);
  uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
  uVar5 = (((param_5 - *(int *)(param_1 + 0x98)) - *(int *)(param_1 + 0x9c)) -
          *(int *)(param_1 + 0x88)) - *(int *)(param_1 + 0x8c);
  uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
  if (*(char *)(param_1 + 0x24b) == '\x02') {
    if ((int)uVar3 <= (int)uVar5) {
      uVar5 = uVar3;
    }
    func_0x0c1baf58(uVar2,(int)(short)uVar5,(int)(short)uVar5,2,iVar6);
  }
  else if (*(char *)(param_1 + 0x24b) == '\x03') {
    iVar4 = (int)*(short *)(param_1 + 0x248);
    if (iVar4 == 0x7fff) {
      if ((int)uVar3 <= (int)uVar5) {
        uVar5 = uVar3;
      }
    }
    else {
      uVar5 = iVar4 << 1;
    }
    func_0x0c1baf58(uVar2,(int)(short)uVar5,(int)(short)uVar5,iVar4,iVar6);
    if ((*(short *)(param_1 + 0x244) != 0x7fff) && (*(short *)(param_1 + 0x246) != 0x7fff)) {
      sVar1 = (short)((uVar5 - ((int)uVar5 >> 0x1f)) * 0x8000 >> 0x10);
      func_0x0c1bafe2(uVar2,1,(int)(short)(*(short *)(param_1 + 0x244) - sVar1),
                      (int)(short)(*(short *)(param_1 + 0x246) - sVar1));
      return;
    }
  }
  else {
    func_0x0c1b913a(uVar2,(int)(short)uVar3);
  }
  func_0x0c37db2e(uVar2);
  return;
}


