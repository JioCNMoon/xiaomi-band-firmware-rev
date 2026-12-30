// FUN_0c10effc @ 0xc10effc  (thumb)

void FUN_0c10effc(undefined4 param_1,undefined4 param_2,uint param_3)

{
  code *pcVar1;
  
  if ((((param_3 & 0xff00) == 0x800) && ((param_3 & 0xff) < 5)) &&
     (pcVar1 = *(code **)((param_3 & 0xff) * 4 + 0x200bc57c), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  return;
}


