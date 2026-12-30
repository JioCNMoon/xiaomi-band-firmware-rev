// FUN_0c333dfc @ 0xc333dfc  (thumb)

void FUN_0c333dfc(void)

{
  int unaff_r4;
  
  do {
    FUN_0c333d54();
    *(undefined1 *)(unaff_r4 + 0xf) = 2;
    do {
      unaff_r4 = *(int *)(unaff_r4 + -8);
      if (unaff_r4 == 0) {
        return;
      }
    } while (*(char *)(unaff_r4 + 0xf) != '\0');
    FUN_0c331c10();
  } while( true );
}


