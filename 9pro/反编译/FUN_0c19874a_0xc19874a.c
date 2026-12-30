// FUN_0c19874a @ 0xc19874a  (thumb)

int FUN_0c19874a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c0e2724(0xa00000,0,param_3,param_4,param_4);
  if (((iVar1 == 0) && (*(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x54) + 0x24) % 0x3c == 0)) &&
     (iVar1 = FUN_0c0e2724(0x500000), iVar1 != 0)) {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x5c) = 0x18;
    return iVar1;
  }
  return 0;
}


