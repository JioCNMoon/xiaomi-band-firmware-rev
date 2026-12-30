// FUN_0c375210 @ 0xc375210  (thumb)

void FUN_0c375210(int param_1,int param_2)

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
  undefined4 uStack_184;
  undefined4 auStack_180 [2];
  undefined2 uStack_178;
  int iStack_170;
  uint uStack_16c;
  int iStack_168;
  uint uStack_164;
  undefined4 uStack_160;
  
  FUN_0c130d20(6,0x2cb72b14,0x2cb725ac,*(undefined1 *)(param_1 + 0x1f8));
  fVar9 = *(float *)(param_2 + 0x24);
  iVar8 = **(int **)(param_1 + 0x36c);
  sVar5 = *(short *)((int)*(int **)(param_1 + 0x36c) + 0x19);
  sVar1 = *(short *)(param_2 + 0x1c);
  iVar6 = *(int *)(param_2 + 8);
  cVar2 = *(char *)(param_1 + 0x1f8);
  bVar3 = *(byte *)(param_2 + 0x12);
  uVar4 = *(undefined1 *)(param_2 + 0x28);
  func_0x0c4c8980(auStack_180,0,0x150);
  iStack_168 = (uint)(0.0 < fVar9) * (int)fVar9;
  uStack_178 = 0x27;
  cVar7 = cVar2;
  if (cVar2 != '\0') {
    cVar7 = '\x01';
  }
  auStack_180[0] = 0xa2f08;
  uStack_16c = (uint)CONCAT12(fVar9 != 0.0,sVar5 + sVar1);
  uStack_164 = (uint)CONCAT12(1,CONCAT11(cVar2,cVar7));
  uStack_184 = CONCAT13(uVar4,CONCAT12(1,(ushort)bVar3));
  uStack_160 = uStack_184;
  iStack_170 = iVar8 + iVar6;
  FUN_0c3707fc(param_1,auStack_180,0);
  return;
}


