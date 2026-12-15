// phOsalNfc_ConsumeSemaphore @ 0xc9812b0  (thumb)

undefined4 phOsalNfc_ConsumeSemaphore(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccef620,0x87e,0);
  }
  else if ((*param_1 == 5) || (*param_1 == 0x36)) {
    *(undefined1 *)((int)param_1 + 0x77) = *param_3;
    FUN_0c983d1c(0x2ce0f48c,0x2cceebf8);
    return 0;
  }
  return 0xffffffea;
}


