// FUN_0c9c1e5c @ 0xc9c1e5c  (thumb)

int FUN_0c9c1e5c(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  while ((iVar1 = FUN_0ca57fd4(param_1), iVar1 == 0 &&
         (pcVar2 = (code *)FUN_0c9ca710(), pcVar2 != (code *)0x0))) {
    (*pcVar2)();
  }
  return iVar1;
}


