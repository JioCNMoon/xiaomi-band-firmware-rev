// FUN_0cb39866 @ 0xcb39866  (thumb)

undefined4 FUN_0cb39866(undefined1 *param_1,uint *param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  if ((param_1 == (undefined1 *)0x0) || (*param_2 < 5)) {
    uVar2 = 0;
  }
  else {
    *param_1 = (char)*param_3;
    uVar1 = FUN_0cb39440(param_3[1] & 0xffff);
    *(undefined2 *)(param_1 + 1) = uVar1;
    param_1[3] = (char)param_3[2];
    param_1[4] = (char)param_3[3];
    func_0x0cbbb388(param_1 + 5,param_3 + 4,param_3[2]);
    uVar2 = 1;
    *param_2 = param_3[2] + 5;
  }
  return uVar2;
}


