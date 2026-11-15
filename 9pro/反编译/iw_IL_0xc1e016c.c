// iw_IL @ 0xc1e016c  (thumb)

undefined4 iw_IL(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if ((*(uint *)(iVar2 + 0x130) <= param_4) && (param_4 <= *(uint *)(iVar2 + 0x134))) {
    iVar1 = (uint)*(ushort *)(iVar2 + 0x12a) + (uint)*(ushort *)(iVar2 + 0x128) + 0x10;
    if (iVar1 <= param_3) {
      func_0x0c1ba740(param_2,iVar2 + 0x28,(uint)*(ushort *)(iVar2 + 0x128));
      param_2 = param_2 + (uint)*(ushort *)(iVar2 + 0x128);
      func_0x0c4785a4(param_4,param_2,10);
      iVar1 = func_0x0c434888(param_2);
      func_0x0c1ba740(iVar1 + param_2,iVar2 + 0x20,*(ushort *)(iVar2 + 0x12a) + 1);
      return 1;
    }
    func_0x0c1d97ec(3,0x2c684112,0x86,0x2c684d21,0x2c684130,param_3,iVar1);
  }
  return 0;
}


