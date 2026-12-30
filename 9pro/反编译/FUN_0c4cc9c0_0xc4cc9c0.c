// FUN_0c4cc9c0 @ 0xc4cc9c0  (thumb)

uint FUN_0c4cc9c0(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = *(ushort *)(param_1 + 0x10);
  uVar3 = (uint)uVar1;
  uVar4 = uVar3 & 0xf0;
  if (uVar4 == 0x10) {
    iVar5 = uVar3 << 0x1c;
    if (iVar5 == 0) {
      uVar3 = FUN_0c4ca1c8(0x2c7b9124);
      if (3 < uVar3) {
        draw_alipay_select_list(0x2c7b9510);
      }
      iVar2 = hula_hoop(8);
      *(int *)(param_1 + 800) = iVar2;
      if (iVar2 != 0) {
        *(int *)iVar2 = iVar2;
        *(int *)(iVar2 + 4) = iVar2;
        uVar3 = (uint)*(ushort *)(param_1 + 0x10);
        if ((*(ushort *)(param_1 + 0x10) & 0x100) != 0) {
          FUN_0c4da25c(param_1,&UNK_0c54d729,&UNK_0c5599a9,uVar3,iVar5);
          return 0;
        }
        FUN_0c4da25c(param_1,&UNK_0c54d875,&UNK_0c5599a9,uVar3,iVar5);
        return uVar3 & 0x100;
      }
      return 0xffffffff;
    }
  }
  else if ((uVar1 & 0xf0) == 0) {
    if ((uVar1 & 0xf) == 0) {
      FUN_0c0e0fd4(*(undefined2 *)(param_1 + 0xe),&stack0xfffffff6);
      uVar3 = (uint)*(ushort *)(param_1 + 0x10);
      if ((ushort)uVar4 < 499) {
        uVar4 = (uint)(ushort)((ushort)uVar4 - 3);
      }
      else {
        uVar4 = 0x1ef;
      }
    }
    if ((uVar3 & 0xf) == 2) {
      uVar4 = 0x3de;
    }
    uVar3 = FUN_0c4cc110(*(undefined2 *)(param_1 + 0xe),&UNK_0c54c379,&UNK_0c54c5f5,uVar4);
    return uVar3;
  }
  return 0;
}


