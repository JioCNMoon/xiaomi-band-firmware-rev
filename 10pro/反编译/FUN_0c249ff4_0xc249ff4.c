// FUN_0c249ff4 @ 0xc249ff4  (thumb)

void FUN_0c249ff4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  undefined8 uVar6;
  int iStack_168;
  int iStack_164;
  short sStack_160;
  char cStack_124;
  char acStack_123 [263];
  
  iVar1 = xcE(param_2,0x2cb42cc4,&cStack_124,&iStack_168);
  if (iVar1 == 2) {
    if (((iStack_168 == 0x696c6e75) && (iStack_164 == 0x6574696d)) && (sStack_160 == 100)) {
      uVar6 = 0x7fffffff;
    }
    else {
      uVar6 = FUN_0c25a198(&iStack_168);
    }
    iVar1 = (int)((ulonglong)uVar6 >> 0x20);
    if (cStack_124 != '.') {
      pcVar4 = &cStack_124;
    }
    else {
      pcVar4 = acStack_123;
    }
    bVar5 = cStack_124 == '.';
    iVar2 = FUN_0c249ce4(param_1,pcVar4,bVar5);
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 0x1c);
      bVar5 = *(uint *)(iVar2 + 0x18) < (uint)uVar6;
      if ((int)((iVar3 - iVar1) - (uint)bVar5) < 0 !=
          (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)bVar5))) {
        *(undefined8 *)(iVar2 + 0x18) = uVar6;
      }
      return;
    }
    FUN_0c249b48(param_1,pcVar4,bVar5);
  }
  return;
}


