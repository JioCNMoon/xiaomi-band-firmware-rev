// FUN_0c327898 @ 0xc327898  (thumb)

ushort * FUN_0c327898(ushort *param_1,int param_2,ushort *param_3)

{
  short sVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  
  if (param_1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (param_2 == 0) {
    return param_1;
  }
  if ((ushort)(*(short *)(param_2 + 0x14) - 1U) < 0x100) {
    FUN_0c318e7c(param_1,param_2,8,0);
    puVar3 = (ushort *)FUN_0c31c068(param_1,0x200);
    *(ushort **)(param_2 + 0xd8) = puVar3;
    if (puVar3 != (ushort *)0x0) {
      sVar1 = *(short *)(param_2 + 0x14);
      *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 8;
      if ((sVar1 != 0) && (*puVar3 = *param_3, sVar1 != 1)) {
        iVar6 = 1;
        do {
          param_3 = param_3 + 1;
          puVar3 = (ushort *)(uint)*param_3;
          *(ushort *)(*(int *)(param_2 + 0xd8) + iVar6 * 2) = *param_3;
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)(uint)*(ushort *)(param_2 + 0x14));
      }
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x40;
      return puVar3;
    }
    pcVar5 = (char *)0x2cbf7958;
  }
  else {
    pcVar5 = (char *)0x2cbf7928;
  }
  if (param_1 != (ushort *)0x0) {
    if (*pcVar5 == '#') {
      if (pcVar5[1] == ' ') {
        pcVar5 = pcVar5 + 1;
      }
      else if (pcVar5[2] == ' ') {
        pcVar5 = pcVar5 + 2;
      }
      else if (pcVar5[3] == ' ') {
        pcVar5 = pcVar5 + 3;
      }
      else if (pcVar5[4] == ' ') {
        pcVar5 = pcVar5 + 4;
      }
      else if (pcVar5[5] == ' ') {
        pcVar5 = pcVar5 + 5;
      }
      else if (pcVar5[6] == ' ') {
        pcVar5 = pcVar5 + 6;
      }
      else if (pcVar5[7] == ' ') {
        pcVar5 = pcVar5 + 7;
      }
      else if (pcVar5[8] == ' ') {
        pcVar5 = pcVar5 + 8;
      }
      else if (pcVar5[9] == ' ') {
        pcVar5 = pcVar5 + 9;
      }
      else if (pcVar5[10] == ' ') {
        pcVar5 = pcVar5 + 10;
      }
      else if (pcVar5[0xb] == ' ') {
        pcVar5 = pcVar5 + 0xb;
      }
      else if (pcVar5[0xc] == ' ') {
        pcVar5 = pcVar5 + 0xc;
      }
      else if (pcVar5[0xd] == ' ') {
        pcVar5 = pcVar5 + 0xd;
      }
      else if (pcVar5[0xe] == ' ') {
        pcVar5 = pcVar5 + 0xe;
      }
      else {
        pcVar5 = pcVar5 + 0xf;
      }
    }
    if (*(code **)(param_1 + 0x3e) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar3 = (ushort *)(**(code **)(param_1 + 0x3e))(param_1,pcVar5);
      return puVar3;
    }
  }
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47ba0(uVar2,0x2cbf6854,pcVar5);
  iVar6 = FUN_0ca47eb0(2);
  puVar3 = (ushort *)0xa;
  FUN_0ca47e70(iVar6);
  iVar4 = FUN_0ca4773c(&stack0xffffffef,1,iVar6);
  if ((iVar4 < 1) ||
     (((int)((uint)*(byte *)(iVar6 + 0x7e) << 0x1d) < 0 && (iVar4 = FUN_0ca47954(iVar6), iVar4 < 0))
     )) {
    puVar3 = (ushort *)0xffffffff;
  }
  FUN_0ca47e80(iVar6);
  return puVar3;
}


