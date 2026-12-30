// FUN_0c9ad02c @ 0xc9ad02c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9ad02c(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined *puStack_28;
  undefined4 uStack_24;
  
  if (*param_2 != '\0') {
    if (*param_2 == '\x03') {
      if (*(int *)(param_2 + 4) == 2) {
        uVar6 = *(undefined4 *)(param_2 + 0xc);
        if ((uRam2013ede4 != 0) && (uRam2013ede6 != 0)) {
          iVar1 = FUN_0c9aa7cc(0x2013ede4,uRam2013ede6 - 1);
          for (piVar4 = (int *)iVar1; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
            if (((code *)piVar4[0x1b] != (code *)0x0) &&
               (iVar2 = (*(code *)piVar4[0x1b])(iVar1,uVar6), iVar2 != 0)) {
              return 1;
            }
          }
        }
      }
      else if (*(int *)(param_2 + 4) == 3) {
        FUN_0c9aa988(0x2013ede4);
        FUN_0c130d20(6,0x2ccac7dc,0x2ccabec8,0x2cdbb0f0);
        FUN_0c9aa988(0x2013edd4);
        return 1;
      }
    }
    return 0;
  }
  if (uRam2013ede4 == 0) {
    return 1;
  }
  if (uRam2013ede6 == 0) {
    return 1;
  }
  piVar4 = (int *)FUN_0c9aa7cc(0x2013ede4,uRam2013ede6 - 1);
  if (piVar4 == (int *)0x0) {
    return 1;
  }
  iVar1 = piVar4[0xc];
  if (iVar1 == 0) {
    return 1;
  }
  if ((*(byte *)(piVar4 + 6) & 3) == 1) {
    FUN_0c130d20(6,0x2ccac710,0x2ccabec8,0x2cdbb12c,*(undefined2 *)((int)piVar4 + 0x16),
                 (short)piVar4[5]);
    return 1;
  }
  if (piVar4[9] != 0) {
    FUN_0c130d20(6,0x2ccac738,0x2ccabec8,0x2cdbb12c,*(undefined2 *)((int)piVar4 + 0x16),
                 (short)piVar4[5]);
    return 1;
  }
  *(int *)(param_2 + 4) = iVar1;
  do {
    if ((code *)piVar4[0x1a] != (code *)0x0) {
      iVar2 = (*(code *)piVar4[0x1a])(piVar4,param_2 + 4);
      if (iVar2 != 0) {
        FUN_0c130d20(4,0x2ccac758,0x2ccabec8,0x2cdbb12c);
        return 1;
      }
      break;
    }
    piVar4 = (int *)*piVar4;
  } while (piVar4 != (int *)0x0);
  if (*(short *)(param_2 + 0xc) != 0x4a) {
    return 1;
  }
  if (uRam2013ede6 < 2) {
    return 1;
  }
  uVar5 = (uint)uRam2013ede4;
  if (uVar5 != 0) {
    uVar5 = FUN_0c9aa7cc(0x2013ede4,uRam2013ede6 - 2);
    if ((uVar5 != 0) && (*(int *)(uVar5 + 0x30) != 0)) {
      func_0x0ca00540(*(int *)(uVar5 + 0x30),1);
    }
    if (((uRam2013ede4 != 0) && (uRam2013ede6 != 0)) &&
       (iVar2 = FUN_0c9aa7cc(0x2013ede4,uRam2013ede6 - 1), iVar2 != 0)) {
      if ((*(int *)(iVar2 + 0x24) == 0) || (*(int *)(iVar2 + 0x30) == 0)) {
        FUN_0c9ab314(iVar2,iVar1,1);
        FUN_0c9ab9e8(iVar2);
      }
      else {
        FUN_0c9854d8(*(int *)(iVar2 + 0x30));
        FUN_0c9ab314(iVar2,iVar1,1);
        FUN_0c9ab9e8(iVar2);
      }
      iVar7 = *(int *)(iVar2 + 0x30);
      if (iVar7 != 0) {
        iVar3 = func_0x0ca002b8(iVar7);
        if (iVar3 == 0) {
          func_0x0ca00ac0(2,0x2cca71b4,0x4b,0x2cdbb2a0,0x2cb349dc);
        }
        else {
          iVar3 = func_0x0ca00838();
          func_0x0ca006e8(iVar7,iVar3 + -1);
        }
      }
      goto LAB_0c9ad1ae;
    }
  }
  FUN_0c9ab314(0,iVar1,1);
  FUN_0c9ab9e8(0);
  iVar2 = 0;
LAB_0c9ad1ae:
  if (uRam2013ede6 == 0) {
    FUN_0c130d20(4,0x2ccac788,0x2ccabec8,0x2cdbb110);
  }
  else if (((uRam2013ede4 == 0) || (iVar7 = FUN_0c9aa7cc(0x2013ede4,uRam2013ede6 - 1), iVar7 == 0))
          || (iVar3 = *(int *)(iVar7 + 0x30), iVar3 == 0)) {
    FUN_0c130d20(4,0x2ccac7a4,0x2ccabec8,0x2cdbb110);
  }
  else {
    if (*(int *)(iVar7 + 0x24) != 0) {
      FUN_0c9854d8(iVar3);
    }
    FUN_0c9ab314(iVar7,iVar3,1);
    puStack_28 = &UNK_0ca6b455;
    uStack_38 = _FUN_0c9ad284;
    uStack_34 = 0;
    uStack_24 = 0;
    uStack_40 = uVar5;
    iStack_3c = iVar3;
    iStack_30 = iVar2;
    iStack_2c = iVar1;
    Uuid(&uStack_40,&iStack_30);
  }
  return 1;
}


