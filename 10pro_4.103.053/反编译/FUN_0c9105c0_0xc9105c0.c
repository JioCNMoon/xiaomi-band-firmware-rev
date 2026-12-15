// FUN_0c9105c0 @ 0xc9105c0  (thumb)

/* WARNING: Possible PIC construction at 0x0c910626: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c91062a) */
/* WARNING: Removing unreachable block (ram,0x0c910706) */
/* WARNING: Removing unreachable block (ram,0x0c91065a) */
/* WARNING: Removing unreachable block (ram,0x0c91066e) */
/* WARNING: Removing unreachable block (ram,0x0c596300) */

void FUN_0c9105c0(float param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  
  if (param_2 == 0) {
    return;
  }
  iVar1 = func_0x0c597210(param_2,0);
  if (iVar1 != 0) {
    iVar2 = func_0x0c597210(iVar1,0);
    iVar3 = func_0x0c597210(iVar1,1);
    iVar1 = func_0x0c597210(iVar1,2);
    if (((iVar2 != 0) && (iVar3 != 0)) && (iVar1 != 0)) {
      if (param_1 == 0.0) {
        if (cRam2011a950 != '\0') {
          cRam2011a950 = '\0';
          fVar4 = (float)func_0x0c597528(iVar2);
          iRam2011a94c = (int)fVar4;
        }
        iVar1 = -0x3e;
      }
      else if (param_1 <= 150.0) {
        iVar1 = (int)((param_1 / 150.0) * 62.0 + -62.0);
      }
      else {
        iVar1 = func_0x0c597850(param_2);
        if (iVar1 == 0) {
          return;
        }
        iVar1 = 0;
      }
      (*(code *)0x1c02acdd)(param_2,iVar1);
      return;
    }
  }
  return;
}


