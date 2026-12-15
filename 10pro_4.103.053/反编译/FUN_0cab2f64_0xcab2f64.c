// FUN_0cab2f64 @ 0xcab2f64  (thumb)

void FUN_0cab2f64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)0x2013b00c;
  do {
    puVar3 = puVar2 + 1;
    pcVar1 = (code *)*puVar2;
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1,param_2,param_3,pcVar1,param_4);
    }
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)0x2013b01c);
  return;
}


