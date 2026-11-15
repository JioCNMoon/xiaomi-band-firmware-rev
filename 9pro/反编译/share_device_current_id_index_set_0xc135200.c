// share_device_current_id_index_set @ 0xc135200  (thumb)

void share_device_current_id_index_set(int *param_1)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    do {
      piVar1 = (int *)*param_1;
      share_device_current_id_index_set(param_1[9]);
      if (-1 < param_1[10] << 0x1d) {
        (*pcRam200a19cc)(param_1[1]);
      }
      if ((param_1[10] & 0x58U) == 0) {
        (*pcRam200a19cc)(param_1[3]);
      }
      (*pcRam200a19cc)(param_1[7]);
      (*pcRam200a19cc)(param_1[0xb]);
      (*pcRam200a19cc)(param_1);
      param_1 = piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return;
}


