// FUN_0c38c788 @ 0xc38c788  (thumb)

void FUN_0c38c788(int param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  float fVar9;
  
  if (param_2 == (short *)0x0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x20);
  if (*(short *)(iVar3 + 0x10) != *param_2) {
    *(short *)(iVar3 + 0x10) = *param_2;
    iVar3 = *(int *)(param_1 + 0x20);
  }
  *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(param_2 + 0xe);
  *(char *)(*(int *)(param_1 + 0x20) + 0x13) = (char)param_2[10];
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x18) = *(undefined4 *)(param_2 + 0xc);
  iVar4 = *(int *)(param_1 + 0x20);
  sVar1 = param_2[0xb];
  *(short *)(iVar4 + 0x14) = sVar1;
  fVar9 = *(float *)(param_2 + 0x10);
  iVar3 = *(int *)(param_1 + 0x20);
  if (fVar9 != 0.0 && fVar9 < 0.0 == NAN(fVar9)) {
    *(float *)(iVar3 + 0x20) = fVar9;
    iVar3 = *(int *)(param_1 + 0x20);
  }
  FUN_0c38aab4(iVar3,param_2,sVar1,iVar4,param_4);
  piVar7 = *(int **)(param_1 + 0x38);
  do {
    while( true ) {
      if (piVar7 == (int *)(param_1 + 0x3c)) {
        return;
      }
      pcVar5 = *(code **)(*(int *)piVar7[5] + 0x58);
      if (pcVar5 == (code *)0xc388ca9) {
        uVar2 = (uint)*(byte *)((int *)piVar7[5] + 4);
      }
      else {
        uVar2 = (*pcVar5)();
      }
      if (uVar2 == 0) {
        (**(code **)(*(int *)piVar7[5] + 0x54))((int *)piVar7[5],param_2);
      }
      piVar6 = (int *)piVar7[1];
      if ((int *)piVar7[1] == (int *)0x0) break;
      do {
        piVar7 = piVar6;
        piVar6 = (int *)*piVar7;
      } while (piVar6 != (int *)0x0);
    }
    do {
      piVar6 = (int *)piVar7[2];
      bVar8 = piVar7 == (int *)*piVar6;
      piVar7 = piVar6;
      if (bVar8) break;
      piVar7 = (int *)piVar6[2];
    } while (piVar6 != (int *)*piVar7);
  } while( true );
}


