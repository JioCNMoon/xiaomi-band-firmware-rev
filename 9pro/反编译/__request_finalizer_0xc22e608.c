// __request_finalizer @ 0xc22e608  (thumb)

void __request_finalizer(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (puVar2 = *(undefined4 **)(*(int *)(param_1 + 0xc) + 4), puVar2 != (undefined4 *)0x0)) {
    iVar1 = puVar2[0x15];
    if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) {
      *(undefined1 *)(iVar1 + 0xc) = 1;
    }
    func_0x0c46d8b0(*puVar2,puVar2[1],puVar2[2]);
  }
  func_0x0c3e39a8(0x140000);
  return;
}


