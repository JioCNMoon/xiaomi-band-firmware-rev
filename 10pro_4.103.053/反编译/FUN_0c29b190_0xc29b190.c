// FUN_0c29b190 @ 0xc29b190  (thumb)

int FUN_0c29b190(int param_1)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  undefined4 *puVar4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  puVar4 = *(undefined4 **)(param_1 + 0x1a8);
  if (puVar4 == (undefined4 *)0x0) {
    return param_1;
  }
  FUN_0c2bcf0c(param_1,2);
  do {
    uVar2 = ((uint)*(byte *)(param_1 + 0x65b) << 0x1d) >> 0x1f;
    iVar1 = FUN_0c29b004(param_1,*puVar4,*(undefined4 *)(param_1 + 0x668));
    if (iVar1 == 0) {
      uVar2 = (uint)*(byte *)(param_1 + 0x65e) << 0x1c;
      if (-1 < (int)uVar2) goto LAB_0c29b1aa;
      FUN_0c29ce60(param_1,0x2cbe8d74,*puVar4);
      puVar4 = (undefined4 *)puVar4[1];
    }
    else {
      *(int *)(param_1 + 0x668) = iVar1;
LAB_0c29b1aa:
      puVar4 = (undefined4 *)puVar4[1];
    }
    if (puVar4 == (undefined4 *)0x0) {
      iVar1 = *(int *)(param_1 + 0x80);
      if (iVar1 == 0) {
        return 3;
      }
      if (((*(uint *)(iVar1 + 4) & 4) != 0) &&
         (pcVar3 = *(code **)(iVar1 + 0x10), pcVar3 != (code *)0x0)) {
        (*pcVar3)(param_1,2,*(undefined4 *)(iVar1 + 0x14),pcVar3,uVar2,unaff_r4,unaff_r7,in_lr);
      }
      return 0;
    }
  } while( true );
}


