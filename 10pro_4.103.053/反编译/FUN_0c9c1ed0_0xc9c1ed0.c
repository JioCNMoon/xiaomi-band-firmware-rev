// FUN_0c9c1ed0 @ 0xc9c1ed0  (thumb)

int FUN_0c9c1ed0(uint param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  
  uVar3 = param_2 + -1 + param_1 & -param_2;
  if (uVar3 < param_1) {
    uVar3 = param_1;
  }
  while ((iVar1 = FUN_0ca499d8(param_2,uVar3), iVar1 == 0 &&
         (pcVar2 = (code *)FUN_0c9ca710(), pcVar2 != (code *)0x0))) {
    (*pcVar2)();
  }
  return iVar1;
}


