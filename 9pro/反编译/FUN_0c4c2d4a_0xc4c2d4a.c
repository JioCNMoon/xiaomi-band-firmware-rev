// FUN_0c4c2d4a @ 0xc4c2d4a  (thumb)

void FUN_0c4c2d4a(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  bool in_ZR;
  bool in_CY;
  float fVar4;
  float fVar5;
  
  if (!in_CY || in_ZR) {
    *(undefined4 *)(param_4 + 8) = param_3;
  }
  if (*(uint *)(param_2 + 4) < 2) {
    *(uint *)(param_4 + 0xc) = *(uint *)(param_2 + 4);
  }
  if (*(int *)(param_2 + 8) - 1U < 9) {
    *(float *)(param_4 + 0xac) = ((float)(longlong)*(int *)(param_2 + 8) - 5.0) * 0.5 + 0.637;
  }
  iVar3 = *(int *)(param_2 + 0xc);
  if (iVar3 - 1U < 9) {
    *(float *)(param_4 + 0xb8) = ((float)(longlong)iVar3 - 5.0) * 0.1 + 5.621;
    *(float *)(param_4 + 0xc0) = ((float)(longlong)iVar3 - 5.0) * 0.2 + 8.48;
    if (3 < iVar3) {
      *(int *)(param_4 + 0x44) = iVar3;
    }
  }
  if (*(int *)(param_2 + 0x10) - 1U < 9) {
    *(float *)(param_4 + 0xc4) = 5.0 - ((float)(longlong)*(int *)(param_2 + 0x10) - 5.0);
  }
  if (*(int *)(param_2 + 0x14) - 1U < 9) {
    *(float *)(param_4 + 0xbc) =
         ((float)(longlong)*(int *)(param_4 + 0xc) + 2.9) -
         ((float)(longlong)*(int *)(param_2 + 0x14) - 5.0) * 0.5;
  }
  if (*(int *)(param_2 + 0x18) - 500U < 0x9c5) {
    *(float *)(param_4 + 0xa0) = (float)(longlong)*(int *)(param_2 + 0x18) * 0.001 - 0.2;
  }
  fVar5 = *(float *)(param_4 + 0xbc);
  fVar4 = *(float *)(param_4 + 0xc0) + 0.5;
  bVar1 = fVar5 < fVar4;
  bVar2 = NAN(fVar5);
  if (*(int *)(param_2 + 0x1c) - 1U < 1000) {
    *(int *)(param_4 + 0x40) = *(int *)(param_2 + 0x1c);
  }
  if (bVar1 == (bVar2 || NAN(fVar4))) {
    fVar5 = fVar5 + 0.5;
  }
  if (bVar1 == (bVar2 || NAN(fVar4))) {
    *(float *)(param_4 + 0xc0) = fVar5;
  }
  return;
}


