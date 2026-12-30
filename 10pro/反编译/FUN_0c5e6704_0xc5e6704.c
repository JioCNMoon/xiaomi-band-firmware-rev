// FUN_0c5e6704 @ 0xc5e6704  (thumb)

void FUN_0c5e6704(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  
  FUN_0c9d9860(0x53000a);
  iVar1 = func_0x0c4c8310(param_1);
  pcVar2 = *(code **)(iVar1 * 0x24 + 0x200de2cc);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
  }
  return;
}


