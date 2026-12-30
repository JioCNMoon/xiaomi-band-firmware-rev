// FUN_0c6611e0 @ 0xc6611e0  (thumb)

void FUN_0c6611e0(uint param_1,char *param_2)

{
  if (param_1 < 4) {
    FUN_0c660cf0(uRam20127b2c);
    FUN_0c660cf0(uRam20127b28);
    return;
  }
  if (*param_2 == '@') {
    if (param_2[1] == '\0') {
      FUN_0c660cf0(uRam20127b2c);
      return;
    }
    if (param_2[1] == '\x01') {
      FUN_0c660cf0(uRam20127b28);
      return;
    }
  }
  return;
}


