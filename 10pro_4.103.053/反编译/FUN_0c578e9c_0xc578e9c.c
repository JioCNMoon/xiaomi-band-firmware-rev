// FUN_0c578e9c @ 0xc578e9c  (thumb)

void FUN_0c578e9c(int *param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iStack_60;
  int iStack_5c;
  undefined1 auStack_54 [12];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  
  func_0x0c596e18(param_1,0,param_2 * 0x160);
  cVar1 = FUN_0c56197c();
  if (param_2 != 0) {
    piVar5 = param_1 + param_2 * 0x58;
    uVar6 = cVar1 * 900;
    do {
      func_0x0c596e18(auStack_54,0,0x2c);
      iStack_60 = param_3[2] + uVar6;
      iStack_5c = ((int)uVar6 >> 0x1f) + (uint)CARRY4(param_3[2],uVar6);
      FUN_0ca53124(&iStack_60,auStack_54);
      iVar4 = (iStack_40 + 0x76c) * 10000 + iStack_44 * 100 + 100 + iStack_48;
      *param_1 = iVar4;
      iVar3 = *param_3;
      param_1[1] = iVar3;
      iVar2 = param_3[1];
      param_1[2] = iVar2;
      iVar7 = param_3[2];
      *(undefined1 *)(param_1 + 5) = 0x80;
      param_1[3] = iVar7;
      *(char *)((int)param_1 + 0x13) = cVar1;
      param_1 = param_1 + 0x58;
      FUN_0ca4ef40(6,0,0x2cc338ec,0x2cc331a8,iVar3,iVar2,iVar7,iVar4,(int)cVar1);
      param_3 = param_3 + 3;
    } while (piVar5 != param_1);
  }
  return;
}


