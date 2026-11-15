//  @ 0xc45e9a0  (thumb)

int FUN_0c45e9a0(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  iVar7 = *(int *)(iRam200b11d0 + 8);
  if (iVar7 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar7 + 0x6c;
  }
  iVar1 = func_0x0c069e40(iVar1 + 8);
  if (iVar1 == 0) {
    do {
      piVar5 = *(int **)(iRam200b11d0 + 8);
      if (piVar5 != (int *)0x0) {
        piVar5 = piVar5 + 0x1b;
      }
      piVar6 = piVar5 + 2;
      iVar1 = func_0x0c069e40(piVar6);
      if (iVar1 != 0) {
LAB_0c45e9e4:
        iVar1 = 0;
        piVar5 = (int *)0x0;
        break;
      }
      do {
        piVar5 = (int *)*piVar5;
        if (piVar5 == (int *)0x0) break;
        uVar4 = piVar5[1];
      } while ((((param_1 < uVar4) || (piVar5[2] + uVar4 <= param_1)) || (param_1 + param_2 < uVar4)
               ) || (piVar5[2] + uVar4 < param_1 + param_2));
      func_0x0c069ed4(piVar6);
      if (piVar5 == (int *)0x0) goto LAB_0c45e9e4;
      if ((code *)piVar5[9] == (code *)0x0) {
        uVar3 = 0x40;
        uVar2 = 0x2c77ec0f;
        iVar1 = 0;
        goto LAB_0c45ea4a;
      }
      iVar1 = (*(code *)piVar5[9])(iVar7,piVar5,param_1,param_2,param_4);
    } while (iVar1 == 0);
    iVar7 = *(int *)(iRam200b11d0 + 8);
    if (iVar7 != 0) {
      iVar7 = iVar7 + 0x6c;
    }
    iVar7 = func_0x0c069ed4(iVar7 + 8);
    if (iVar7 < 0) {
      uVar3 = 0x50;
      uVar2 = 0x2c77ec20;
LAB_0c45ea4a:
      func_0x0c064b8a(uVar2,uVar3,0);
    }
    if (piVar5 != (int *)0x0) {
      return iVar1;
    }
  }
  return -0x16;
}


