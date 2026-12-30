// on_details_destroy @ 0xc0e7c10  (thumb)

void on_details_destroy(void)

{
  int iVar1;
  
  for (iVar1 = iRam200a0920; iVar1 != 0x200a091c; iVar1 = *(int *)(iVar1 + 4)) {
    func_0x0c0f22d0(iVar1 + 8);
  }
  return;
}


