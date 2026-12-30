// FUN_0c1f4654 @ 0xc1f4654  (thumb)

int * FUN_0c1f4654(int param_1,int param_2,int *param_3)

{
  undefined2 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  
  iVar5 = *param_3;
  if ((param_3[1] == -1) && ((ushort)(*(short *)(iVar5 + 6) - 0x15U) < 9)) {
    uVar6 = FUN_0c1ca694();
    iVar4 = (int)(uVar6 >> 0x20);
    piVar2 = (int *)uVar6;
    piVar3 = piVar2;
    if (iVar4 != 6) {
      if (iVar4 == 3) {
        uVar1 = *(undefined2 *)(iVar5 + 6);
        piVar3 = (int *)FUN_0c1f3c78(param_1,uVar1,0,3,param_2 + -1,param_3 + 2,uVar1);
        return piVar3;
      }
      uVar7 = FUN_0c1e3518(param_1,iVar4,piVar2,iVar4,param_2 + -1,param_3 + 2);
      piVar3 = (int *)uVar7;
      if ((0xfffffff4ffffffff < uVar6) && (iVar5 = *piVar2, *piVar2 = iVar5 + -1, iVar5 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar7 >> 0x20),piVar2,iVar4);
      }
    }
    return piVar3;
  }
  ActResBP(param_1,0x2cb3b044,0x2cb3b32c);
  return (int *)0x0;
}


