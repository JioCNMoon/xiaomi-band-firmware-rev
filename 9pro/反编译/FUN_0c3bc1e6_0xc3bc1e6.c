// FUN_0c3bc1e6 @ 0xc3bc1e6  (thumb)

undefined1 FUN_0c3bc1e6(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = (int)(short)(*(short *)(param_2 + 0x14) +
                      ((short)((*(short *)(param_2 + 0x18) + 1) - *(short *)(param_2 + 0x14)) >> 1))
          - (int)(short)(*(short *)(param_1 + 0x14) +
                        ((short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14)) >> 1
                        ));
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  uVar1 = FUN_0c1d8286(iVar2,param_3,0,0x7f,0xff);
  return uVar1;
}


