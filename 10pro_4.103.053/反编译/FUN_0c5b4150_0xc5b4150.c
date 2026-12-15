// FUN_0c5b4150 @ 0xc5b4150  (thumb)

void FUN_0c5b4150(int param_1,char *param_2)

{
  int iVar1;
  
  if ((*param_2 == '\x02') && (param_2[8] == '\r')) {
    cRam20104d64 = param_2[0x1d];
    iVar1 = FUN_0c54c618(0x2cc37fcc,(int)cRam20104d64);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    FUN_0ca4ef40(6,0,0x2cc37ffc,0x2cc37ff0,iVar1);
    if (cRam20104d64 == '\0') {
      FUN_0c54f124(param_1,0x2ce0a738,0);
    }
    else {
      FUN_0c54f0a8(param_1,0x2ce0a738,0,0,0);
    }
  }
  for (iVar1 = *(int *)(param_1 + 0x2c); param_1 + 0x28 != iVar1; iVar1 = *(int *)(iVar1 + 4)) {
    (**(code **)(**(int **)(iVar1 + 8) + 8))(*(int **)(iVar1 + 8),param_2);
  }
  return;
}


