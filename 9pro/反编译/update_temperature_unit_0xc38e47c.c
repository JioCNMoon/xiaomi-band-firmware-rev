// update_temperature_unit @ 0xc38e47c  (thumb)

void update_temperature_unit(int param_1)

{
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(*(int *)(param_1 + 4) + 0x13c) == 0)) {
    func_0x0c1b9b68(uRam200b3750);
  }
  return;
}


