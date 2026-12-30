// FUN_0c5e1390 @ 0xc5e1390  (thumb)

void FUN_0c5e1390(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  if (bRam200ddd46 != 7) {
    uVar3 = *(undefined4 *)((uint)bRam200ddd46 * 0x10 + 0x2cd42c14);
    FUN_0c130d20(6,0x2cbf8374,0x2cbf71b0,0x2cd42b70,uVar3);
    pcVar4 = *(code **)((uint)bRam200ddd46 * 0x10 + 0x2cd42c1c);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(param_1,0);
    }
    while (-1 < iRam200ddd48) {
      FUN_0c5e0df4();
      iVar1 = iRam200ddd48 * 8;
      iRam200ddd48 = iRam200ddd48 + -1;
      iVar2 = (uint)*(byte *)(iVar1 + 0x200ddd4c) * 0x10;
      if (*(int *)(iVar2 + 0x2cd42c1c) != 0) {
        uVar3 = *(undefined4 *)(iVar2 + 0x2cd42c14);
        FUN_0c130d20(6,0x2cbf8374,0x2cbf71b0,0x2cd42b70,uVar3);
        (**(code **)((uint)*(byte *)(iVar1 + 0x200ddd4c) * 0x10 + 0x2cd42c1c))(param_1,0);
      }
    }
    FUN_0c130d20(4,0x2cbf840c,0x2cbf71b0,0x2cd42ba8,uVar3);
    func_0x0c4c8a30(param_1);
    uRam200ddd45 = 10;
    bRam200ddd46 = 7;
    uRam20124328 = 0;
    FUN_0c130d20(6,0x2cbf83e0,0x2cbf71b0,0x2cd42b70,0x2cb86304,0);
    (**(code **)((uint)bRam200ddd46 * 0x10 + 0x2cd42c18))(param_1,uRam20124328);
    return;
  }
  FUN_0c130d20(6,0x2cbf8450,0x2cbf71b0,0x2cd42b70);
  return;
}


