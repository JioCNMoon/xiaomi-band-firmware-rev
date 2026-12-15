// FUN_0c5888d4 @ 0xc5888d4  (thumb)

undefined4 FUN_0c5888d4(int *param_1)

{
  undefined4 *puVar1;
  int extraout_r1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *(int *)(*param_1 + -0x58);
  uVar3 = (**(code **)(*(int *)((int)param_1 + iVar2) + 0x18))((int)param_1 + iVar2);
  iVar2 = (int)param_1 + iVar2 + *(int *)(*(int *)((int)param_1 + iVar2) + -0xc);
  FUN_0ca27eb8(*(undefined4 *)(iVar2 + 0x30),(int)((ulonglong)uVar3 >> 0x20),
               *(undefined2 *)(iVar2 + 0x9e),0,0);
  if (-1 < extraout_r1) {
    return (int)uVar3;
  }
  puVar1 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc351dc,0x2cc30ae0,*puVar1);
  return 0;
}


