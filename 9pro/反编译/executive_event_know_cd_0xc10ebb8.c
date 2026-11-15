// executive_event_know_cd @ 0xc10ebb8  (thumb)

void executive_event_know_cd(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c10e820(0x110);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x513;
    *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(param_3 + 3);
    func_0x0c1166b8();
  }
  return;
}


