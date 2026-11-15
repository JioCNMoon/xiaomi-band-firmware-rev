// free_sparring @ 0xc34eac4  (FUN_0c3a2658)

void free_sparring(uint param_1)

{
  undefined1 uStack_9;
  
  if (pcRam20107120 == (code *)0x0) {
    if (param_1 != 0) {
      do {
        uStack_9 = 0;
        do {
          uStack_9 = uStack_9 + 1;
        } while (uStack_9 < 9);
        param_1 = param_1 - 1 & 0xffff;
      } while (param_1 != 0);
      return;
    }
  }
  else {
    (*pcRam20107120)();
  }
  return;
}


