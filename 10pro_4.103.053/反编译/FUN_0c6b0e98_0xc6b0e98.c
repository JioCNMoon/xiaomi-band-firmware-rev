// FUN_0c6b0e98 @ 0xc6b0e98  (thumb)

void FUN_0c6b0e98(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0ca4ef40(6,0,0x2cc68d24,0x2cc68e54,0x2cdd0574);
  piVar7 = *(int **)(param_1 + 0x44);
  if (piVar7 == (int *)0x0) {
    return;
  }
  *(undefined1 *)((int)piVar7 + 6) = 1;
  if (*piVar7 != 0) {
    uVar1 = (**(code **)(*piVar7 + 0x70))();
    *(undefined1 *)((int)piVar7 + 0xb) = uVar1;
  }
  FUN_0c6b0628(piVar7,(char)piVar7[2]);
  *(undefined1 *)(piVar7 + 2) = 0;
  if (piVar7[0x11] != 0) {
    FUN_0c899e50(piVar7[0x11],1);
    if (((piVar7[0x11] == 0) || (iVar3 = FUN_0c895cec(), iVar3 == 0)) && ((char)piVar7[1] == '\0'))
    {
      bVar2 = *(byte *)((int)piVar7 + 0xb) ^ 1;
    }
    else {
      bVar2 = 0;
    }
    FUN_0c6b4b98(bVar2);
  }
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c9081b0(&uStack_34);
  iVar3 = func_0x0c597140(&uStack_34,(int)piVar7 + 0xd);
  if (iVar3 == 0) {
    FUN_0c6b0c60(1);
    iVar3 = piVar7[0xb];
  }
  else {
    FUN_0ca46938((int)piVar7 + 0xd,0x14,0x2cbe8de4,&uStack_34);
    FUN_0c6b46b4();
    iVar3 = piVar7[0x11];
    if (iVar3 != 0) {
      iVar4 = FUN_0c899f14(iVar3);
      iVar5 = FUN_0c895cec(iVar3);
      if (1 < iVar4 + -1) {
        iVar8 = 1;
        do {
          piVar6 = (int *)FUN_0c899f88(iVar3,iVar8);
          if (((piVar6 != (int *)0x0) && (piVar6[0xc] != 0)) &&
             ((*piVar6 != 0 && ((code *)piVar6[1] != (code *)0x0)))) {
            (*(code *)piVar6[1])(piVar6[0xc],piVar6[10]);
            (*(code *)*piVar6)(piVar6[0xc],piVar6[10]);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 != iVar4 + -1);
        if (((*(char *)((int)piVar7 + 6) != '\0') && (0 < iVar5)) &&
           ((iVar5 < iVar8 &&
            (((*(char *)((int)piVar7 + 0x4d) == '\0' &&
              (iVar3 = FUN_0c899f88(iVar3,iVar5), iVar3 != 0)) && (*(int *)(iVar3 + 0x30) != 0))))))
        {
          FUN_0c6b0538(*(int *)(iVar3 + 0x30),*(undefined4 *)(iVar3 + 0x28),1);
        }
      }
    }
    FUN_0c6c6254();
    FUN_0c646ec4();
    (**(code **)(iRam200eb21c + 0xb4))(0x2cc46f54,0x2cc68adc,0);
    FUN_0c1feff0();
    FUN_0c6b0c60(1);
    iVar3 = piVar7[0xb];
  }
  if (iVar3 == 0) {
    iVar3 = func_0x0c596ed8(0xc6af6a5,300,0);
    piVar7[0xb] = iVar3;
  }
  else {
    func_0x0c596470();
  }
  iVar3 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
  if (((iVar3 != 0) && (piVar7 = *(int **)(iVar3 + 0x44), piVar7 != (int *)0x0)) &&
     (*(char *)((int)piVar7 + 7) != '\0')) {
    *(undefined1 *)((int)piVar7 + 7) = 0;
    if (*piVar7 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6b0fea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar7 + 0x3c))();
      return;
    }
  }
  return;
}


