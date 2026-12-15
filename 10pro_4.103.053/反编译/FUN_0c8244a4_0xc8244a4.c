// FUN_0c8244a4 @ 0xc8244a4  (thumb)

undefined4 FUN_0c8244a4(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return 0xffffffff;
  }
  if ((iRam20115658 != 0) && (*(int *)(iRam20115658 + 0xc0) != 0)) {
    FUN_0ca46938(param_2,0x40,0x2cbe8de4);
    *(undefined1 *)(param_2 + 0x40) = *(undefined1 *)(*(int *)(iRam20115658 + 0xc0) + 0x40);
    return 0;
  }
  return 0xffffffff;
}


