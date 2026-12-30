// FUN_0c761aec @ 0xc761aec  (thumb)

void FUN_0c761aec(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined2 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 != 0) {
    do {
      cVar2 = (char)param_3[1];
      piVar3 = (int *)*piRam2013c3bc;
      iVar7 = piVar3[4];
      while( true ) {
        if (iVar7 == 0) {
          piVar5 = (int *)piVar3[6];
          if (piVar5 == (int *)0x0) goto LAB_0c761b40;
          goto LAB_0c761b26;
        }
        if (*(char *)(iVar7 + 5) == cVar2) break;
        iVar7 = *(int *)(iVar7 + -4);
      }
      iVar6 = *piVar3;
      uVar1 = *(undefined2 *)(iVar7 + 2);
      if (iVar6 != 0) {
        do {
          while (iVar4 = FUN_0c75ec48(iVar6,uVar1), iVar4 != 0) {
            FUN_0c75ec68(iVar6,iVar4);
            iVar6 = *(int *)(iVar6 + -4);
            if (iVar6 == 0) goto LAB_0c761b74;
          }
          iVar6 = *(int *)(iVar6 + -4);
        } while (iVar6 != 0);
LAB_0c761b74:
        piVar3 = (int *)*piRam2013c3bc;
      }
      FUN_0c72af30(piVar3 + 4,iVar7);
      status_init(iVar7 + -4);
    } while( true );
  }
  goto LAB_0c761b4a;
  while (piVar5 = (int *)piVar5[-1], piVar5 != (int *)0x0) {
LAB_0c761b26:
    if (((char)piVar5[1] == cVar2) && (*param_3 == *piVar5)) {
      FUN_0c72af30(piVar3 + 6,piVar5,cVar2,*piVar5,param_4);
      status_init(piVar5 + -1);
      break;
    }
  }
LAB_0c761b40:
  FUN_0c76150c(1,0xffff);
LAB_0c761b4a:
  status_init(param_3);
  return;
}


