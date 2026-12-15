// FUN_0c34daec @ 0xc34daec  (thumb)

void FUN_0c34daec(undefined4 param_1,undefined4 *param_2,undefined1 param_3,undefined2 param_4,
                 undefined2 param_5,char *param_6)

{
  undefined1 auStack_2fc [64];
  undefined4 uStack_2bc;
  undefined2 uStack_2b8;
  undefined1 uStack_2b6;
  undefined2 uStack_2b4;
  undefined1 auStack_2b2 [64];
  undefined2 uStack_272;
  
  func_0x0c596e18(auStack_2fc,0,0x2dc);
  uStack_2bc = *param_2;
  uStack_2b8 = *(undefined2 *)(param_2 + 1);
  uStack_272 = param_5;
  uStack_2b6 = param_3;
  uStack_2b4 = param_4;
  if ((param_6 != (char *)0x0) && (*param_6 != '\0')) {
    FUN_0ca4ee20(auStack_2b2,param_6,0x3f);
  }
  FUN_0c34c0e0(param_1,auStack_2fc,0x17b);
  return;
}


