// FUN_0c9c1d74 @ 0xc9c1d74  (thumb)

int FUN_0c9c1d74(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  
  if (param_3 < 9) {
    if (param_2 == 0) {
      param_2 = 1;
    }
    while ((iVar1 = FUN_0ca57fd4(param_2), iVar1 == 0 &&
           (pcVar2 = (code *)FUN_0c9ca710(), pcVar2 != (code *)0x0))) {
      (*pcVar2)();
    }
    return iVar1;
  }
  if (param_3 < 4) {
    param_3 = 4;
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  uVar3 = (param_3 - 1) + param_2 & -param_3;
  if (uVar3 < param_2) {
    uVar3 = param_2;
  }
  while ((iVar1 = FUN_0ca499d8(param_3,uVar3), iVar1 == 0 &&
         (pcVar2 = (code *)FUN_0c9ca710(), pcVar2 != (code *)0x0))) {
    (*pcVar2)();
  }
  return iVar1;
}


