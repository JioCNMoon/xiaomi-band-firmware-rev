// FUN_0c8f0fee @ 0xc8f0fee  (thumb)

void FUN_0c8f0fee(void)

{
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


