// af_stream_stop @ 0xc45bcc8  (thumb)

void af_stream_stop(int param_1,code *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  bVar1 = *(byte *)(param_1 + 0x19);
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  iVar2 = FUN_0c45b694();
  if (iVar2 == 0) {
    uVar3 = func_0x0c07200c(*(undefined4 *)(param_1 + 0x30),uVar4,*(undefined2 *)(param_1 + 0x3c),
                            -(uint)bVar1,0,0);
    if (*(ushort *)(param_1 + 0x3c) == uVar3) {
      *(uint *)(param_1 + 0x34) =
           *(int *)(param_1 + 0x30) +
           ((*(byte *)(*(int *)(param_1 + 0x30) + 5) + 0xc) - (uint)*(byte *)(param_1 + 0x19));
      iVar2 = (*param_2)(param_1);
      if ((*(int *)(param_1 + 0x30) != 0) && (iVar2 == 0)) {
        if (*(short *)(param_1 + 0x3c) != 0) {
          func_0x0c06e8c0(uVar4,*(int *)(param_1 + 0x30),*(short *)(param_1 + 0x3c),-(uint)bVar1);
        }
      }
    }
    func_0x0c2f7010(param_1);
    *(undefined4 *)(param_1 + 0x34) = uVar4;
  }
  return;
}


