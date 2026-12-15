// FUN_0c58f4d0 @ 0xc58f4d0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c58f4d0(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c556ae4(param_1 + 0xb,param_2,0x406,0x1b6);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0ca4e8c0(*puVar3);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35a5c,0x2cc30ae0,0x2ccde7bc,uVar4,*puVar3);
    return iVar1;
  }
  if (*(code **)(*param_1 + 0x3c) != (code *)0xc58e991) {
    (**(code **)(*param_1 + 0x3c))(param_1);
    return iVar1;
  }
  if (0x10 < *(ushort *)((int)param_1 + 0x9e)) {
    FUN_0ca3dfe4(0x2cc35984,0xdf,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar2 = FUN_0c556cc4(param_1 + 0xb,param_1 + 0x28);
  if (uVar2 == *(ushort *)((int)param_1 + 0x9e)) {
    return iVar1;
  }
  FUN_0ca4ef40(3,0,0x2cc359e4,0x2cc30ae0,0x2ccde7bc);
  return iVar1;
}


