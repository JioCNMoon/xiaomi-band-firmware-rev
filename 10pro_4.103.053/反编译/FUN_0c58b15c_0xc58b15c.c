// FUN_0c58b15c @ 0xc58b15c  (thumb)

void FUN_0c58b15c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0c58ebc0();
  *(undefined1 *)(param_1 + 0x7fd) = *(undefined1 *)(param_2 + 0x29);
  *(char *)(param_1 + 0x7fe) = (char)*(undefined2 *)(param_2 + 0x14);
  *(int *)(param_1 + 0x86c) =
       *(int *)(param_1 + 0x86c) + (*(int *)(param_2 + 0x30) - *(int *)(param_3 + 0x30));
  *(undefined1 *)(param_1 + 0x7ff) = *(undefined1 *)(param_2 + 0x34);
  iVar1 = FUN_0c556cc4(param_1 + 4,param_1 + 0x7fd,3);
  if (iVar1 != 3) {
    uVar3 = *(undefined4 *)(param_1 + 0x6e0);
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35198,0x2cc30ae0,uVar3,*puVar2);
  }
  *(int *)(param_1 + 0x7f0) = *(int *)(param_1 + 0x7f0) + 1;
  return;
}


