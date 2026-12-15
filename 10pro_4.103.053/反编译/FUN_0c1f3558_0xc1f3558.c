// FUN_0c1f3558 @ 0xc1f3558  (thumb)

int FUN_0c1f3558(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    return -0x16;
  }
  piVar2 = (int *)ps_record_2(1,0x38);
  if (piVar2 == (int *)0x0) {
    return -0xc;
  }
  iVar3 = FUN_0ca284b8(0x2cbd3f9c,3);
  *piVar2 = iVar3;
  if (iVar3 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbd3818,0x2cd7bc40,0x2cbd3f9c,*puVar4);
    piVar5 = (int *)FUN_0ca40254();
    iVar3 = -*piVar5;
    goto LAB_0c1f3610;
  }
  iVar3 = FUN_0ca27b7c(iVar3,0x2801,piVar2 + 1);
  if (iVar3 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar6 = 0x2cbd3fa8;
LAB_0c1f3628:
    FUN_0ca4ef40(3,0,uVar6,0x2cd7bc40,*puVar4);
  }
  else {
    iVar3 = FUN_0ca27b7c(*piVar2,0x2802,piVar2 + 3);
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      uVar6 = 0x2cbd3fdc;
      goto LAB_0c1f3628;
    }
    cVar1 = *(char *)((int)piVar2 + 0x17);
    *(char *)(piVar2 + 0xb) = cVar1;
    if ((0x10 < (byte)(cVar1 - 0x10)) ||
       (-1 < (int)((0x10101U >> (uint)(byte)(cVar1 - 0x10)) << 0x1f))) {
      FUN_0ca4ef40(3,0,0x2cbd4010,0x2cd7bc40,cVar1);
      *(undefined1 *)(piVar2 + 0xb) = 0x20;
    }
    iVar3 = FUN_0ca1be78(0,piVar2[4],3,9,*piVar2);
    piVar2[10] = iVar3;
    if (iVar3 != -1) {
      *param_1 = (int)piVar2;
      return 0;
    }
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbd404c,0x2cd7bc40,*puVar4);
    piVar5 = (int *)FUN_0ca40254();
    iVar3 = -*piVar5;
  }
  FUN_0ca2661c(*piVar2);
LAB_0c1f3610:
  FUN_0ca57f88(piVar2);
  return iVar3;
}


