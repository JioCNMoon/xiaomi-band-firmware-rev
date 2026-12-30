// FUN_0c31f0ac @ 0xc31f0ac  (thumb)

void FUN_0c31f0ac(int param_1,undefined4 param_2)

{
  code *pcVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    pcVar1 = pcRam200d52bc;
    if ((*(byte *)(param_1 + 4) & 1) != 0) {
      pcVar1 = pcRam200d5294;
    }
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(*(int *)(param_1 + 0xc),2 < *(byte *)(param_1 + 4),param_2);
    }
  }
  return;
}


