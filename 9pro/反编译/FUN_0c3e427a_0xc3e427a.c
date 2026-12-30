// FUN_0c3e427a @ 0xc3e427a  (thumb)

void FUN_0c3e427a(int *param_1)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*param_1 + 4);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*(undefined4 *)(*param_1 + 8));
  }
  return;
}


