// FUN_0c8f0fec @ 0xc8f0fec  (thumb)

void FUN_0c8f0fec(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    if (*(char *)(puRam20118708 + 0xad) != '\0') {
      if (cRam2011870c == '\0') {
        *(undefined1 *)(puRam20118708 + 0xad) = 0;
      }
      else {
        FUN_0c8f0bc8(*puRam20118708);
        *(undefined1 *)(puRam20118708 + 0xad) = 0;
      }
    }
    return;
  }
  return;
}


