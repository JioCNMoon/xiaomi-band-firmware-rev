// FUN_0c5bfd60 @ 0xc5bfd60  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5bfd60(void)

{
  undefined4 *puVar1;
  short sVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [12];
  
  FUN_0c130d20(6,0x2cbf0830,0x2cbf01bc,0x2cd404dc);
  FUN_0c131664(auStack_30);
  uVar3 = FUN_0c134990(auStack_30);
  puVar1 = _FUN_0c5bfe5c;
  *_FUN_0c5bfe5c = uVar3;
  sVar2 = func_0x0c4c8df0(0x200dcc60);
  if (sVar2 != 0) {
    for (iVar5 = func_0x0c4c8c50(0x200dcc60); iVar5 != 0; iVar5 = func_0x0c4c84f8(0x200dcc60,iVar5))
    {
      if (*(char *)(iVar5 + 0x14) != '\x0f') {
        FUN_0c131664(auStack_28);
        uVar3 = FUN_0c134990(auStack_28);
        *puVar1 = uVar3;
        FUN_0c5be008(iVar5);
      }
    }
  }
  sVar2 = func_0x0c4c8df0(0x200dcc54);
  if (sVar2 != 0) {
    for (piVar4 = (int *)func_0x0c4c8c50(0x200dcc54); piVar4 != (int *)0x0;
        piVar4 = (int *)func_0x0c4c84f8(0x200dcc54,piVar4)) {
      if ((char)piVar4[5] != '\x0f') {
        FUN_0c131664(auStack_28);
        uVar3 = FUN_0c134990(auStack_28);
        *puVar1 = uVar3;
        FUN_0c5be008(piVar4);
        if (piVar4[0xf] != 0 || (uint)piVar4[0xf] < (uint)(5 < (uint)piVar4[0xe])) {
          generate_other_slots_config();
          piVar4[0xe] = 5;
          piVar4[0xf] = 0;
        }
        if (*piVar4 != 0) {
          FUN_0c5c4a58();
        }
        FUN_0c5be8b4(piVar4);
      }
    }
  }
  return;
}


