// FUN_0c081618 @ 0xc081618  (thumb)

void FUN_0c081618(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  fVar4 = *(float *)(param_2 + 0x24);
  fVar5 = *(float *)(param_2 + 0x1c);
  bVar1 = fVar5 != fVar4;
  fVar3 = (float)(int)fVar4;
  iStack_14 = *(int *)(param_2 + 0x30);
  if (fVar4 <= fVar5) {
    if (bVar1) {
      fVar5 = (float)(int)fVar5;
    }
    iStack_20 = (int)fVar3 - iStack_14;
    if (bVar1) {
      fVar3 = fVar5;
    }
  }
  else {
    iStack_20 = (int)fVar5 - iStack_14;
  }
  fVar5 = *(float *)(param_2 + 0x28);
  fVar6 = *(float *)(param_2 + 0x20);
  bVar1 = fVar6 != fVar5;
  fVar4 = (float)(int)fVar5;
  iStack_18 = (int)fVar3 + iStack_14;
  if (fVar5 <= fVar6) {
    if (bVar1) {
      fVar6 = (float)(int)fVar6;
    }
    iStack_1c = (int)fVar4 - iStack_14;
    if (bVar1) {
      fVar4 = fVar6;
    }
  }
  else {
    iStack_1c = (int)fVar6 - iStack_14;
  }
  iStack_14 = (int)fVar4 + iStack_14;
  iVar2 = FUN_0c07ddc0(param_1,&iStack_20,7);
  FUN_0c0ada18(*(undefined4 *)(iVar2 + 0x70),param_2,0x40);
  FUN_0c07e060(param_1,iVar2);
  return;
}


