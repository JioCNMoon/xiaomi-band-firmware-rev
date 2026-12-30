// CURLOPT_RESOLVE @ 0xc2ebfb4  (thumb)

void CURLOPT_RESOLVE(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0c2ea5d0();
  }
  *(undefined4 *)(param_1 + 4) = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    FUN_0c0f9e48();
  }
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  return;
}


