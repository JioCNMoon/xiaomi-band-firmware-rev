// FUN_0c0de54a @ 0xc0de54a  (thumb)

void FUN_0c0de54a(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = *(int *)(param_1 + 0x1cc);
  piVar2 = (int *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x7fc);
  *(int **)(iVar6 + 0x28) = piVar2 + 0xff;
  iVar6 = 0;
  piVar4 = piVar2 + 0xfe;
  piVar3 = piVar2 + 0x100;
  do {
    piVar4 = piVar4 + 1;
    *piVar4 = iVar6;
    iVar1 = -iVar6;
    iVar6 = iVar6 + 1;
    piVar3 = piVar3 + -1;
    *piVar3 = iVar1;
  } while (iVar6 != 0x10);
  uVar5 = 0xffffffee;
  piVar4 = piVar2 + 0x10e;
  piVar3 = piVar2 + 0xf0;
  iVar6 = 0x10;
  do {
    piVar4 = piVar4 + 1;
    *piVar4 = iVar6;
    piVar3 = piVar3 + -1;
    *piVar3 = -iVar6;
    uVar7 = uVar5 & 1;
    uVar5 = uVar5 - 1;
    iVar6 = iVar6 + uVar7;
  } while (uVar5 != 0xffffffce);
  piVar4 = piVar2 + 0x12e;
  piVar3 = piVar2 + 0xd0;
  do {
    piVar4 = piVar4 + 1;
    *piVar4 = iVar6;
    piVar3 = piVar3 + -1;
    *piVar3 = -iVar6;
  } while (piVar3 != piVar2);
  return;
}


