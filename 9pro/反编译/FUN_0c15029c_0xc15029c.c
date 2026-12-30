// FUN_0c15029c @ 0xc15029c  (thumb)

void FUN_0c15029c(int param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c14eba8();
  if ((-1 < param_2) &&
     (((iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x38) + param_2 * 4),
       *(int *)(iVar1 + 8) == -0x40000000 || ((*(byte *)(iVar1 + 0xb) & 0xc0) == 0x80)) &&
      (*(int *)(iVar1 + 4) != -0x80000000)))) {
    FUN_0c150206(param_1,0x2c5e8fe6,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x2c79d351);
  }
  return;
}


