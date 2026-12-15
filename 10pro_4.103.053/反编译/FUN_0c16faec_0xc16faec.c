// FUN_0c16faec @ 0xc16faec  (thumb)

undefined4 FUN_0c16faec(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 auStack_2e0 [33];
  undefined1 auStack_25c [108];
  undefined4 auStack_1f0 [7];
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar3 = *param_1;
  pcVar2 = *(code **)(iVar3 + 8);
  uStack_10 = param_4;
  (*pcVar2)();
  uVar4 = 0xc16fb01;
  uVar5 = func_0x0c195b2c(iVar3 + 0x84,1);
  iStack_1c = iVar3;
  puStack_18 = &uStack_10;
  uStack_14 = uVar4;
  auStack_1f0[0] = func_0x0c1963ec(auStack_2e0);
  auStack_2e0[0] = 0x1c05b841;
  iVar3 = func_0x0c196264(auStack_25c);
  if (iVar3 == 0) {
    func_0x0c196204(auStack_1f0,0x3e,0x1d0);
    func_0x0c195c1c(auStack_1f0,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    func_0x0c19622c(auStack_1f0,0xe1,0xffff);
    iVar3 = func_0x0c1962c4(auStack_1f0,1);
    if (iVar3 == 1) {
      uVar1 = FUN_0c16f9c0(auStack_1f0);
      *param_3 = uStack_1d4;
      *(undefined4 *)pcVar2 = uStack_1d0;
      if (4 < uVar1) {
        uVar4 = *param_3;
        *param_3 = uStack_1d0;
        *(undefined4 *)pcVar2 = uVar4;
      }
      func_0x0c19603c(auStack_1f0);
      return 1;
    }
    FUN_0c175ce8(2,0x2cbdf830,0x1ce,0x2cd860dc,0x2cbdf890,iVar3);
    func_0x0c19603c(auStack_1f0);
  }
  else {
    FUN_0c175ce8(2,0x2cbdf830,0x1c5,0x2cd860dc,0x2cbdf878);
    func_0x0c19603c(auStack_1f0);
  }
  return 0;
}


