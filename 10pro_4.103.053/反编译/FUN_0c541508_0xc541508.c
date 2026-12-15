// FUN_0c541508 @ 0xc541508  (thumb)

int FUN_0c541508(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar1 = FUN_0c543b0c();
  iVar2 = FUN_0c543b0c();
  piVar4 = *(int **)(iVar2 + 0x1c8);
  if (piVar4 == (int *)0x0) {
    iVar2 = 0xc;
  }
  else {
    iVar2 = 0;
    do {
      piVar4 = (int *)*piVar4;
      iVar2 = iVar2 + 1;
    } while (piVar4 != (int *)0x0);
    iVar2 = iVar2 * 100 + 0xc;
  }
  iVar2 = FUN_0c543e28(iVar1,iVar2);
  if (-1 < iVar2) {
    piVar4 = *(int **)(iVar1 + 0x1c8);
    puVar3 = *(undefined4 **)(iVar1 + 0x9d0);
    if (piVar4 == (int *)0x0) {
      iVar1 = 0;
      iVar6 = 0;
    }
    else {
      iVar6 = 0;
      do {
        if (*(char *)(param_2 + 0xd) == '\0') {
          if ((char)piVar4[1] == '\x01') {
LAB_0c5415ba:
            puVar5 = puVar3 + iVar6 * 0x19 + 3;
            FUN_0ca4ecfc(puVar5,(int)piVar4 + 0x11,0x60);
            puVar5[0x18] = 0;
            iVar1 = FUN_0ca27b7c(piVar4[2],0x2c11,puVar5 + 0x18);
            iVar6 = iVar6 + 1;
            if (iVar1 < 0) {
              FUN_0ca4ef40(3,0,0x2cc2aaac,0x2cdbb2d0,0x32f,(int)piVar4 + 0x11);
              piVar4 = (int *)FUN_0ca40254();
              return -*piVar4;
            }
            goto LAB_0c541590;
          }
        }
        else {
          iVar1 = func_0x0c597140((int)piVar4 + 0x11,param_2 + 0xd);
          if (iVar1 == 0) {
            if ((char)piVar4[1] == '\x01') goto LAB_0c5415ba;
LAB_0c541590:
            if (*(char *)(param_2 + 0xd) != '\0') break;
          }
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
      iVar1 = iVar6 * 100;
    }
    iVar2 = 0;
    puVar3[2] = iVar6;
    *puVar3 = *(undefined4 *)(param_2 + 8);
    puVar3[1] = iVar1;
    *param_3 = (int)puVar3;
  }
  return iVar2;
}


