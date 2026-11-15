//  @ 0xc3bc65c  (thumb)

int FUN_0c3bc65c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  
  iVar5 = (int)*(short *)(param_2 + 4);
  sVar1 = *(short *)(param_1 + 0xa6);
  uVar6 = *(undefined4 *)(param_2 + 8);
  uVar7 = FUN_0c3bbc1c((int)sVar1,param_4,iVar5,(int)*(short *)(param_1 + 0xaa),param_3);
  iVar4 = (int)(uVar7 >> 0x20);
  uVar3 = (uint)uVar7;
  if ((int)(uint)(uVar3 < *(ushort *)(param_1 + 0x9c)) <= iVar4) {
    iVar4 = func_0x0c468b60((int)sVar1,(int)*(short *)(param_1 + 0xa8),iVar5,iVar4,uVar7,param_3,
                            param_4);
    iVar5 = FUN_0c3bbb9e(param_1,(int)(short)iVar4,
                         (int)(short)((short)(iVar5 * uVar3 >> 8) + (short)((uint)iVar4 >> 0x10)));
    if (iVar5 != 0) {
      func_0x0c1baf42(uVar6,(int)(short)iVar4,iVar4 >> 0x10);
      lVar2 = (ulonglong)(uint)(int)*(short *)(param_2 + 4) * (uVar7 & 0xffffffff);
      func_0x0c1baf58(uVar6,(int)((int)*(short *)(param_2 + 2) * uVar3 * 0x100) >> 0x10,
                      ((int)lVar2 << 8) >> 0x10,(int)((ulonglong)lVar2 >> 0x20));
      return iVar5;
    }
  }
  return 0;
}


