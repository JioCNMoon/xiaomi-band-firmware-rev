// __request_destroy @ 0xc22e744  (thumb)

void __request_destroy(void)

{
  if (iRam200cbab8 != 0) {
    func_0x0c1d8698();
    iRam200cbab8 = 0;
  }
  uRam200cbab5 = 0;
  return;
}


