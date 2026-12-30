// FUN_0c4d6c64 @ 0xc4d6c64  (thumb)

void FUN_0c4d6c64(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_b8 [64];
  undefined4 uStack_78;
  undefined *puStack_74;
  undefined *puStack_68;
  int iStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if ((param_2 != 0) && (param_3 != (undefined4 *)0x0)) {
    (*(code *)*puRam200eb688)(param_1,0);
    uRam20114b24 = param_1;
    if (iRam20114b20 != 0) {
      FUN_0c130d20(6,0x2cbb8208,0x2cb7aa24,0x2cd29cb0,param_1,iRam20114b20);
      func_0x0c4c8c08(iRam20114b20);
      iRam20114b20 = 0;
    }
    iRam20114b20 = func_0x0c4c7ed0(&UNK_0c596e75,10000,0);
    FUN_0c130d20(6,0x2cbb8238,0x2cb7aa24,0x2cd29ca4,uRam20114b24,iRam20114b20);
    if (iRam20114b28 == 0) {
      iRam20114b28 = FUN_0c9b2a54(0x2cbb8268);
    }
    FUN_0c9b2b6c(iRam20114b28,1);
    FUN_0c9b2d64(iRam20114b28,1);
    FUN_0c9b2d10(iRam20114b28,2);
    FUN_0c9b2cbc(iRam20114b28,2);
    iVar1 = FUN_0c4cab40(param_1,*param_3,param_3[2],param_3[3],param_3[4],param_3[5],0);
    if (((iVar1 != 0) && (*(int *)(iVar1 + 0x18) != 0)) &&
       (iVar2 = FUN_0c4cd84c(*(undefined4 *)(*(int *)(iVar1 + 0x18) + 8)), iVar2 != 0)) {
      FUN_0c4c6eb4(0x49);
    }
    FUN_0c130d20(6,0x2cbb8274,0x2cb7aa24,0x2cd29c78);
    uVar3 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c9188(uVar3,9,0);
    func_0x0c4c8980(auStack_b8,0,0x40);
    FUN_0c12a8bc(auStack_b8,0x40,0x2cbb8294,1);
    func_0x0c4c7fa0(uVar3,auStack_b8);
    func_0x0c4c8930(&uStack_78);
    puStack_74 = &UNK_0c596e25;
    uStack_54 = 3000;
    uStack_50 = 0x80000000;
    uStack_4c = 0;
    uStack_48 = 3000;
    uStack_44 = 0;
    puStack_68 = &UNK_0c596c1d;
    uStack_78 = uVar3;
    iStack_5c = iVar1;
    func_0x0c4c7ce0(&uStack_78);
    return;
  }
  FUN_0c130d20(3,0x2cbb81f0,0x2cb7aa24,0x2cd29ca4);
  return;
}


