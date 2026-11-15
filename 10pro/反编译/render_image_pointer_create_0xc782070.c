// render_image_pointer_create @ 0xc782070  (FUN_0c3a2658)

int render_image_pointer_create(void)

{
  int iVar1;
  
  iVar1 = func_0x0c13903c(0xb4);
  if (iVar1 != 0) {
    func_0x0c781f94();
    *(undefined **)(iVar1 + 0x84) = &UNK_0c841fcd;
    *(undefined **)(iVar1 + 0x88) = &UNK_0c841fe5;
    *(undefined **)(iVar1 + 0x8c) = &UNK_0c841ffd;
    *(undefined **)(iVar1 + 0x90) = &UNK_0c842015;
    *(undefined **)(iVar1 + 0xa4) = &UNK_0c84202d;
    *(undefined **)(iVar1 + 0xac) = &UNK_0c842045;
  }
  return iVar1;
}


