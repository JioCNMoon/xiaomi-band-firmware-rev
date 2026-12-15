// FUN_0c89ae9c @ 0xc89ae9c  (thumb)

/* WARNING: Possible PIC construction at 0x0c89aed8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89aedc) */

void FUN_0c89ae9c(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = func_0x0c595ce0(0x2cdfadcc);
  if (iVar2 == 1) {
    iVar4 = *param_2;
    iVar2 = param_2[2];
    cVar1 = func_0x0c596100(iVar4,0,0x27);
    if ((short)iVar2 == 0x30) {
      uVar3 = *(undefined4 *)(iVar4 + 0x34);
      if (cVar1 == '\x01') {
        func_0x0c597290(uVar3,8,0);
        uVar3 = *(undefined4 *)(iVar4 + 0x38);
      }
      (*(code *)0x1c02afdd)(uVar3,7,0);
      return;
    }
  }
  return;
}


