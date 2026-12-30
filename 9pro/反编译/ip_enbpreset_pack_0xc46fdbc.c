// ip_enbpreset_pack @ 0xc46fdbc  (thumb)

void ip_enbpreset_pack(int param_1)

{
  if (param_1 != 0) {
    if ((*(char *)(param_1 + 8) == '\x03') && (*(int *)(param_1 + 0x10) != 0)) {
      FUN_0c070790();
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    FUN_0c070790(param_1);
  }
  return;
}


