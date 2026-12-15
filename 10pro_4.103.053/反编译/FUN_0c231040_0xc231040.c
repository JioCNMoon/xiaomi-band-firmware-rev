// FUN_0c231040 @ 0xc231040  (thumb)

int * FUN_0c231040(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 *in_stack_00000004;
  undefined4 auStack_24 [2];
  
  uVar5 = *(undefined4 *)(param_1 + 0xc0);
  uVar6 = *(undefined4 *)(param_1 + 0xc4);
  piVar4 = (int *)*in_stack_00000004;
  if (in_stack_00000004[1] == 0xfffffff9) {
    iVar1 = FUN_0c230ba0(param_1,auStack_24,piVar4,0xfffffff9,0);
    if (iVar1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      pcVar2 = *(code **)(param_1 + 0xec);
      if (pcVar2 == (code *)0x0) {
        uVar7 = FUN_0c22687c(param_1,0x2cbe268c);
      }
      else {
        uVar7 = (*pcVar2)(param_1,pcVar2,uVar5,uVar6,iVar1,auStack_24[0],0x2cbe26a4,3,0xffffffff);
      }
      piVar4 = (int *)uVar7;
      iVar3 = *(int *)(iVar1 + -0x10) + -1;
      *(int *)(iVar1 + -0x10) = iVar3;
      if (iVar3 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar7 >> 0x20),iVar1 + -0x10,
                     0xfffffff9);
      }
    }
  }
  else if (0xfffffff4 < (uint)in_stack_00000004[1]) {
    *piVar4 = *piVar4 + 1;
  }
  return piVar4;
}


