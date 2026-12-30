// FUN_0c760630 @ 0xc760630  (thumb)

int FUN_0c760630(int param_1,undefined1 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  
  iVar4 = FUN_0c72add4(0x14);
  piVar3 = piRam2013c3bc;
  iVar7 = *piRam2013c3bc;
  sVar2 = *(short *)(iVar7 + 0x4a);
  if (sVar2 == -1) {
    sVar8 = 1;
  }
  else {
    sVar8 = sVar2 + 1;
  }
  iVar5 = *(int *)(iVar7 + 0x30);
  iVar6 = iVar5;
  do {
    if (iVar6 == 0) {
      *(short *)(iVar7 + 0x4a) = sVar8;
LAB_0c760698:
      *(short *)(iVar4 + 10) = sVar8;
      *(undefined2 *)(iVar4 + 8) = *(undefined2 *)(param_1 + 2);
      uVar1 = *(undefined2 *)(param_1 + 4);
      *(undefined1 *)(iVar4 + 0x10) = param_2;
      *(undefined2 *)(iVar4 + 0xc) = uVar1;
      *(undefined2 *)(iVar4 + 0xe) = param_3;
      FUN_0c72adf0(*piVar3 + 0x30,iVar4);
      return iVar4;
    }
LAB_0c760676:
    while (*(short *)(iVar6 + 10) == sVar8) {
      if (sVar8 != -1) goto code_r0x0c760682;
      if (sVar2 == 1) goto LAB_0c76068e;
      iVar6 = iVar5;
      sVar8 = 1;
    }
    iVar6 = *(int *)(iVar6 + -4);
  } while( true );
code_r0x0c760682:
  sVar8 = sVar8 + 1;
  iVar6 = iVar5;
  if (sVar2 == sVar8) {
LAB_0c76068e:
    sVar8 = 0;
    goto LAB_0c760698;
  }
  goto LAB_0c760676;
}


