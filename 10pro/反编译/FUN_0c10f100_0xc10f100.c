// FUN_0c10f100 @ 0xc10f100  (thumb)

int FUN_0c10f100(int param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_0c0f979c();
  if (param_1 < 0) {
    iVar1 = -param_1;
    piVar2 = (int *)FUN_0c1245bc();
    param_1 = -1;
    *piVar2 = iVar1;
  }
  return param_1;
}


