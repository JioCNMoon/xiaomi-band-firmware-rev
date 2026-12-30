// FUN_0c0467e0 @ 0xc0467e0  (thumb)

void FUN_0c0467e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int iStack_20;
  int iStack_1c;
  
  piVar3 = (int *)*param_1;
  iVar6 = *piVar3;
  uVar5 = piVar3[2];
  uVar4 = (undefined1)piVar3[1];
  iStack_20 = 0;
  iVar1 = FUN_0c0464a4(iVar6,(uint)*(ushort *)(iVar6 + 0x30) | uVar5 & 0xff0000,uVar4,&iStack_20);
  if (iVar1 == 1) {
    iStack_1c = iStack_20;
  }
  else {
    iStack_1c = FUN_0c048ca8(uVar4);
    iVar6 = *piVar3;
    uVar4 = (undefined1)piVar3[1];
  }
  *(undefined1 *)(piVar3 + 1) = 0;
  piVar3[3] = iStack_1c;
  iStack_20 = iStack_1c;
  FUN_0c0461c0(iVar6,uVar5 & 0xff0000,uVar4,piVar3);
  *(undefined1 *)(piVar3 + 1) = uVar4;
  puVar2 = (undefined4 *)FUN_0c0460b8(*piVar3,piVar3[2]);
  FUN_0c048b24(*puVar2,(char)piVar3[1],piVar3[3]);
  return;
}


