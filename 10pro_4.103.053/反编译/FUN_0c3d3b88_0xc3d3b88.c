// FUN_0c3d3b88 @ 0xc3d3b88  (thumb)

void FUN_0c3d3b88(int *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  FUN_0c3d3b64(1,0x2cc11cb8,0x2cc17520,0x2a,0x2cc17538,0x2cc17520);
  iVar2 = *param_1;
  FUN_0c280a18(param_1);
  iVar1 = *(int *)(iVar2 + 0x60) + 1;
  bVar3 = iVar1 != 0;
  if (bVar3) {
    iVar1 = -1;
  }
  if (bVar3) {
    *(int *)(iVar2 + 0x60) = iVar1;
  }
  return;
}


