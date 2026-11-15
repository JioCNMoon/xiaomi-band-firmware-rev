//  @ 0xc331f70  (thumb)

void FUN_0c331f70(int *param_1)

{
  if (*param_1 != 0) {
    if (param_1[8] << 0x1e < 0) {
      param_1[8] = param_1[8] & 0xfffffffd;
      func_0x0c310524();
    }
  }
  if (param_1[2] != 0) {
    func_0x0c30ec40(param_1 + 2);
  }
  return;
}


