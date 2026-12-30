// BreamHelper_PushNvmem @ 0xc009b8a  (thumb)

undefined4 BreamHelper_PushNvmem(int param_1,int param_2)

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
LAB_0c009c2a:
    uVar7 = 0x41;
    goto LAB_0c009baa;
  case 4:
    goto LAB_0c009c2a;
  }
  uVar7 = 0x40;
LAB_0c009baa:
  iVar2 = param_1;
  iVar8 = param_2;
  uVar1 = LD2OS_writeFile();
  iVar6 = 0;
  piVar4 = (int *)0x20082bb8;
  do {
    piVar5 = piVar4 + 1;
    iVar3 = *piVar4;
    if (iVar3 != 0) break;
    iVar6 = iVar6 + 1;
    piVar4 = piVar5;
  } while (iVar6 != 6);
  *(int *)(param_1 * 4 + 0x20082bb8) = param_2;
  FUN_0c006454(uVar7 | 0x3000,&stack0xffffffde,iVar3,piVar5,iVar2,iVar8);
  FUN_0c006504(uVar7 | 0x3000);
  if (param_2 == 0) {
    if (param_1 == iVar6) {
      do {
        if (*(int *)(iVar6 * 4 + 0x20082bb8) != 0) {
          if (iVar6 < 6) goto LAB_0c009c6a;
          break;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != 6);
      uRame000e184 = 0x400;
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
  }
  else if (iVar6 == 6) {
    iVar2 = FUN_0c00b164();
    if (iVar2 == 1) {
      *(undefined4 *)(iRame000ed08 + 0xe8) = 0x27cb05;
      DataSynchronizationBarrier(0xf);
    }
    else {
      func_0x0c00b7c4(0x2a,&UNK_0c518a25,0x27cb05);
    }
    uRame000e42a = 0xa0;
    uRame000e284 = 0x400;
    uRame000e104 = 0x400;
  }
LAB_0c009c6a:
  BreamHelper_EnableBlindGalSearch(uVar1);
  return 0;
}


