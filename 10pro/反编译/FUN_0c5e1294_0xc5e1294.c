// FUN_0c5e1294 @ 0xc5e1294  (thumb)

void FUN_0c5e1294(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  FUN_0c5e5570();
  FUN_0c5e42c4();
  FUN_0c5eac84();
  if (bRam200ddd46 != 10) {
    uVar2 = *(undefined4 *)((uint)bRam200ddd46 * 0x10 + 0x2cd42c14);
    FUN_0c130d20(6,0x2cbf8374,0x2cbf71b0,0x2cd42b88,uVar2);
    (**(code **)((uint)bRam200ddd46 * 0x10 + 0x2cd42c1c))(param_1,0);
    while (-1 < iRam200ddd48) {
      FUN_0c5e0df4();
      iVar1 = iRam200ddd48 * 8;
      iRam200ddd48 = iRam200ddd48 + -1;
      uVar2 = *(undefined4 *)((uint)*(byte *)(iVar1 + 0x200ddd4c) * 0x10 + 0x2cd42c14);
      FUN_0c130d20(6,0x2cbf8374,0x2cbf71b0,0x2cd42b88,uVar2);
      pcVar3 = *(code **)((uint)*(byte *)(iVar1 + 0x200ddd4c) * 0x10 + 0x2cd42c1c);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(param_1,0);
      }
    }
    FUN_0c130d20(4,0x2cbf840c,0x2cbf71b0,0x2cd42ba8,uVar2);
  }
  uRam200ddd45 = 10;
  uRam200ddd44 = 10;
  bRam200ddd46 = 10;
  iRam200ddd48 = 0xffffffff;
  uRam2012432c = 0;
  uRam20124328 = 0;
  return;
}


