// FUN_0c85709c @ 0xc85709c  (thumb)

undefined4 FUN_0c85709c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined1 auStack_38 [32];
  
  func_0x0c596e18(auStack_38,0,0x20);
  uStack_40 = 0;
  uStack_3c = 0;
  iVar1 = FUN_0c901054();
  FUN_0ca46c20(iVar1 + 0x20,0x2ccbd764,&uStack_40,(int)&uStack_40 + 1,(int)&uStack_40 + 2,
               (int)&uStack_40 + 3,&uStack_3c,(int)&uStack_3c + 1);
  FUN_0ca46938(auStack_38,0x20,0x2ccbd788,uStack_40 & 0xff,uStack_40 >> 8 & 0xff,
               uStack_40 >> 0x10 & 0xff,uStack_40 >> 0x18,(undefined1)uStack_3c,uStack_3c._1_1_);
  FUN_0ca4ef40(6,0,0x2ccbd7a4,0x2ccbe0f8,0x2cdf6020,auStack_38);
  func_0x0c596378(param_1,auStack_38);
  uVar2 = func_0x0c5975d8(auStack_38);
  *param_2 = uVar2;
  return 1;
}


