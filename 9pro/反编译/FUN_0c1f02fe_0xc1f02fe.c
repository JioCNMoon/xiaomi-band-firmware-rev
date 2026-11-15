//  @ 0xc1f02fe  (thumb)

void FUN_0c1f02fe(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  
  func_0x0c1bc880();
  func_0x0c1baf58(*(undefined4 *)(param_1 + 0x38),
                  (int)(short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14)),
                  (int)(short)((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16)),
                  *(short *)(param_1 + 0x14),param_4);
  if (*(int *)(param_1 + 0x48) != 0) {
    func_0x0c1bafe2(*(int *)(param_1 + 0x48),7,(int)*(short *)(param_1 + 0x5c),0);
  }
  FUN_0c1ef3d4(param_1);
  if (*(int *)(param_1 + 0x4c) != 0) {
    func_0x0c1b913a(*(int *)(param_1 + 0x4c),(int)*(short *)(param_1 + 0x58));
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    func_0x0c1b913a(*(int *)(param_1 + 0x50),(int)*(short *)(param_1 + 0x58));
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    func_0x0c1b913a(*(int *)(param_1 + 0x54),(int)*(short *)(param_1 + 0x58));
  }
  iVar2 = *(int *)(param_1 + 0x48);
  sVar1 = *(short *)(param_1 + 0x5c);
  if (iVar2 != 0) {
    sVar1 = (sVar1 + 0xd + *(short *)(iVar2 + 0x18)) - *(short *)(iVar2 + 0x14);
    iVar2 = 0;
  }
  func_0x0c1bafe2(*(undefined4 *)(param_1 + 0x4c),7,(int)sVar1,iVar2);
  if (*(int *)(param_1 + 100) != 0) {
    iVar2 = *(int *)(param_1 + 0x60);
    if (iVar2 == 0) {
      sVar1 = -4 - *(short *)(param_1 + 0x5c);
    }
    else {
      sVar1 = ((*(short *)(iVar2 + 0x14) - *(short *)(param_1 + 0x5c)) + -5) -
              *(short *)(iVar2 + 0x18);
    }
    func_0x0c1bafe2(*(int *)(param_1 + 100),8,(int)sVar1,0);
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    func_0x0c1bafe2(*(int *)(param_1 + 0x60),8,(int)-*(short *)(param_1 + 0x5c),0);
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    func_0x0c1bafe2(*(int *)(param_1 + 0x6c),8,0xffffffca,0);
  }
  return;
}


