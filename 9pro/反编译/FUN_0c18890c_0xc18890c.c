// FUN_0c18890c @ 0xc18890c  (thumb)

void FUN_0c18890c(int param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  short sVar6;
  char cVar7;
  int iVar8;
  float fVar9;
  uint uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 auStack_180 [2];
  undefined2 uStack_178;
  int iStack_170;
  uint uStack_16c;
  int iStack_168;
  uint uStack_164;
  undefined4 uStack_160;
  
  FUN_0c06b0e8(6,0x2c6711a5,0x2c6710f8,*(undefined1 *)(param_1 + 0x189));
  fVar9 = *(float *)(param_2 + 0x18);
  uVar1 = *(ushort *)(param_2 + 4);
  iVar8 = **(int **)(param_1 + 0x2fc);
  sVar6 = *(short *)((int)*(int **)(param_1 + 0x2fc) + 0x19);
  sVar2 = *(short *)(param_2 + 0x14);
  cVar3 = *(char *)(param_1 + 0x189);
  bVar4 = *(byte *)(param_2 + 10);
  uVar5 = *(undefined1 *)(param_2 + 0x20);
  func_0x0c4349c0(auStack_180,0,0x150);
  auStack_180[0] = 0xa2f08;
  uStack_178 = 0x27;
  cVar7 = cVar3;
  if (cVar3 != '\0') {
    cVar7 = '\x01';
  }
  iStack_168 = (uint)(0.0 < fVar9) * (int)fVar9;
  uStack_190 = (uint)CONCAT12(fVar9 != 0.0,sVar6 + sVar2);
  uStack_184 = CONCAT13(uVar5,0x10000);
  uStack_188 = (uint)CONCAT12(1,CONCAT11(cVar3,cVar7));
  uStack_16c = uStack_190;
  uStack_164 = uStack_188;
  uStack_184 = CONCAT22(uStack_184._2_2_,(ushort)bVar4);
  uStack_160 = uStack_184;
  iStack_170 = iVar8 + (uint)uVar1;
  FUN_0c188090(param_1,auStack_180,0);
  return;
}


