// FUN_0c4b2eb0 @ 0xc4b2eb0  (thumb)

void FUN_0c4b2eb0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_1c;
  
  iVar3 = *param_1;
  iVar4 = param_1[7];
  if ((iVar3 != 0) && (iVar1 = func_0x0c4c86e0(iVar3,0), iVar1 != 0)) {
    uVar2 = FUN_0c125c38(0x2cbaecf4);
    func_0x0c4c8d60(iVar1,uVar2);
    func_0x0c4c8da0(iVar1,0xff,0);
    func_0x0c4c8420(iVar1,0x58);
    func_0x0c4c8830(iVar1,2,0);
    func_0x0c4c8bf8(iVar1,3);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x270000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x7af7);
    func_0x0c4c8cb8(iVar3,uStack_1c,0);
    func_0x0c4c9570(iVar3,&UNK_0c572e09);
    func_0x0c4c8960(iVar3,2);
    func_0x0c4c83f0(iVar3,&UNK_0c572dbd,4,iVar4);
  }
  return;
}


