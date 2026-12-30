// FUN_0c64d4a4 @ 0xc64d4a4  (thumb)

void FUN_0c64d4a4(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  
  iVar4 = iRam200df4f0;
  if (iRam200df4f0 != 0x200df4ec) {
    do {
      if (param_1 == *(int *)(*(int *)(iVar4 + 0x30) + 0xc)) {
        uVar2 = FUN_0c2e8f98();
        FUN_0c130d20(6,0x2cc14f00,0x2cb9da58,0x2cd4ad44,uVar2);
        *(undefined1 *)(iVar4 + 9) = 1;
        FUN_0c64cddc(iVar4 + 0x10,2);
        pcVar3 = *(code **)(*(int *)(iVar4 + 0x30) + 0x74);
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)(param_2,2);
        }
        return;
      }
      piVar1 = (int *)(iVar4 + 4);
      iVar4 = *piVar1;
    } while (*piVar1 != 0x200df4ec);
  }
  FUN_0c130d20(3,0x2cc14e5c,0x2cb9da58,0x2cd4adf8,param_1);
  return;
}


