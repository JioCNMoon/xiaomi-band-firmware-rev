// lv_img_decoder_built_in_line_true_color @ 0xc0ac49c  (thumb)

void lv_img_decoder_built_in_line_true_color(int param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(param_1 + 0x10);
  do {
    pcVar2 = pcVar2 + -1;
    cVar1 = *pcVar2;
    *pcVar2 = cVar1 + '\x01';
    if ((char)(cVar1 + '\x01') != '\0') {
      return;
    }
  } while (pcVar2 != (char *)(param_1 + 0xc));
  return;
}


