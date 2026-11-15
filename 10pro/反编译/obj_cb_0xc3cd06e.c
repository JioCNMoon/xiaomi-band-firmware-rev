// obj_cb @ 0xc3cd06e  (FUN_0c3a2658)

void obj_cb(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int in_r12;
  
  if ((*(char *)(param_4 + 0xac) == '\0' && (in_r12 == 0 && param_2 == 0)) &&
     (func_0x0c130d20(4,0x2cb7d940,0x2cb7ce68), *(char *)(param_1 + 0xaa) != '\0')) {
    func_0x0c360e4c(param_1,0x2cd46484,0,0);
    if (*(char *)(param_1 + 200) == '\x02') {
      *(undefined1 *)(param_1 + 200) = 0;
      *(undefined2 *)(param_1 + 0xca) = 0;
      *(undefined4 *)(param_1 + 0xcc) = 0;
    }
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined1 *)(param_1 + 0xaa) = 0;
    return;
  }
  return;
}


