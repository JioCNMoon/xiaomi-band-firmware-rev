// FUN_0c23a364 @ 0xc23a364  (thumb)

int FUN_0c23a364(int param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  int iStack_54;
  int iStack_50;
  undefined1 auStack_44 [12];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar7 = *(int *)(param_1 + 0x800);
  wxpay_bind_success(&uStack_38);
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_0c25fcb0(param_1,5,2);
  }
  FUN_0c24873c(iVar7,auStack_44);
  iVar2 = FUN_0c248750(auStack_44);
  if (iVar2 == 0) {
    iStack_50 = 0;
  }
  else {
    uVar1 = 0xffffffffffffffff;
    iStack_54 = 0;
    iStack_50 = 0;
    do {
      iVar2 = *(int *)(iVar2 + 0xc);
      for (piVar4 = *(int **)(iVar2 + 8); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[2]) {
        iVar6 = (int)((ulonglong)uVar1 >> 0x20);
        iVar5 = *piVar4;
        if (((*(int *)(iVar5 + 500) == 0) && (-1 < (int)((uint)*(byte *)(iVar5 + 0x1c0) << 0x19)))
           && (*(char *)(iVar5 + 0x312) == '\0')) {
          uVar9 = FUN_0c261590(uStack_38,uStack_34,uStack_30,uStack_2c,
                               *(undefined4 *)(iVar5 + 0x118),*(undefined4 *)(iVar5 + 0x11c),
                               *(undefined4 *)(iVar5 + 0x120),*(undefined4 *)(iVar5 + 0x124));
          iVar3 = (int)((ulonglong)uVar9 >> 0x20);
          bVar8 = (uint)uVar1 < (uint)uVar9;
          if ((int)((iVar6 - iVar3) - (uint)bVar8) < 0 !=
              (SBORROW4(iVar6,iVar3) != SBORROW4(iVar6 - iVar3,(uint)bVar8))) {
            iStack_54 = iVar2;
            iStack_50 = iVar5;
            uVar1 = uVar9;
          }
        }
      }
      iVar2 = FUN_0c248750(auStack_44);
    } while (iVar2 != 0);
    if (iStack_50 != 0) {
      for (piVar4 = *(int **)(iStack_54 + 8); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[2]) {
        if (*piVar4 == iStack_50) {
          FUN_0c250450(iStack_54 + 8,piVar4,0);
          *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + -1;
          *(undefined4 *)(iStack_50 + 0x2e8) = 0;
          break;
        }
      }
      *(int *)(iVar7 + 0x18) = *(int *)(iVar7 + 0x18) + -1;
    }
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_0c25fcd8(param_1,5);
  }
  return iStack_50;
}


