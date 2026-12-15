// FUN_0c24b76c @ 0xc24b76c  (thumb)

int * FUN_0c24b76c(int param_1,int param_2,int *param_3)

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
    uVar6 = FUN_0c226d0c();
    iVar4 = (int)(uVar6 >> 0x20);
    piVar2 = (int *)uVar6;
    piVar3 = piVar2;
    if (iVar4 != 6) {
      if (iVar4 == 3) {
        uVar1 = *(undefined2 *)(iVar5 + 6);
        piVar3 = (int *)FUN_0c24ad90(param_1,uVar1,0,3,param_2 + -1,param_3 + 2,uVar1);
        return piVar3;
      }
      uVar7 = FUN_0c23e2cc(param_1,iVar4,piVar2,iVar4,param_2 + -1,param_3 + 2);
      piVar3 = (int *)uVar7;
      if ((0xfffffff4ffffffff < uVar6) && (iVar5 = *piVar2, *piVar2 = iVar5 + -1, iVar5 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar7 >> 0x20),piVar2,iVar4);
      }
    }
    return piVar3;
  }
  FUN_0c22687c(param_1,0x2cbe23e0,0x2cbe26c4);
  return (int *)0x0;
}


