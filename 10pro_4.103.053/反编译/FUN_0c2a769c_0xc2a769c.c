// FUN_0c2a769c @ 0xc2a769c  (thumb)

void FUN_0c2a769c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined1 auStack_168 [68];
  char cStack_124;
  char acStack_123 [263];
  
  iVar1 = FUN_0ca46c20(param_2,0x2cbea2ec,&cStack_124,auStack_168);
  if (iVar1 == 2) {
    iVar1 = func_0x0c597140(auStack_168,0x2cbea2fc);
    if (iVar1 == 0) {
      uVar6 = 0x7fffffff;
    }
    else {
      uVar6 = FUN_0c2b73b4(auStack_168);
    }
    iVar1 = (int)((ulonglong)uVar6 >> 0x20);
    if (cStack_124 != '.') {
      pcVar4 = &cStack_124;
    }
    else {
      pcVar4 = acStack_123;
    }
    bVar5 = cStack_124 == '.';
    iVar2 = FUN_0c2a7374(param_1,pcVar4,bVar5);
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 0x1c);
      bVar5 = *(uint *)(iVar2 + 0x18) < (uint)uVar6;
      if ((int)((iVar3 - iVar1) - (uint)bVar5) < 0 !=
          (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)bVar5))) {
        *(undefined8 *)(iVar2 + 0x18) = uVar6;
      }
      return;
    }
    FUN_0c2a71d4(param_1,pcVar4,bVar5);
  }
  return;
}


