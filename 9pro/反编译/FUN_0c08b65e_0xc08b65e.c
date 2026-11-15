//  @ 0xc08b65e  (thumb)

int FUN_0c08b65e(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = *(int *)(param_1 + 0x80);
  uVar3 = (uint)*(ushort *)(param_2 + 8);
  if (uVar3 == 0) {
    func_0x0c08b62c(param_3,param_2 + 0x10);
    func_0x0c08b364(param_3 + 8,param_2 + 0xc);
    uVar3 = 0xc;
  }
  uVar3 = param_3 + uVar3;
  uVar4 = 0;
  while ((uVar4 < *(uint *)(param_2 + 0xc) && (uVar3 < (uint)(param_3 + iVar2)))) {
    func_0x0c08b62c(uVar3,&uStack_28);
    func_0x0c08b62c(uVar3 + 8,&uStack_30);
    uVar3 = uVar3 + 0x10;
    iVar1 = func_0x0c08ad88(param_1,extraout_r1,uStack_28,uStack_24,uStack_30,uStack_2c);
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar4 = uVar4 + 1;
  }
  *(short *)(param_2 + 8) = (short)uVar3 - (short)param_3;
  return 0;
}


