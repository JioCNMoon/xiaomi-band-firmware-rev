// miwear_sar_receive @ 0xc746315  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int miwear_sar_receive(void)

{
  if (*_LAB_0c746334 == 0) {
    return 1;
  }
  return *(byte *)(*_LAB_0c746334 + 0x14) + 2;
}


