/* Script_Extensions @ 0xc024898 */

void Script_Extensions(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  *(uint *)(param_2 + 4) = param_4 | param_1 << 7;
  return;
}

