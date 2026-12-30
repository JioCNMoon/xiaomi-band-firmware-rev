// FUN_0c79ae24 @ 0xc79ae24  (thumb)

uint FUN_0c79ae24(int param_1,int *param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  if ((((*(int *)(param_1 + 0x34) != 0) && (param_2 != (int *)0x0)) && (param_3 != (int *)0x0)) &&
     ((uVar2 = (**(code **)(*param_2 + 0x28))(param_2), uVar2 != 0 &&
      (*(int *)(param_1 + 0x44) != 0)))) {
    cVar1 = *(char *)(param_1 + 0x48);
    uVar6 = *(uint *)(param_1 + 0x4c);
    piVar3 = (int *)(**(code **)(*param_2 + 0x24))(param_2);
    if (*(code **)(*piVar3 + 0x1c) == (code *)&UNK_0c85851d) {
      if (*(int *)(param_1 + 0x18) < 0x2711) {
        fVar8 = 0.0;
LAB_0c79ae7e:
        if (cVar1 == '\0') {
          uVar5 = *(undefined4 *)(param_1 + 0x44);
          iVar4 = (**(code **)(*param_3 + 0x18))(param_3);
          FUN_0c79e430(*(undefined4 *)(iVar4 + 4),uVar5);
          uVar2 = FUN_0c79e440(uVar6,fVar8,*(undefined4 *)(param_1 + 0x44));
          return (uVar2 ^ 1) & 0xff;
        }
        if (cVar1 != '\x01') {
          return uVar2;
        }
        uVar5 = *(undefined4 *)(param_1 + 0x44);
        iVar4 = (**(code **)(*param_3 + 0x18))(param_3);
        FUN_0c79e430((float)*(uint *)(iVar4 + 4),uVar5);
        uVar2 = FUN_0c79e440((float)uVar6,fVar8,*(undefined4 *)(param_1 + 0x44));
        return (uVar2 ^ 1) & 0xff;
      }
    }
    else {
      fVar8 = (float)(**(code **)(*piVar3 + 0x1c))();
      if (((*(int *)(param_1 + 0x18) < 0x2711) && (!NAN(fVar8))) &&
         (fVar7 = ABS(fVar8), fVar7 == 3.4028235e+38 || fVar7 < 3.4028235e+38 != NAN(fVar7)))
      goto LAB_0c79ae7e;
    }
  }
  return 0;
}


