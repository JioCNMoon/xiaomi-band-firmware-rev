// FUN_0c87f144 @ 0xc87f144  (thumb)

void FUN_0c87f144(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 uStack_20;
  int iStack_1c;
  
  if ((*(int *)(param_1 + 0x68) == param_2) && (*(int *)(param_1 + 0x6c) == param_3)) {
    return;
  }
  *(int *)(param_1 + 0x68) = param_2;
  *(int *)(param_1 + 0x6c) = param_3;
  bVar4 = *(byte *)(param_1 + 0x74) & 4;
  if ((*(byte *)(param_1 + 0x74) & 4) == 0) {
    func_0x0c596798(param_1,bVar4,bVar4);
    iVar3 = uStack_20;
    bVar1 = *(byte *)(param_1 + 0x73);
    uStack_20._3_1_ = SUB41(iVar3,3);
    uStack_20._0_3_ =
         CONCAT12((char)((uint)(((int)(short)(ushort)*(byte *)(param_1 + 0x72) *
                                 (int)(short)(ushort)bVar1 + 0x80) * 0x10102) >> 0x18),
                  CONCAT11((char)((uint)(((int)(short)(ushort)*(byte *)(param_1 + 0x71) *
                                          (int)(short)(ushort)bVar1 + 0x80) * 0x10102) >> 0x18),
                           (char)((uint)(((int)(short)(ushort)*(byte *)(param_1 + 0x70) *
                                          (int)(short)(ushort)bVar1 + 0x80) * 0x8081) >> 0x17)));
    func_0x0c5964d0(param_1,uStack_20,bVar4);
    func_0x0c596f60(param_1,0xff,bVar4);
    iVar3 = *(int *)(param_1 + 0x34);
  }
  else {
    func_0x0c596798(param_1,*(undefined4 *)(param_1 + 100),0);
    func_0x0c596f60(param_1,0);
    iVar3 = *(int *)(param_1 + 0x34);
  }
  if (iVar3 == 0) {
    func_0x0c596248(param_1,*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c));
  }
  else {
    uStack_20 = *(int *)(param_1 + 0x44);
    iStack_1c = *(int *)(param_1 + 0x48);
    if (*(int *)(param_1 + 8) != 0) {
      func_0x0c596a48(param_1,0x32,&uStack_20);
    }
    iVar3 = *(int *)(param_1 + 0x68);
    if ((((iVar3 < uStack_20) || (iVar2 = *(int *)(param_1 + 0x6c), iVar2 < iStack_1c)) ||
        (iVar3 == 0x200007d1)) || (iVar2 == 0x200007d1)) {
      func_0x0c596248(param_1,0x200007d1);
      func_0x0c5975c0(param_1,0);
      func_0x0c595bc8(param_1,0);
      func_0x0c596568(param_1,0);
      func_0x0c595d88(param_1,0);
    }
    else {
      iVar2 = iVar2 - iStack_1c >> 1;
      iVar3 = iVar3 - uStack_20;
      func_0x0c596248(param_1,0x200007d1);
      func_0x0c596568(param_1,iVar2,0);
      iVar3 = iVar3 >> 1;
      func_0x0c595d88(param_1,iVar2,0);
      func_0x0c5975c0(param_1,iVar3,0);
      func_0x0c595bc8(param_1,iVar3,0);
    }
  }
  (*(code *)0x1c02b969)(param_1);
  return;
}


