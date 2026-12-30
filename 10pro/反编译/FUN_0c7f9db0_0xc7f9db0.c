// FUN_0c7f9db0 @ 0xc7f9db0  (thumb)

void FUN_0c7f9db0(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar5 = (param_2 << 0x10) >> 0x1c;
  if ((param_2 & 0xfff) == 0xdb) {
    if (uVar5 != 5) goto LAB_0c7f9dd2;
    uVar3 = func_0x0c4c85b0(param_3);
    uVar4 = (uint)*(byte *)(param_1 + 0x10);
    piVar2 = param_1 + 0x10;
    if (-1 < (int)(uVar4 << 0x1f)) goto LAB_0c7f9e62;
    uVar4 = param_1[0x11];
  }
  else {
    if (((param_2 & 0xfff) != 0xf2) || (uVar5 != 5)) goto LAB_0c7f9dd2;
    uVar3 = func_0x0c4c85b0(param_3);
    uVar4 = (uint)*(byte *)(param_1 + 0x13);
    piVar2 = param_1 + 0x13;
    if ((int)(uVar4 << 0x1f) < 0) {
      uVar4 = param_1[0x14];
    }
    else {
LAB_0c7f9e62:
      uVar4 = uVar4 >> 1;
    }
  }
  if (uVar3 == uVar4) {
    uVar6 = FUN_0c15da8c(piVar2,0,0xffffffff,param_3,uVar3);
    param_2 = (uint)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) goto LAB_0c7f9dd2;
  }
  FUN_0c15d974(piVar2,param_3);
  if (*(code **)(*param_1 + 0x44) == (code *)&UNK_0c8b9b4d) {
    param_2 = extraout_r1;
    if (param_1[0xf] != 0) {
      find_wear_reminder_start(param_1);
      piVar2 = (int *)param_1[0xf];
      param_2 = extraout_r1_00;
      if (piVar2 != (int *)0x0) {
        uVar6 = (**(code **)(*piVar2 + 8))(piVar2,param_1);
        param_2 = (uint)((ulonglong)uVar6 >> 0x20);
        if ((int)uVar6 != 0) {
          bVar1 = *(byte *)(param_1 + 0xc);
          if (bVar1 == 4) {
            *(undefined1 *)(param_1 + 0xc) = 2;
          }
          else {
            if (bVar1 == 0) {
              *(undefined1 *)(param_1 + 0xc) = 2;
              goto LAB_0c7f9dd2;
            }
            if ((bVar1 & 0xfb) == 1) goto LAB_0c7f9dd2;
          }
          FUN_0c7f93a8(param_1);
          param_2 = extraout_r1_02;
        }
      }
    }
  }
  else {
    (**(code **)(*param_1 + 0x44))(param_1);
    param_2 = extraout_r1_01;
  }
LAB_0c7f9dd2:
  FUN_0c7ff124(uVar5,param_2,param_3,param_4);
  return;
}


