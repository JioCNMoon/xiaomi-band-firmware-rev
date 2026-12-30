// FUN_0c2b6960 @ 0xc2b6960  (thumb)

void FUN_0c2b6960(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = (int *)0x200cf65c;
  while ((piVar2 = piVar1, iVar3 < *(int *)(param_1 + 0xc) &&
         (piVar2 = piVar1 + 1, *(int *)(param_1 + 4) != *(int *)(*piVar1 + 0x60)))) {
    iVar3 = iVar3 + 1;
    piVar1 = piVar2;
  }
  switch(iVar3) {
  case 0:
    piVar2 = (int *)0x2;
    goto code_r0x0c2b698e;
  case 1:
    uRam200c9317 = 0x5a;
    break;
  case 2:
    uRam200c9317 = 0x55;
    break;
  case 3:
    uRam200c9317 = 0x50;
    break;
  default:
    goto LAB_0c2b6990;
  }
  piVar2 = (int *)0x1;
code_r0x0c2b698e:
  iVar3 = 0x200c9315;
  uRam200c9316 = SUB41(piVar2,0);
LAB_0c2b6990:
  FUN_0c2b67e4(0x200c9315,1,piVar2,iVar3,param_4);
  bg_img_opa(0xe0001,0,1);
  return;
}


