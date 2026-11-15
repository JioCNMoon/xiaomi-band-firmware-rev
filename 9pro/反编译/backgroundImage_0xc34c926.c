// backgroundImage @ 0xc34c926  (thumb)

void backgroundImage(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  
  iVar2 = (**(code **)(*param_1 + 0x40))();
  if (iVar2 == 2) {
    piVar5 = (int *)param_1[0xe];
    iVar3 = (**(code **)(*param_1 + 0x30))(param_1);
    iVar3 = param_2 - iVar3;
    iVar4 = (**(code **)(*param_1 + 0x50))(param_1);
    iVar2 = (uint)*(ushort *)(iVar4 + 0x18) * 5;
    if (iVar3 != iVar2 &&
        (int)(iVar3 + (uint)*(ushort *)(iVar4 + 0x18) * -5) < 0 == SBORROW4(iVar3,iVar2)) {
      iVar2 = (**(code **)(*param_1 + 0x50))(param_1);
      iVar3 = (uint)*(ushort *)(iVar2 + 0x18) * 5;
    }
    while (piVar5 != param_1 + 0xf) {
      (**(code **)(*(int *)piVar5[5] + 0x14))((int *)piVar5[5],iVar3);
      iVar2 = (**(code **)(*(int *)piVar5[5] + 0x60))();
      if (iVar2 == 0) {
        piVar1 = (int *)piVar5[1];
        piVar6 = piVar5;
        if ((int *)piVar5[1] == (int *)0x0) {
          do {
            piVar5 = (int *)piVar6[2];
            bVar7 = piVar6 != (int *)*piVar5;
            piVar6 = piVar5;
          } while (bVar7);
        }
        else {
          do {
            piVar5 = piVar1;
            piVar1 = (int *)*piVar5;
          } while ((int *)*piVar5 != (int *)0x0);
        }
      }
      else {
        if ((int *)piVar5[5] != (int *)0x0) {
          (**(code **)(*(int *)piVar5[5] + 4))();
        }
        piVar5 = (int *)func_0x0c187812(param_1 + 0xe,piVar5);
      }
    }
  }
  iVar2 = (**(code **)(*param_1 + 0x38))(param_1);
  if (iVar2 != 0) {
    (**(code **)(*param_1 + 0x44))(param_1,5);
  }
  (**(code **)(*param_1 + 0x34))(param_1,param_2);
  return;
}


