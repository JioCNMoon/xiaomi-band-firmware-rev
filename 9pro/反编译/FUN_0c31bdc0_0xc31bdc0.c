// FUN_0c31bdc0 @ 0xc31bdc0  (thumb)

void FUN_0c31bdc0(undefined4 *param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  
  iVar3 = FUN_0c46a716(*param_1);
  if (iVar3 == 0) {
    return;
  }
  FUN_0c46a6f2(param_1,param_2);
  bVar2 = *param_2 == 0;
  if (*(ushort *)(param_2 + 1) == 1) {
    cVar1 = *(char *)((int)param_2 + 7);
    if (cVar1 != '\v') {
      if (cVar1 == '\x1a') {
        uStack_1c = uRam2c6f7d4c;
        uStack_1e = (undefined2)((uint)uRam2c6f7d48 >> 0x10);
        _uStack_20 = CONCAT11(*(undefined1 *)((int)param_2 + 6),(char)uRam2c6f7d48);
        FUN_0c30e788(param_1,param_2);
        FUN_0c318e20(param_1,&uStack_20);
        FUN_0c46a6f2(param_1,param_2);
      }
      else if (cVar1 == '\t') {
        _uStack_20 = CONCAT11(*(undefined1 *)((int)param_2 + 6),9);
        FUN_0c31bd2c(param_1,&uStack_20,0);
      }
      goto LAB_0c31be0c;
    }
    *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) & 0xfd;
    FUN_0c319798(param_1,4);
  }
  else if (*param_2 == 0) {
    if (0x3f < *(ushort *)(param_2 + 1)) {
      iVar3 = FUN_0c318c10(param_1);
      if (iVar3 != 0) {
        FUN_0c31bea4(iVar3,0x401);
        goto LAB_0c31be3a;
      }
      for (puVar4 = *(undefined4 **)*puRam200d4e88; puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[-2]) {
        if ((undefined4 *)*puVar4 == param_1) goto LAB_0c31be3a;
      }
    }
    bVar2 = true;
    goto LAB_0c31be0c;
  }
LAB_0c31be3a:
  bVar2 = false;
LAB_0c31be0c:
  FUN_0c30ec40(param_2);
  FUN_0c070790(param_2 + -2);
  if (bVar2) {
    FUN_0c3104f0(*(undefined2 *)((int)param_1 + 0x26));
  }
  return;
}


