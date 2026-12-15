// FUN_0c66065c @ 0xc66065c  (thumb)

void FUN_0c66065c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  iVar1 = FUN_0c9141f0(0x2cc58eb0,0x2cc58ea4);
  if (iVar1 < 1) {
    FUN_0ca4ef40(4,0,0x2cc58f34,0x2cc59350,0x2cdcbaf8,0x2cc58ea4,iVar1);
    FUN_0ca4ef40(6,0,0x2cc5900c,0x2cc59350,0x2cdcbaa4,0x2cc58ea4,0);
    FUN_0c65ff04(param_1 + 0x48);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc5900c,0x2cc59350,0x2cdcbaa4,0x2cc58ea4,iVar1);
    FUN_0c6605c8(0x2cc58ea4,param_1 + 0x48,0x12);
  }
  uVar2 = FUN_0c8ee4cc(0x2ce0a7e0,1,0xc660555,0);
  *(undefined4 *)(param_1 + 0x78) = uVar2;
  return;
}


