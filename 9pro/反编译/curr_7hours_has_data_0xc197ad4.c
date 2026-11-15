// curr_7hours_has_data @ 0xc197ad4  (thumb)

bool curr_7hours_has_data(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  bVar2 = *(uint *)(iVar1 + 0x38) <= *(uint *)(*(int *)(iVar1 + 0x54) + 0x5c);
  if (bVar2) {
    *(undefined1 *)(iVar1 + 0x5c) = 0x11;
  }
  return bVar2;
}


