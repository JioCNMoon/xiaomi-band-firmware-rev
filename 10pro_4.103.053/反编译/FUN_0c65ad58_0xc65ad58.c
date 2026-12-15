// FUN_0c65ad58 @ 0xc65ad58  (thumb)

void FUN_0c65ad58(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_a4 [64];
  undefined1 auStack_64 [64];
  undefined1 uStack_24;
  
  iVar2 = func_0x0c596910(0x318);
  iRam20106c60 = iVar2;
  if (iVar2 != 0) {
    func_0x0c595e30(iVar2 + 0x14,param_3,0x2a8);
    *(undefined4 *)(iVar2 + 4) = param_2;
    *(undefined4 *)(iVar2 + 0xc) = param_1;
    func_0x0c596e18(auStack_a4,0,0x81);
    FUN_0ca4ecfc(auStack_a4,0x2cc572d4,0x40);
    FUN_0ca4ecfc(auStack_64,iRam20106c60 + 0x14,0x40);
    iVar2 = iRam20106c60;
    uStack_24 = 3;
    uVar3 = FUN_0c657ad4(auStack_a4);
    iVar1 = iRam20106c60;
    *(undefined4 *)(iVar2 + 8) = uVar3;
    (**(code **)(*(int *)(iVar1 + 8) + 0x3c))(*(int *)(iVar1 + 8),&UNK_0c65b055,param_2,0);
    (**(code **)(*(int *)(iRam20106c60 + 8) + 0x4c))
              (*(int *)(iRam20106c60 + 8),&UNK_0c65b0ed,param_2,0);
    FUN_0c65ac84(*(undefined4 *)(iRam20106c60 + 4),3);
    *(undefined1 *)(iRam20106c60 + 0x10) = 1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cbcb630,0x2cc5646c,0x2cdcb3d0);
  return;
}


