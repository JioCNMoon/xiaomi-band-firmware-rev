// FUN_0c56a0ec @ 0xc56a0ec  (thumb)

void FUN_0c56a0ec(int param_1,int param_2)

{
  short sVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  short sVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  float fVar9;
  undefined4 uStack_194;
  undefined4 auStack_190 [2];
  undefined2 uStack_188;
  int iStack_180;
  uint uStack_17c;
  int iStack_178;
  uint uStack_174;
  undefined4 uStack_170;
  
  FUN_0ca4ef40(6,0,0x2cc31584,0x2cc3113c,*(undefined1 *)(param_1 + 300));
  fVar9 = *(float *)(param_2 + 0x28);
  iVar8 = **(int **)(param_1 + 0x2a0);
  sVar5 = *(short *)((int)*(int **)(param_1 + 0x2a0) + 0x19);
  sVar1 = *(short *)(param_2 + 0x1e);
  iVar6 = *(int *)(param_2 + 8);
  cVar2 = *(char *)(param_1 + 300);
  bVar3 = *(byte *)(param_2 + 0x13);
  uVar4 = *(undefined1 *)(param_2 + 0x2c);
  func_0x0c596e18(auStack_190,0,0x160);
  iStack_178 = (uint)(0.0 < fVar9) * (int)fVar9;
  uStack_188 = 0x27;
  cVar7 = cVar2;
  if (cVar2 != '\0') {
    cVar7 = '\x01';
  }
  auStack_190[0] = 0xa2f08;
  uStack_17c = (uint)CONCAT12(fVar9 != 0.0,sVar5 + sVar1);
  uStack_174 = (uint)CONCAT12(1,CONCAT11(cVar2,cVar7));
  uStack_194 = CONCAT13(uVar4,CONCAT12(1,(ushort)bVar3));
  uStack_170 = uStack_194;
  iStack_180 = iVar8 + iVar6;
  FUN_0c566824(param_1,auStack_190,0);
  return;
}


