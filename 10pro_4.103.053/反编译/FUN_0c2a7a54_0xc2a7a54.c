// FUN_0c2a7a54 @ 0xc2a7a54  (thumb)

int FUN_0c2a7a54(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 unaff_r4;
  undefined4 *puVar3;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  puVar3 = *(undefined4 **)(param_1 + 0x1ac);
  if (puVar3 == (undefined4 *)0x0) {
    return param_1;
  }
  FUN_0c2bcf0c(param_1,7,2);
  do {
    FUN_0c2a7738(*(undefined4 *)(param_1 + 0x66c),*puVar3);
    puVar3 = (undefined4 *)puVar3[1];
  } while (puVar3 != (undefined4 *)0x0);
  iVar1 = *(int *)(param_1 + 0x80);
  if (iVar1 != 0) {
    if (((*(uint *)(iVar1 + 4) & 0x80) != 0) &&
       (pcVar2 = *(code **)(iVar1 + 0x10), pcVar2 != (code *)0x0)) {
      (*pcVar2)(param_1,7,*(undefined4 *)(iVar1 + 0x14),pcVar2,param_4,unaff_r4,unaff_r7,in_lr);
    }
    return 0;
  }
  return 3;
}


