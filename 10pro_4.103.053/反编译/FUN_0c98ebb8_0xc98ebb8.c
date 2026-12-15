// FUN_0c98ebb8 @ 0xc98ebb8  (thumb)

undefined4
FUN_0c98ebb8(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 uStack_22c;
  ushort uStack_22a;
  undefined1 auStack_228 [516];
  
  FUN_0ca4ef40(6,0,0x2ccf17bc,0x2ccf17b4,0x2ce10df8);
  uStack_22c = 0;
  uVar1 = FUN_0c98e518(param_2,(uint)(param_3 << 0xd) >> 0x10,param_4,&uStack_22c);
  func_0x0c596e18(auStack_228,0,0x200);
  uStack_22a = 0x200;
  iVar2 = (*(code *)param_1[2])(uVar1,uStack_22c,auStack_228,&uStack_22a,1000,1,*param_1);
  FUN_0ca57f88(uVar1);
  uVar3 = (uint)uStack_22a;
  iVar5 = iVar2;
  FUN_0ca4ef40(6,0,0x2ccf17dc,0x2ccf17b4,0x2ce10df8,iVar2,uVar3);
  if (iVar2 == 0) {
    uVar4 = (uint)((ulonglong)uStack_22a * 0x1c71c71c8 >> 0x21);
    func_0x0c596e18(param_5,0,uVar4,(int)((ulonglong)uStack_22a * 0x1c71c71c8));
    func_0x0c596e18(param_6,0,uVar4);
    FUN_0c98e75c(auStack_228,uStack_22a,param_5,param_6);
    FUN_0ca4ef40(6,0,0x2ccf1808,0x2ccf17b4,0x2ce10df8,iVar5,uVar3);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


