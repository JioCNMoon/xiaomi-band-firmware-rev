// FUN_0c763f48 @ 0xc763f48  (thumb)

void FUN_0c763f48(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  bool bVar3;
  
  iVar1 = FUN_0c76011c(param_1,0x74);
  FUN_0c72adf0(iVar1 + 0xc,param_2);
  bVar3 = param_3 == 0;
  if (bVar3) {
    param_3 = 0x72;
  }
  uVar2 = (undefined2)param_3;
  if (!bVar3) {
    uVar2 = 0x70;
  }
  *(undefined2 *)(iVar1 + 0x14) = uVar2;
  FUN_0c72b9cc(uRam2013c3bc,&UNK_0c8203d9,&UNK_0c8203d9,iVar1,1);
  return;
}


