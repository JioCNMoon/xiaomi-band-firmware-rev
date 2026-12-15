// FUN_0c64dd7c @ 0xc64dd7c  (thumb)

undefined4 FUN_0c64dd7c(undefined4 param_1,int *param_2)

{
  if (((iRam20106bbc != 0) && (*(int *)(iRam20106bbc + 0x1c) != 0)) &&
     (*(char *)(iRam20106bbc + 0x20) == '\x02')) {
    if (((*param_2 == 0x1000004) || (*param_2 == 0x2000004)) &&
       (*(char *)(iRam20106bbc + 0x21) != '\0')) {
      (**(code **)(*(int *)(iRam20106bbc + 0x1c) + 0x10))();
      *(undefined1 *)(iRam20106bbc + 0x21) = 0;
      FUN_0c64dca4();
    }
  }
  return 0;
}


