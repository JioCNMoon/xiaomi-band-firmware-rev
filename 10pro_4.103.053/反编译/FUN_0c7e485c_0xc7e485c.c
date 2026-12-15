// FUN_0c7e485c @ 0xc7e485c  (thumb)

undefined4 FUN_0c7e485c(int param_1,int *param_2)

{
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    return 0;
  }
  if ((iRam201122c4 != 0) && (*param_2 == 0x1000004)) {
    FUN_0ca4ef40(6,0,0x2cca4470,0x2cc966e4,0x2cde7710);
    *(undefined1 *)(iRam201122c4 + 0x10) = 1;
    return 0;
  }
  return 0;
}


