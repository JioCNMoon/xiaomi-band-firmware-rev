// local_objs @ 0xc338a98  (FUN_0c3a2658)

undefined4 local_objs(void)

{
  if (*(char *)(iRam20106e3c + 0x38) == '\0') {
    func_0x0c130d20(3,0x2cb653c4,0x2cd061e4);
  }
  else if (*(int *)(iRam20106e3c + 8) == *(int *)(iRam20106e3c + 0x50)) {
    if (*(char *)(iRam20106e3c + 0x20) == '\0') {
      func_0x0c130d20(7,0x2cb65428,0x2cd061e4);
      return 0;
    }
    if (*(int *)(iRam20106e3c + 0x30) == *(int *)(iRam20106e3c + 0x4c)) {
      if (*(uint *)(iRam20106e3c + 0x48) == 0xffffffff) {
        func_0x0c130d20(7,0x2cb654b4,0x2cd061e4);
        return 0;
      }
      if (*(int *)(iRam20106e3c + 0x2c) == *(int *)(iRam20106e3c + 0x44)) {
        func_0x0c130d20(5,0x2cb654f8,0x2cd061e4);
      }
      else if (*(uint *)(iRam20106e3c + 0x28) == 0) {
        func_0x0c130d20(7,0x2cb65538,0x2cd061e4);
      }
      else {
        if (*(uint *)(iRam20106e3c + 0x28) <= *(uint *)(iRam20106e3c + 0x48)) {
          func_0x0c130d20(7,0x2cb65578,0x2cd061e4);
          return 0;
        }
        func_0x0c130d20(5,0x2cb655c0,0x2cd061e4);
      }
    }
    else {
      func_0x0c130d20(5,0x2cb65468,0x2cd061e4);
    }
  }
  else {
    func_0x0c130d20(3,0x2cb653f8,0x2cd061e4);
  }
  return 0xffffffff;
}


