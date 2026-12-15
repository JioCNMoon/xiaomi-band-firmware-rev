// FUN_0c0ecb6e @ 0xc0ecb6e  (thumb)

undefined4 FUN_0c0ecb6e(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  uint uVar7;
  bool in_ZR;
  bool in_CY;
  int iVar8;
  int *piVar5;
  
  if (in_CY && !in_ZR) {
    return 1;
  }
  switch(param_1) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
  default:
LAB_0c0ecb8a:
    uVar7 = 0x41;
    goto LAB_0c0ecb8e;
  case 4:
    goto LAB_0c0ecb8a;
  }
  uVar7 = 0x40;
LAB_0c0ecb8e:
  iVar2 = param_1;
  iVar8 = param_2;
  uVar1 = FUN_0c0ee350();
  iVar6 = 0;
  piVar4 = (int *)0x200b9564;
  do {
    piVar5 = piVar4 + 1;
    iVar3 = *piVar4;
    if (iVar3 != 0) break;
    iVar6 = iVar6 + 1;
    piVar4 = piVar5;
  } while (iVar6 != 6);
  *(int *)(param_1 * 4 + 0x200b9564) = param_2;
  FUN_0c0e8e88(uVar7 | 0x3000,&stack0xffffffde,iVar3,piVar5,iVar2,iVar8);
  FUN_0c0e8f38(uVar7 | 0x3000);
  if (param_2 == 0) {
    if (param_1 == iVar6) {
      do {
        if (*(int *)(iVar6 * 4 + 0x200b9564) != 0) goto LAB_0c0ecbd4;
        iVar6 = iVar6 + 1;
      } while (iVar6 != 6);
      uRame000e184 = 0x400;
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
  }
  else if (iVar6 == 6) {
    iVar2 = FUN_0c0ee368();
    if (iVar2 == 1) {
      *(undefined4 *)(iRame000ed08 + 0xe8) = 0x2a0349;
      DataSynchronizationBarrier(0xf);
    }
    else {
      func_0x0c0ee9dc(0x2a,&UNK_0c9cba09,0x2a0349);
    }
    uRame000e42a = 0xa0;
    uRame000e284 = 0x400;
    uRame000e104 = 0x400;
  }
LAB_0c0ecbd4:
  FUN_0c0ee35e(uVar1);
  return 0;
}


