// FUN_0c5ea5fc @ 0xc5ea5fc  (thumb)

bool FUN_0c5ea5fc(uint *param_1,uint *param_2)

{
  if (*param_1 != *param_2) {
    return *param_1 < *param_2;
  }
  if (param_1[1] == param_2[1]) {
    return (byte)param_1[2] < (byte)param_2[2];
  }
  return (int)param_1[1] < (int)param_2[1];
}


