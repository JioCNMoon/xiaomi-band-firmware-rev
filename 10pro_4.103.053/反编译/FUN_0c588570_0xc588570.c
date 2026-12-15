// FUN_0c588570 @ 0xc588570  (thumb)

void FUN_0c588570(int *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_1c;
  
  iVar3 = *(int *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0x48)) + -0xc) +
          *(int *)(*param_1 + -0x48);
  uVar5 = (uint)*(ushort *)((int)param_1 + iVar3 + 0xb0);
  iVar4 = (int)param_1 + iVar3 + 0x48;
  uVar1 = FUN_0c556cc4(iVar4,(int)param_1 + iVar3 + 0xb2,uVar5);
  if (uVar1 != uVar5) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc355d8,0x2cc30ae0,uVar1,*puVar2);
  }
  uStack_1c = 0;
  iVar3 = FUN_0c556cc4(iVar4,&uStack_1c);
  if (iVar3 != 4) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35604,0x2cc30ae0,iVar3,*puVar2);
  }
  return;
}


