//  @ 0xc46a402  (thumb)

void FUN_0c46a402(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (*(ushort *)(param_1 + 0x4a) != param_2) {
    iVar2 = param_4;
    iVar1 = func_0x0c318748(param_1,param_2,param_3 << 0xf | 5,(uint)*(ushort *)(param_1 + 0x4a),
                            param_4);
    if (param_4 == 0) {
      if (iVar1 == 0) {
        return;
      }
      while( true ) {
        param_2 = param_2 + 1 & (uint)*(ushort *)(param_1 + 0x5a);
        if (*(ushort *)(param_1 + 0x4a) == param_2) break;
        func_0x0c318748(param_1,param_2,5,(uint)*(ushort *)(param_1 + 0x4a),iVar2);
      }
    }
    else if (iVar1 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      func_0x0c3189c0(param_1);
    }
  }
  return;
}


