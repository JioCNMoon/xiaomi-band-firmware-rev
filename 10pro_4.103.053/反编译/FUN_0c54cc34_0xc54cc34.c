// FUN_0c54cc34 @ 0xc54cc34  (thumb)

int FUN_0c54cc34(int param_1,ushort *param_2,ushort *param_3,uint *param_4,int param_5,uint param_6)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (param_6 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    iVar4 = param_1 + 0x5cc;
    param_1 = param_1 + 0x404;
    do {
      uVar2 = (uint)*param_3;
      if ((uVar2 == 0) || (uVar6 = *param_4, 0x37 < uVar6)) {
        uVar2 = FUN_0ca41f40(param_1,0x200,0);
        if (0x1ff < uVar2) {
          return iVar5;
        }
        *(uint *)(param_1 + (uVar2 >> 5) * 4) =
             *(uint *)(param_1 + (uVar2 >> 5) * 4) | 1 << (uVar2 & 0x1f);
        *(undefined2 *)(iVar4 + ((uVar2 + 1 & 0xffff) + 0x3ffffff) * 0x40 + 6) = 0;
        uVar3 = 0x38;
        uVar6 = 0;
        uVar1 = (ushort)(uVar2 + 1);
        if (*param_3 != 0) {
          *(ushort *)(iVar4 + (*param_3 + 0x3ffffff) * 0x40 + 6) = uVar1;
        }
        if (*param_2 == 0) {
          *param_2 = uVar1;
        }
        *param_3 = uVar1;
        *param_4 = 0;
        uVar2 = (uint)*param_3;
      }
      else {
        uVar3 = 0x38 - uVar6;
      }
      if (param_6 <= uVar3) {
        uVar3 = param_6;
      }
      func_0x0c595e30(iVar4 + uVar2 * 0x40 + -0x38 + uVar6,param_5);
      param_6 = param_6 - uVar3;
      param_5 = param_5 + uVar3;
      *param_4 = *param_4 + uVar3;
      iVar5 = iVar5 + uVar3;
    } while (param_6 != 0);
  }
  return iVar5;
}


