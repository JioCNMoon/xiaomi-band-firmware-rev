// FUN_0c65c6f8 @ 0xc65c6f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c65c6f8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_9c [128];
  undefined1 uStack_1c;
  
  iRam20106c6c = func_0x0c596910(0x2c);
  if (iRam20106c6c != 0) {
    *(undefined4 *)(iRam20106c6c + 8) = param_2;
    func_0x0c596e18(auStack_9c,0,0x81);
    FUN_0ca4ecfc(auStack_9c,0x2cc4a3a0,0x40);
    iVar3 = iRam20106c6c;
    uStack_1c = 2;
    uVar2 = FUN_0c657ad4(auStack_9c);
    iVar1 = iRam20106c6c;
    *(undefined4 *)(iVar3 + 4) = uVar2;
    func_0x0c597580(iVar1 + 0x1c,0x2b0);
    (**(code **)(*(int *)(iRam20106c6c + 4) + 0x3c))
              (*(int *)(iRam20106c6c + 4),&UNK_0c65c85d,param_2,0);
    (**(code **)(*(int *)(iRam20106c6c + 4) + 0x48))
              (*(int *)(iRam20106c6c + 4),&UNK_0c65c7c5,param_2,0);
    iVar3 = iRam20106c6c;
    if (*(int *)(iRam20106c6c + 0x18) != 0) {
      func_0x0c596ec8();
      iVar3 = iRam20106c6c;
      *(undefined4 *)(iRam20106c6c + 0x18) = 0;
    }
    uVar2 = func_0x0c596ed8(&UNK_0c65c8e9,2000,0);
    *(undefined4 *)(iVar3 + 0x18) = uVar2;
    FUN_0c65c5b8();
    *(undefined1 *)(iRam20106c6c + 0x14) = 1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cbcb630,0x2cc5646c,_FUN_0c65c7b8);
  return;
}


