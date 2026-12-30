// FUN_0c314230 @ 0xc314230  (thumb)

void FUN_0c314230(int param_1)

{
  switch(*(undefined1 *)(param_1 + 0x121)) {
  case 0:
  case 1:
    FUN_0c4286b8(1,0);
    FUN_0c4286b8(4,0);
    break;
  case 2:
    FUN_0c314198(param_1,0);
    break;
  case 3:
    FUN_0c3132e0(param_1,0);
    break;
  case 4:
    FUN_0c314198(param_1,0);
    FUN_0c3132e0(param_1,0);
    *(undefined1 *)(param_1 + 0x121) = 0x60;
  }
  return;
}


