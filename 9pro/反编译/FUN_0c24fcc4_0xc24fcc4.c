//  @ 0xc24fcc4  (thumb)

void FUN_0c24fcc4(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = (int *)(iRam200cd05c + 4);
  while ((iVar3 < *(int *)(param_1 + 0xc) &&
         (piVar2 = piVar2 + 1, *(int *)(param_1 + 4) != *(int *)(*piVar2 + 0x60)))) {
    iVar3 = iVar3 + 1;
  }
  if (iVar3 == 0) {
    uVar1 = 5000;
    goto code_r0x0c24fce8;
  }
  switch(iVar3) {
  case 1:
    uVar1 = 10000;
    break;
  case 2:
    uVar1 = 20000;
    break;
  case 3:
    uVar1 = 30000;
    break;
  case 4:
    uVar1 = 60000;
    goto code_r0x0c24fd18;
  case 5:
    uVar1 = 300000;
code_r0x0c24fd18:
    uRam200cd178 = uVar1;
    if (iRam200b5ca4 < 60000) {
      FUN_0c24fc44();
      goto LAB_0c24fd2e;
    }
    break;
  default:
    goto LAB_0c24fd2e;
  }
code_r0x0c24fce8:
  func_0x0c3cbbe4(uVar1);
LAB_0c24fd2e:
  func_0x0c3b466c(0x16000e,0,1);
  func_0x0c3b466c(0x16000b,0,1);
  return;
}


