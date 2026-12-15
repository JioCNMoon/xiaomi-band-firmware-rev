// FUN_0c91768c @ 0xc91768c  (thumb)

void FUN_0c91768c(int param_1,byte *param_2,char *param_3)

{
  if (((param_1 != 0) && (param_2 != (byte *)0x0)) && (param_3 != (char *)0x0)) {
    *param_3 = ((byte)param_1 ^ *param_2) + *param_3;
    *param_2 = 1;
    return;
  }
  return;
}


