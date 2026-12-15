// FUN_0c0c7950 @ 0xc0c7950  (thumb)

void FUN_0c0c7950(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_1c [8];
  
  if ((param_3 != 0 || param_4 != 0) && (*(char *)(*(int *)(param_1 + 0x14) + 0x4f0) != '\0')) {
    iVar1 = param_4 * 60000 + (int)((ulonglong)param_3 * 60000 >> 0x20);
    auStack_1c[0] = (undefined1)param_5;
    FUN_0c0d2c9c(*(int *)(param_1 + 0x14),0x14,1,iVar1,(int)((ulonglong)param_3 * 60000),iVar1,1,
                 auStack_1c);
    func_0x0c0eeacc(4,0x200a4ac2,0x200a4be7,(int)cRam2ce47c6c,0x200a4ac2,param_3 * 0x3c,param_5);
  }
  return;
}


