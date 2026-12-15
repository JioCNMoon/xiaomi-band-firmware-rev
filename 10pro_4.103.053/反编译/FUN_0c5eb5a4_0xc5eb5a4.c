// FUN_0c5eb5a4 @ 0xc5eb5a4  (thumb)

void FUN_0c5eb5a4(int param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iStack_14;
  
  if (param_2 != 0) {
    if ((((param_3 != (char *)0x0) &&
         (iStack_14 = func_0x0c597140(param_2,0x2cc30c6c), iStack_14 == 0)) && (*param_3 == 'y')) &&
       (*(int *)(param_1 + 0x160) < 0)) {
      iVar1 = FUN_0c287824(0x2cdbc29c,0,&iStack_14,1,0);
      *(int *)(param_1 + 0x160) = iVar1;
      if (iVar1 < 0) {
        puVar2 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc3fa84,0x2cc3f990,0x2cc3faa4,*puVar2);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc3fab0,0x2cc3f990,0x2cc3faa4);
      }
    }
    return;
  }
  return;
}


