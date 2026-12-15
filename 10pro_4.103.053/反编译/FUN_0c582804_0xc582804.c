// FUN_0c582804 @ 0xc582804  (thumb)

void FUN_0c582804(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  FUN_0c58ebc0();
  *(undefined1 *)(param_1 + 0x80c) = *(undefined1 *)(param_2 + 0x29);
  uVar1 = *(undefined2 *)(param_2 + 0x14);
  *(undefined2 *)(param_1 + 0x80e) = 0;
  *(char *)(param_1 + 0x80d) = (char)uVar1;
  iVar2 = FUN_0c556cc4(param_1 + 4,param_1 + 0x80c);
  if (iVar2 != 4) {
    uVar4 = *(undefined4 *)(param_1 + 0x6e0);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35198,0x2cc30ae0,uVar4,*puVar3);
  }
  *(int *)(param_1 + 0x7f0) = *(int *)(param_1 + 0x7f0) + 1;
  return;
}


