// FUN_0c1b4f0c @ 0xc1b4f0c  (thumb)

void FUN_0c1b4f0c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  
  piVar3 = (int *)*param_2;
  puVar4 = (uint *)param_2[4];
  iVar2 = *(int *)(*piVar3 + 0xc);
  uVar1 = *(undefined4 *)(iVar2 + 0x30);
  if (*(int *)(param_1 + 0x70) != 0) {
    if (*(char *)(iVar2 + 7) == '\0') {
      if (*(uint **)(iVar2 + 0x34) == puVar4) {
        FUN_0c1a6954(param_1,param_2);
      }
      param_2[5] = 1;
      uVar1 = FUN_0c1a6294(param_1,puVar4);
      piVar3 = (int *)*param_2;
    }
    else {
      param_2[5] = 1;
    }
  }
                    /* WARNING: Could not emulate address calculation at 0x0c1b4f72 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*puVar4 & 0x7f) * 4 + 0x2cd76218))
            (uVar1,piVar3 + ((*puVar4 << 0x11) >> 0x18) * 4 + 0x10,param_2);
  return;
}


