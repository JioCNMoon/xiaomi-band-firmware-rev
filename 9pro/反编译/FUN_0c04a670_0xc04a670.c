//  @ 0xc04a670  (thumb)

int FUN_0c04a670(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
  if (iVar5 != 0) goto LAB_0c04a692;
  uVar2 = 0x1df;
LAB_0c04a68c:
  while( true ) {
    func_0x0c064b8a(0x2c5db4f9,uVar2,0);
LAB_0c04a692:
    piVar4 = *(int **)(iVar5 + 0x28);
    if (piVar4 != (int *)0x0) break;
    uVar2 = 0x1e1;
  }
  iVar1 = func_0x0c069dfc(iVar5 + 0x14);
  if (iVar1 < 0) {
    return iVar1;
  }
  switch(param_2) {
  case 0x201:
    FUN_0c04a5b8(iVar5);
    pcVar3 = *(code **)*piVar4;
    if (pcVar3 != (code *)0x0) {
code_r0x0c04a6e0:
      iVar1 = (*pcVar3)(piVar4);
LAB_0c04a726:
      func_0x0c069e8c(iVar5 + 0x14);
      return iVar1;
    }
    uVar2 = 0x1fe;
    goto LAB_0c04a68c;
  case 0x202:
    pcVar3 = *(code **)(*piVar4 + 4);
    if (pcVar3 == (code *)0x0) goto code_r0x0c04a6da;
    goto code_r0x0c04a6e0;
  case 0x203:
    pcVar3 = *(code **)(*piVar4 + 0xc);
    if (pcVar3 != (code *)0x0) {
      if (param_3 == (undefined4 *)0x0) goto code_r0x0c04a750;
code_r0x0c04a6f4:
      iVar1 = (*pcVar3)(piVar4,param_3);
      goto LAB_0c04a726;
    }
    break;
  case 0x204:
    pcVar3 = *(code **)(*piVar4 + 0x10);
    if (pcVar3 != (code *)0x0) goto code_r0x0c04a6f4;
    break;
  case 0x205:
    if (*(code **)(*piVar4 + 0x14) != (code *)0x0) {
      if (param_3 == (undefined4 *)0x0) {
code_r0x0c04a750:
        iVar1 = -0x16;
      }
      else {
        uVar2 = (**(code **)(*piVar4 + 0x14))(piVar4,*param_3);
        iVar1 = 0;
        param_3[1] = uVar2;
      }
      goto LAB_0c04a726;
    }
    break;
  case 0x206:
    if (*(code **)(*piVar4 + 8) != (code *)0x0) {
      iVar1 = (**(code **)(*piVar4 + 8))(piVar4);
      goto LAB_0c04a726;
    }
    break;
  default:
    if (*(code **)(*piVar4 + 0x18) == (code *)0x0) {
      iVar1 = -0x19;
    }
    else {
      iVar1 = (**(code **)(*piVar4 + 0x18))(piVar4,param_2,param_3);
    }
    goto LAB_0c04a726;
  }
  iVar1 = -0x26;
  goto LAB_0c04a726;
code_r0x0c04a6da:
  uVar2 = 0x20c;
  goto LAB_0c04a68c;
}


