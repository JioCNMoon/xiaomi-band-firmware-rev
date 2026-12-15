// rotateX @ 0xc6162bc  (thumb)

uint rotateX(uint param_1)

{
  if (param_1 != 0) {
    param_1 = (uint)*(byte *)(param_1 + 0xbc);
  }
  return param_1;
}


