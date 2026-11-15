// parsing_protobuf @ 0xc1a05a4  (thumb)

void parsing_protobuf(int param_1)

{
  if ((((cRam200be700 == '\x01') || (1 < *(int *)(param_1 + 0x40))) ||
      (*(char *)(param_1 + 0x48) != '\0')) || (2 < *(int *)(param_1 + 0x44))) {
    func_0x0c06b0e8(7,0x2c67678c,0x2c676671,cRam200be700,*(int *)(param_1 + 0x40),
                    *(char *)(param_1 + 0x48),*(int *)(param_1 + 0x44));
  }
  else if (*(char *)(param_1 + 0x14) == '\0') {
    update_vitality();
  }
  return;
}


