// FUN_0c79bc0c @ 0xc79bc0c  (thumb)

void FUN_0c79bc0c(int param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != *(int *)(param_1 + 0x20)) {
    uVar5 = 0;
    do {
      while( true ) {
        *(undefined2 *)(iVar2 + uVar5 * 0xc) = param_2;
        iVar2 = iVar2 + uVar5 * 0xc;
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 0xc);
        pcVar3 = *(code **)(*(int *)(param_1 + -0x10) + 0x60);
        if (pcVar3 != (code *)&UNK_0c85b76d) break;
        heartrate_off_body_enable(*(undefined4 *)(param_1 + 0x14),iVar2,param_3);
        pcVar3 = *(code **)(param_1 + 8);
        if (pcVar3 != (code *)0x0) goto LAB_0c79bc5e;
LAB_0c79bc92:
        iVar2 = *(int *)(param_1 + 0x1c);
        uVar5 = uVar5 + 1;
        if ((uint)((*(int *)(param_1 + 0x20) - iVar2 >> 2) * -0x55555555) <= uVar5) {
          return;
        }
      }
      uVar1 = (*pcVar3)(param_1 + -0x10);
      heartrate_off_body_enable(uVar1,iVar2,param_3);
      pcVar3 = *(code **)(param_1 + 8);
      if (pcVar3 == (code *)0x0) goto LAB_0c79bc92;
LAB_0c79bc5e:
      (*pcVar3)(iVar2,param_3);
      iVar2 = *(int *)(param_1 + 0x1c);
      uVar4 = (*(int *)(param_1 + 0x20) - iVar2 >> 2) * -0x55555555;
      uVar5 = uVar5 + 1;
    } while (uVar5 <= uVar4 && uVar4 - uVar5 != 0);
  }
  return;
}


