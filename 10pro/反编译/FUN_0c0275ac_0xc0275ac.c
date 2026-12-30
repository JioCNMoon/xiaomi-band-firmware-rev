// FUN_0c0275ac @ 0xc0275ac  (thumb)

undefined4 FUN_0c0275ac(uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar5;
  
  if (5 < param_1) {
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
code_r0x0c0275ca:
    uVar7 = 0x41;
    goto code_r0x0c0275ce;
  case 4:
    goto code_r0x0c0275ca;
  }
  uVar7 = 0x40;
code_r0x0c0275ce:
  uVar8 = param_1;
  iVar2 = param_2;
  uVar1 = FUN_0c028ce8();
  uVar6 = 0;
  piVar4 = (int *)0x200b26b4;
  do {
    piVar5 = piVar4 + 1;
    iVar3 = *piVar4;
    if (iVar3 != 0) break;
    uVar6 = uVar6 + 1;
    piVar4 = piVar5;
  } while (uVar6 != 6);
  *(int *)(param_1 * 4 + 0x200b26b4) = param_2;
  FUN_0c023edc(uVar7 | 0x3000,&stack0xffffffde,iVar3,piVar5,uVar8,iVar2);
  FUN_0c023f8c(uVar7 | 0x3000);
  if (param_2 == 0) {
    if (param_1 == uVar6) {
      do {
        if (*(int *)(uVar6 * 4 + 0x200b26b4) != 0) goto LAB_0c027614;
        uVar6 = uVar6 + 1;
      } while (uVar6 != 6);
      uRame000e184 = 0x400;
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
  }
  else if (uVar6 == 6) {
    iVar2 = FUN_0c028d00();
    if (iVar2 == 1) {
      *(undefined4 *)(iRame000ed08 + 0xe8) = 0x29a509;
      DataSynchronizationBarrier(0xf);
    }
    else {
      func_0x0c02952c(0x2a,&UNK_0c220325,0x29a509);
    }
    uRame000e42a = 0xa0;
    uRame000e284 = 0x400;
    uRame000e104 = 0x400;
  }
LAB_0c027614:
  FUN_0c028cf6(uVar1);
  return 0;
}


