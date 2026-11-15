// FUN_0c782b64 @ 0xc782b64  (FUN_0c3a2658)

undefined4 FUN_0c782b64(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [8];
  
  uStack_20 = *(undefined4 *)(param_2 + 0x10);
  uStack_28 = *(undefined4 *)(param_2 + 8);
  uStack_24 = *(undefined4 *)(param_2 + 0xc);
  auStack_1c[0] = 0;
  iVar1 = func_0x0c7897f0(6,8,0x3c,auStack_1c);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = func_0x0c786158(iVar1 + 0x10,&uStack_28);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    func_0x0c78aa74(iVar1,param_1);
    func_0x0c78982c(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}


