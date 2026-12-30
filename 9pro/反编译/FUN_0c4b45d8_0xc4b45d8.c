// FUN_0c4b45d8 @ 0xc4b45d8  (thumb)

void FUN_0c4b45d8(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  float fVar3;
  
  fVar3 = 0.0;
  if ((param_1 != 0) && (1 < param_2)) {
    uVar1 = 0;
    while( true ) {
      if ((int)(param_2 - 1) <= (int)(uint)uVar1) break;
      iVar2 = uVar1 + 1;
      iVar2 = (uint)*(ushort *)(param_1 + iVar2 * 2) - (uint)*(ushort *)(param_1 + iVar2 * 2 + -2);
      fVar3 = fVar3 + (float)(longlong)(iVar2 * iVar2);
      uVar1 = uVar1 + 1;
    }
    FUN_0c487eb0(fVar3 / (float)(longlong)(int)(param_2 - 1));
    return;
  }
  return;
}


