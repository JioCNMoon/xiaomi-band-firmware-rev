// FUN_0c61bf58 @ 0xc61bf58  (thumb)

int FUN_0c61bf58(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  
  uStack_20 = 2;
  uStack_1e = FUN_0ca43e70(*(undefined2 *)(param_2 + 2));
  uStack_1c = *(undefined4 *)(param_2 + 4);
  iVar1 = FUN_0c61b640(param_1);
  if (iVar1 == -1) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0ca5ca48(iVar1,&uStack_20,0x10);
    iVar1 = iVar1 >> 0x1f;
  }
  return iVar1;
}


