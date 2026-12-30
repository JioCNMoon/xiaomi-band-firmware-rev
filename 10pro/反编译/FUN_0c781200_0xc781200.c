// FUN_0c781200 @ 0xc781200  (thumb)

void FUN_0c781200(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0c780ff4(1,0x2cc83f48,0x2cc84090,0xde,0x2cc83f68,0x2cc84090);
  iVar1 = FUN_0c689664(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  FUN_0c7a1eac(param_2,iVar1);
  return;
}


