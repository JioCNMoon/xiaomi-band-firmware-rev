// FUN_0c873294 @ 0xc873294  (thumb)

void FUN_0c873294(float param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    return;
  }
  iVar1 = func_0x0c597818(param_2,0xc873295);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x1c) != 0)) &&
     (iVar1 = *(int *)(*(int *)(iVar1 + 0x1c) + 4), iVar1 != 0)) {
    (*(code *)0x1c074089)(iVar1,(uint)(0.0 < param_1) * (int)param_1);
    return;
  }
  return;
}


