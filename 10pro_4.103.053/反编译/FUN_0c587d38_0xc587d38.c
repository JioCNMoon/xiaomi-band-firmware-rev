// FUN_0c587d38 @ 0xc587d38  (thumb)

void FUN_0c587d38(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_1c;
  
  uStack_1c = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xd8);
  iVar1 = FUN_0ca28c08(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x4c),&uStack_1c,4
                       ,uStack_1c,3,0);
  if (iVar1 != 4) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35670,0x2cc30ae0,iVar1,*puVar2);
  }
  return;
}


