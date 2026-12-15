// FUN_0cb94fd4 @ 0xcb94fd4  (thumb)

int FUN_0cb94fd4(int param_1,undefined1 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  
  iVar4 = FUN_0cb5fdb4(0x14);
  piVar3 = piRam2014fa64;
  iVar7 = *piRam2014fa64;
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
LAB_0cb9503c:
      *(short *)(iVar4 + 10) = sVar8;
      *(undefined2 *)(iVar4 + 8) = *(undefined2 *)(param_1 + 2);
      uVar1 = *(undefined2 *)(param_1 + 4);
      *(undefined1 *)(iVar4 + 0x10) = param_2;
      *(undefined2 *)(iVar4 + 0xc) = uVar1;
      *(undefined2 *)(iVar4 + 0xe) = param_3;
      FUN_0cb5fdd0(*piVar3 + 0x30,iVar4);
      return iVar4;
    }
LAB_0cb9501a:
    while (*(short *)(iVar6 + 10) == sVar8) {
      if (sVar8 != -1) goto code_r0x0cb95026;
      if (sVar2 == 1) goto LAB_0cb95032;
      iVar6 = iVar5;
      sVar8 = 1;
    }
    iVar6 = *(int *)(iVar6 + -4);
  } while( true );
code_r0x0cb95026:
  sVar8 = sVar8 + 1;
  iVar6 = iVar5;
  if (sVar2 == sVar8) {
LAB_0cb95032:
    sVar8 = 0;
    goto LAB_0cb9503c;
  }
  goto LAB_0cb9501a;
}


