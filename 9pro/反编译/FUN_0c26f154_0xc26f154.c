//  @ 0xc26f154  (thumb)

void FUN_0c26f154(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [60];
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined *puStack_58;
  int iStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if ((param_2 == 0) || (param_3 == (undefined4 *)0x0)) {
    func_0x0c06b0e8(3,0x2c6b85d8,0x2c6bf31a,0x2c6b912e);
  }
  else {
    (*(code *)*puRam200a1d40)(param_1,0);
    uRam200cd9bc = param_1;
    FUN_0c26e668();
    uRam200cd9c0 = func_0x0c1da288(&UNK_0c2ee6ad,10000,0);
    func_0x0c06b0e8(6,0x2c6b85ef,0x2c6bf31a,0x2c6b912e,uRam200cd9bc,uRam200cd9c0);
    if (iRam200cd9b4 == 0) {
      iRam200cd9b4 = func_0x0c3cbc10(0x2c6b861c);
    }
    func_0x0c3cc9fc(iRam200cd9b4,1);
    func_0x0c3cc800(iRam200cd9b4,1);
    func_0x0c3cbd10(iRam200cd9b4,2);
    func_0x0c3cbcc4(iRam200cd9b4,2);
    iVar1 = func_0x0c25b750(param_1,*param_3,param_3[2],param_3[3],param_3[4],param_3[5],0);
    if (((iVar1 != 0) && (*(int *)(iVar1 + 0x18) != 0)) &&
       (1 < *(int *)(*(int *)(iVar1 + 0x18) + 8) - 9U)) {
      func_0x0c25a920(0x3e);
    }
    func_0x0c06b0e8(6,0x2c6b8625,0x2c6bf31a,0x2c6b8d96);
    uVar2 = func_0x0c1deba0(param_2);
    func_0x0c1efff6();
    uStack_a4 = 0;
    func_0x0c4349c0(auStack_a0,0,0x3c);
    func_0x0c068350(&uStack_a4,0x40,0x2c6b7272,1);
    func_0x0c1e17d8(uVar2,&uStack_a4);
    func_0x0c1d9218(&uStack_64);
    uStack_44 = 3000;
    uStack_40 = 3000;
    uStack_3c = 0;
    uStack_38 = 3000;
    puStack_60 = &UNK_0c2e861d;
    uStack_34 = 0;
    puStack_58 = &UNK_0c2ee6fd;
    uStack_64 = uVar2;
    iStack_4c = iVar1;
    func_0x0c1dbb58(&uStack_64);
  }
  return;
}


