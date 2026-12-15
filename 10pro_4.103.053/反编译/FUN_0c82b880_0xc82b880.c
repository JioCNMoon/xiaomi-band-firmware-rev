// FUN_0c82b880 @ 0xc82b880  (thumb)

void FUN_0c82b880(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined1 uStack_3c;
  int iStack_38;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined *puStack_24;
  
  iVar1 = func_0x0c5976f0();
  iVar2 = func_0x0c596998(param_1);
  iVar3 = func_0x0c597408(param_1);
  piVar4 = (int *)func_0x0c596908(param_1);
  if (iVar2 == 7) {
    if (*(int *)(iVar3 + 0x38) != 0) {
      *(int *)(iRam20115724 + 8) = iVar3;
      uVar5 = *(undefined4 *)(iVar3 + 0x38);
      func_0x0c597000(uVar5,0xd84ff,0);
      func_0x0c596d80(uVar5,0xff,0);
    }
    func_0x0c596e18(auStack_70,0,0x2c);
    uStack_6c = 0x20004;
    (*pcRam200eae90)(auStack_70);
    func_0x0c596e18(auStack_44,0,0x2c);
    iStack_30 = 0xc827cf5;
    *(int *)(iVar1 + 0x18) = iVar3 + 0x18;
    uStack_40 = 0x20005;
    uStack_3c = 9;
    puStack_24 = &UNK_0c871e51;
    iStack_38 = iVar1;
    (*pcRam200eae94)(auStack_44);
    return;
  }
  if (iVar2 != 0x4a) {
    if (iVar2 != 3) {
      return;
    }
    uVar5 = func_0x0c595b88(param_1);
    (*(code *)0x1c053449)(uVar5,0);
    return;
  }
  piVar4[2] = *(int *)(iVar3 + 0x20);
  if (piVar4 == (int *)0x0) {
    return;
  }
  piVar6 = *(int **)(iRam20115724 + 0x20);
  piVar7 = (int *)*piVar6;
  if (piVar6 != piVar7) {
    do {
      if (piVar7[8] == piVar4[2]) {
        if (piVar6 == piVar7) {
          return;
        }
        if ((char)*piVar4 != '\0') goto LAB_0c82b776;
        iVar1 = piVar7[0xb];
        if (iVar1 == 0) {
          iStack_30 = 0x2cdecf54;
          iStack_2c = 0x2cbecdd4;
          FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358);
          goto LAB_0c82b776;
        }
        if (*(int *)(iVar1 + 0xc) == 0) goto LAB_0c82b776;
        piVar6 = (int *)(*(int *)(iVar1 + 0x10) + -4);
        iVar2 = 0;
        goto LAB_0c82b82e;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar6 != piVar7);
  }
  return;
  while (iVar2 = iVar2 + 1, iVar2 != *(int *)(iVar1 + 0xc)) {
LAB_0c82b82e:
    piVar6 = piVar6 + 1;
    if (piVar4[3] == *piVar6) goto LAB_0c82b778;
  }
LAB_0c82b776:
  iVar2 = 0;
LAB_0c82b778:
  piVar7[4] = iVar2;
  iVar3 = *piVar4;
  iVar1 = piVar4[2];
  iVar2 = piVar4[3];
  piVar7[7] = piVar4[1];
  piVar7[6] = iVar3;
  puStack_24 = (undefined *)piVar7[7];
  piVar7[9] = iVar2;
  piVar7[8] = iVar1;
  iStack_28 = piVar7[9];
  iStack_2c = piVar7[8];
  iStack_30 = 0x2cdecf20;
  FUN_0ca4ef40(6,0,0x2ccb1f28,0x2ccb1358);
  piVar6 = *(int **)(iRam2011574c + 0x70);
  if (*(int *)(iRam2011574c + 0x6c) != 0) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      if (piVar6[2] == piVar4[2]) {
        iVar3 = piVar4[3];
        iVar1 = piVar4[1];
        iVar2 = piVar4[2];
        *piVar6 = *piVar4;
        piVar6[1] = iVar1;
        piVar6[2] = iVar2;
        piVar6[3] = iVar3;
        break;
      }
      piVar6 = piVar6 + 4;
    } while (*(int *)(iRam2011574c + 0x6c) != iVar1);
  }
  iStack_30 = piVar7[9];
  (**(code **)(iRam2011571c + 0xac))(iRam2011571c,uRam20115744,iRam2011574c,piVar7[8]);
  FUN_0c82a050(iRam20115724);
                    /* WARNING: Could not recover jumptable at 0x0c82b800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iRam2011571c + 0x98))(iRam2011571c,uRam20115744,piVar4);
  return;
}


