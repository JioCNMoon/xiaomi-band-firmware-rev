// FUN_0c56dc68 @ 0xc56dc68  (thumb)

void FUN_0c56dc68(int param_1,uint *param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  byte bStack_61;
  uint auStack_60 [2];
  int aiStack_58 [5];
  undefined1 auStack_44 [4];
  int iStack_40;
  int iStack_3c;
  
  uVar1 = *param_2;
  *(uint *)(param_1 + 0x6c) = uVar1;
  *(ulonglong *)(param_1 + 0x48) = (ulonglong)uVar1 * 1000000;
  *(uint *)(param_1 + 0x70) = uVar1;
  *(uint *)(param_1 + 0x50) = *param_4 + param_2[2];
  *(float *)(param_1 + 0x54) = (float)(param_4[3] + (uint)*(ushort *)((int)param_2 + 0x16));
  *(float *)(param_1 + 0x58) = (float)(param_4[1] + (uint)*(ushort *)((int)param_2 + 0xe));
  *(short *)(param_1 + 0x5c) = (short)param_4[4];
  auStack_60[1] = 0;
  *(ushort *)(param_1 + 0x60) = (ushort)*(byte *)((int)param_2 + 0x27) + (short)param_4[2];
  auStack_60[0] = *param_2;
  func_0x0c596e18(auStack_44,0,0x2c);
  FUN_0c561948(auStack_60,auStack_44);
  bStack_61 = *(byte *)(*(int *)(param_1 + 0x44) + 0x12);
  aiStack_58[0] =
       CONCAT31(aiStack_58[0]._1_3_,*(undefined1 *)(*(int *)(param_1 + 0x44) + iStack_3c + 0x134));
  FUN_0c917690((char)param_2[0xb],aiStack_58,&bStack_61);
  *(ushort *)(param_1 + 0x5e) = (ushort)bStack_61;
  *(short *)(*(int *)(param_1 + 0x44) + 0x1dc) = (short)param_2[2];
  *(undefined2 *)(*(int *)(param_1 + 0x44) + 0x1de) = *(undefined2 *)((int)param_2 + 0xe);
  iVar3 = *(int *)(param_1 + 0x44);
  *(undefined1 *)(iVar3 + 0x1e0) = 0;
  *(undefined1 *)(iVar3 + 0x1e1) = 0;
  *(ushort *)(*(int *)(param_1 + 0x44) + 0x1e2) = (ushort)(byte)param_2[0xb];
  *(ushort *)(*(int *)(param_1 + 0x44) + 0x1e4) = (ushort)*(byte *)((int)param_2 + 0x27);
  *(undefined2 *)(*(int *)(param_1 + 0x44) + 0x1e6) = *(undefined2 *)((int)param_2 + 0x16);
  if (*(char *)(param_1 + 0x68) != '\x01') {
    if (*(char *)(param_1 + 0x68) == '\x02') {
      cVar2 = (char)iStack_3c * '\x02';
      if (0x1d < iStack_40) {
        cVar2 = cVar2 + '\x01';
      }
      *(char *)(*(int *)(param_1 + 0x44) + 0x13) = cVar2 + '\x01';
      aiStack_58[0] = 0;
      aiStack_58[1] = 0;
      aiStack_58[2] = 0;
      aiStack_58[3] = 0;
      FUN_0ca61a5c(1,aiStack_58);
      if (300 < aiStack_58[0] - *param_2) {
        FUN_0ca4ef40(6,0,0x2cc31d80,0x2cc31c4c,*param_2);
      }
      FUN_0c556500(param_1 + 0x20);
    }
    FUN_0c287554(*(undefined4 *)(param_1 + 0x14),param_1 + 0x48,uRam2ce06878);
    iVar3 = FUN_0c56cffc(param_1 + 0x78,param_1 + 0x48);
    if (iVar3 != 0) {
      FUN_0c56db40(param_1);
      FUN_0c56d140(param_1 + 0x78);
      return;
    }
  }
  return;
}


