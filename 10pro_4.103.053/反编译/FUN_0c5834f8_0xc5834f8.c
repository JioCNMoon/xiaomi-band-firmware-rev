// FUN_0c5834f8 @ 0xc5834f8  (thumb)

void FUN_0c5834f8(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[2] = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6f4);
  iVar2 = *(int *)(*param_1 + -0xc);
  iVar2 = FUN_0ca28c08(*(undefined4 *)((int)param_1 + iVar2 + 8),param_1 + 1,8,
                       (int)param_1 + iVar2 + 0x6f0,*(undefined8 *)((int)param_1 + iVar2 + 0x6e8));
  if (iVar2 != 8) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(6,0,0x2cc351b0,0x2cc30ae0,*puVar1);
  }
  return;
}


