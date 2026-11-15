//  @ 0xc38c7d8  (thumb)

void FUN_0c38c7d8(int param_1,undefined4 param_2,undefined4 param_3,short param_4,undefined4 param_5
                 )

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = param_5;
  FUN_0c38c7a4();
  iVar2 = func_0x0c418618(*(undefined4 *)(param_1 + 0x14));
  sVar1 = (short)(iVar2 << 1);
  func_0x0c1baf58(*(undefined4 *)(param_1 + 0x240),
                  (int)(short)((((param_4 - *(short *)(param_1 + 0x25c)) -
                                (short)*(undefined4 *)(param_1 + 0x90)) -
                               (short)*(undefined4 *)(param_1 + 0x94)) - sVar1),
                  (int)(short)(((((short)param_5 - *(short *)(param_1 + 0x24c)) -
                                (short)*(undefined4 *)(param_1 + 0x98)) -
                               (short)*(undefined4 *)(param_1 + 0x9c)) - sVar1),iVar2 << 1 & 0xffff,
                  uVar3);
  return;
}


