// FUN_0c5abe58 @ 0xc5abe58  (thumb)

bool FUN_0c5abe58(byte *param_1,byte *param_2)

{
  bool bVar1;
  bool bVar2;
  
  bVar2 = param_2[1] <= param_1[1];
  bVar1 = param_1[1] == param_2[1];
  if (bVar1) {
    if (*param_1 != *param_2) {
      return *param_1 < *param_2;
    }
    bVar2 = param_2[0xc] <= param_1[0xc];
    bVar1 = param_1[0xc] == param_2[0xc];
    if (bVar1) {
      return *(uint *)(param_1 + 8) < *(uint *)(param_2 + 8);
    }
  }
  return bVar2 && !bVar1;
}


