//  @ 0xc3bc71c  (thumb)

void FUN_0c3bc71c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  sVar1 = *(short *)(param_1 + 0xa6);
  sVar2 = *(short *)(param_2 + 4);
  uVar5 = *(undefined4 *)(param_2 + 8);
  uVar6 = FUN_0c3bbc1c((int)sVar1,param_4,(int)sVar2,(int)*(short *)(param_1 + 0xaa),
                       (int)(short)((short)param_3 + -0x80));
  uVar3 = (uint)uVar6;
  if ((int)((ulonglong)uVar6 >> 0x20) < (int)(uint)(uVar3 < *(ushort *)(param_1 + 0x9c))) {
    *(byte *)(param_2 + 0x10) = *(byte *)(param_2 + 0x10) | 1;
    *(undefined2 *)(param_2 + 0xc) = 0;
    func_0x0c1baf58(uVar5,0,0);
    func_0x0c1baf42(uVar5,0,0);
  }
  else {
    iVar4 = func_0x0c468b60((int)sVar1,(int)*(short *)(param_1 + 0xa8),(int)sVar2,param_3,uVar6,
                            param_3,param_4);
    func_0x0c1baf42(uVar5,(int)(short)iVar4,iVar4 >> 0x10);
    func_0x0c1baf58(uVar5,(int)((int)*(short *)(param_2 + 2) * uVar3 * 0x100) >> 0x10,
                    (int)((int)*(short *)(param_2 + 4) * uVar3 * 0x100) >> 0x10);
    *(short *)(param_2 + 0xc) = (short)uVar6;
    *(byte *)(param_2 + 0x10) = *(byte *)(param_2 + 0x10) & 0xfe;
  }
  return;
}


