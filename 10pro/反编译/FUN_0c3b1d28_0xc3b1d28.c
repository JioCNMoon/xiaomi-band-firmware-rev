// FUN_0c3b1d28 @ 0xc3b1d28  (thumb)

void FUN_0c3b1d28(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  if ((*param_2 == '\x02') && (param_2[8] == '\r')) {
    cRam2010b304 = param_2[0x21];
    iVar2 = FUN_0c31ae44(0x2cb79604,(int)cRam2010b304);
    iVar1 = CURLOPT_SSLKEY();
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    FUN_0c130d20(6,0x2cb7964c,0x2cb79628,iVar2,iVar1,cRam2010b304);
    if (cRam2010b304 == '\0') {
      FUN_0c360e74(param_1,0x2cd463f4,0);
    }
    else {
      store_demo(param_1,0x2cd463f4,0,0,0);
    }
  }
  for (iVar2 = *(int *)(param_1 + 0x24); param_1 + 0x20 != iVar2; iVar2 = *(int *)(iVar2 + 4)) {
    (**(code **)(**(int **)(iVar2 + 8) + 8))(*(int **)(iVar2 + 8),param_2);
  }
  return;
}


