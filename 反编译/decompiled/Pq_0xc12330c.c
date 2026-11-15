/* Pq @ 0xc12330c */

int Pq(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  char in_ZR;
  bool bVar2;
  
  if (in_ZR != '\0') {
    do {
      bVar2 = unaff_r6 == unaff_r4;
      unaff_r6 = *(int *)(unaff_r6 + 0x1c);
      if (bVar2) {
        func_0x0c114424(0xffffffea);
        func_0x0c114408();
        func_0x0c114450();
        return -1;
      }
    } while (unaff_r6 != 0);
  }
  iVar1 = func_0x0c11b56c();
  func_0x0c114408();
  func_0x0c114450();
  return -(uint)(iVar1 == 0);
}

