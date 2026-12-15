// FUN_0cb0a604 @ 0xcb0a604  (thumb)

void FUN_0cb0a604(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0cb08810((float)(longlong)*(int *)(param_1 + 0x10),0x200ef588);
  FUN_0c561488(0x20147714,0x20147718,0x3fc);
  iVar2 = *(int *)(param_1 + 0x10);
  uRam20147b10 = uVar1;
  FUN_0c561488(0x20146714,0x20146718,0x3fc);
  fRam20146b10 = (float)(longlong)iVar2;
  uVar1 = FUN_0cb08810((float)(longlong)*(int *)(param_1 + 0x14),0x200ef560);
  iVar2 = iRam200ef5c4;
  FUN_0c561488(iRam200ef5c4,iRam200ef5c4 + 4,0x3fc);
  *(undefined4 *)(iVar2 + 0x3fc) = uVar1;
  iVar2 = iRam200ef5b8;
  iVar3 = *(int *)(param_1 + 0x14);
  FUN_0c561488(iRam200ef5b8,iRam200ef5b8 + 4,0x3fc);
  *(float *)(iVar2 + 0x3fc) = (float)(longlong)iVar3;
  uVar1 = FUN_0cb08810((float)(longlong)*(int *)(param_1 + 0x18),0x200ef538);
  iVar2 = iRam200ef5c0;
  FUN_0c561488(iRam200ef5c0,iRam200ef5c0 + 4,0x3fc);
  *(undefined4 *)(iVar2 + 0x3fc) = uVar1;
  iVar2 = iRam200ef5b4;
  iVar3 = *(int *)(param_1 + 0x18);
  FUN_0c561488(iRam200ef5b4,iRam200ef5b4 + 4,0x3fc);
  *(float *)(iVar2 + 0x3fc) = (float)(longlong)iVar3;
  uVar1 = FUN_0cb08810((float)(longlong)*(int *)(param_1 + 0x1c),0x200ef510);
  iVar2 = iRam200ef5bc;
  FUN_0c561488(iRam200ef5bc,iRam200ef5bc + 4,0x3fc);
  *(undefined4 *)(iVar2 + 0x3fc) = uVar1;
  iVar2 = iRam200ef5b0;
  iVar3 = *(int *)(param_1 + 0x1c);
  FUN_0c561488(iRam200ef5b0,iRam200ef5b0 + 4,0x3fc);
  *(float *)(iVar2 + 0x3fc) = (float)(longlong)iVar3;
  return;
}


