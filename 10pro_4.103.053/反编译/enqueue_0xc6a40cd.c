// enqueue @ 0xc6a40cd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int enqueue(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (*_LAB_0c6a4114 == 0) {
    func_0x0ca4ef40(3,0,_LAB_0c6a4124,_LAB_0c6a4120,_DAT_0c6a411c,_LAB_0c6a4118);
    iVar1 = 0;
  }
  else {
    if (*(int *)(*_LAB_0c6a4114 + 0x48) == 3) {
      return (uint)(param_2 != 0) << 8;
    }
    iVar1 = 0x101;
    if (param_2 == 0) {
      iVar1 = 0x100;
    }
  }
  return iVar1;
}


