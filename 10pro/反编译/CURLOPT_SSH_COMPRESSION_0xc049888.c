// CURLOPT_SSH_COMPRESSION @ 0xc049888  (thumb)

void CURLOPT_SSH_COMPRESSION(int param_1,int param_2)

{
  int *piVar1;
  
  if (*(short *)(param_1 + 8) != 0x16) {
    func_0x0c04cfd4(2,0x2cb34828,0x116,0x2cce0390,0x2cb34860);
    return;
  }
  piVar1 = (int *)FUN_0c049be4();
  if (param_2 < *piVar1) {
    param_2 = *piVar1;
  }
  *piVar1 = param_2;
  return;
}


