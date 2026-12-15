// FUN_0c768e6c @ 0xc768e6c  (thumb)

void FUN_0c768e6c(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [72];
  undefined *puStack_68;
  undefined *puStack_64;
  undefined1 auStack_60 [76];
  
  piVar1 = (int *)func_0x0c596910(0x1c);
  if (piVar1 != (int *)0x0) {
    *(int **)(param_1 + 0x44) = piVar1;
    piRam2010e024 = piVar1;
    iVar2 = FUN_0c768198();
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0x1c))(iVar2,1);
    }
    uVar3 = FUN_0c89472c(param_2);
    FUN_0c895e70(uVar3,1);
    FUN_0c895e30(uVar3,0);
    FUN_0c899f04(uVar3,1);
    func_0x0c596e18(auStack_b0,0,0x48);
    puStack_b8 = &UNK_0c769201;
    uStack_b4 = 0xc768ded;
    func_0x0c596e18(auStack_60,0,0x48);
    puStack_68 = &UNK_0c769389;
    puStack_64 = &UNK_0c7691f5;
    FUN_0c894748(uVar3,&puStack_b8);
    FUN_0c894748(uVar3,&puStack_68);
    FUN_0c894cf0(uVar3);
    uVar3 = FUN_0c895424(uVar3);
    func_0x0c597290(uVar3,5,0,0xfffffffb);
    FUN_0c885cd0(uVar3,0xe);
    FUN_0c885e8c(uVar3,0);
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0x10))(iVar2,0);
      (**(code **)(*piVar1 + 0x48))(*piVar1,&UNK_0c7691d5,param_2,0);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc641c8,0x2cc8b690,0x2cddc080);
  return;
}


