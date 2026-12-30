// notify_disk_space_insufficient @ 0xc6611e0  (FUN_0c3a2658)

void notify_disk_space_insufficient(uint param_1,char *param_2)

{
  if (param_1 < 4) {
    func_0x0c660cf0(uRam20127b2c);
    func_0x0c660cf0(uRam20127b28);
    return;
  }
  if (*param_2 == '@') {
    if (param_2[1] == '\0') {
      func_0x0c660cf0(uRam20127b2c);
      return;
    }
    if (param_2[1] == '\x01') {
      func_0x0c660cf0(uRam20127b28);
      return;
    }
  }
  return;
}


