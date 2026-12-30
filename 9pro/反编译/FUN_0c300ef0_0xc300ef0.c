// FUN_0c300ef0 @ 0xc300ef0  (thumb)

undefined4 FUN_0c300ef0(int param_1,int param_2)

{
  undefined4 uVar1;
  int extraout_r1;
  int iVar2;
  
  if ((param_1 != 0) && (iVar2 = param_2, param_2 != 0)) goto LAB_0c300f06;
  uVar1 = 0x789;
  while( true ) {
    FUN_0c064b8a(0x2c6f0d92,uVar1,0);
    iVar2 = extraout_r1;
LAB_0c300f06:
    iVar2 = *(int *)(iVar2 + 8);
    if (iVar2 != 0) break;
    uVar1 = 0x78e;
  }
  FUN_0c069e40(iVar2);
  *(char *)(iVar2 + 0x19) = *(char *)(iVar2 + 0x19) + -1;
  FUN_0c069ed4(iVar2);
  FUN_0c070790(param_2);
  return 0;
}


