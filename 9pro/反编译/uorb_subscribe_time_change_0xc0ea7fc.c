// uorb_subscribe_time_change @ 0xc0ea7fc  (thumb)

void uorb_subscribe_time_change(void)

{
  if (sRam200ba516 != 0) {
    if (iRam200a0948 == -1) {
      func_0x0c06b0e8(3,0x2c642476,0x2c7439c5,0x2c6466d4,0xffffffff);
    }
    else {
      uRam200bada3 = (undefined1)iRam200a0948;
      func_0x0c0f0a88(0x200ba510,0x2c646fe4,0x200bada2,2);
    }
  }
  return;
}


