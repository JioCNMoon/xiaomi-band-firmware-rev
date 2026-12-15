// FUN_0c61bfec @ 0xc61bfec  (thumb)

undefined4
FUN_0c61bfec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  ushort uStack_28;
  undefined2 uStack_26;
  undefined4 uStack_24;
  
  uStack_28 = (ushort)*(byte *)(param_5 + 1);
  uStack_26 = FUN_0ca43e70(0x1bb);
  uStack_24 = *(undefined4 *)(param_5 + 4);
  iVar1 = FUN_0c61b640(param_1);
  if (iVar1 == -1) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0ca5cfc0(iVar1,param_2,param_3,0,&uStack_28,0x10);
  }
  return uVar2;
}


