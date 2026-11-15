// creat_row_to_list @ 0xc13b560  (thumb)

undefined4 creat_row_to_list(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = (int *)(*pcRam200a19d0)(param_2[1] + 0xc);
    if (piVar1 == (int *)0x0) {
      return 0x1b;
    }
    piVar1[1] = param_2[1];
    piVar1[2] = 1;
    *piVar1 = (int)(piVar1 + 3);
    func_0x0c4349f0(piVar1 + 3,*param_2,param_2[1],1,param_4);
    *param_1 = (int)piVar1;
  }
  return 0;
}


