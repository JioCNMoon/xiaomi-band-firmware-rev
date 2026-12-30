// FUN_0c7f9cf4 @ 0xc7f9cf4  (thumb)

void FUN_0c7f9cf4(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  code *pcVar5;
  undefined8 uVar6;
  
  uVar4 = (param_2 << 0x10) >> 0x1c;
  param_2 = param_2 & 0xfff;
  if ((param_2 == 0xd0) && (uVar4 == 8)) {
    FUN_0c7f833c();
    piVar2 = (int *)FUN_0c7e3d34();
    pcVar5 = *(code **)(*piVar2 + 0xc);
    uVar3 = FUN_0c7f833c(param_1);
    uVar6 = FUN_0c804a38(uVar3,8,param_3,param_4);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar6 = (*pcVar5)(piVar2,uVar3,(int)uVar6,uVar3);
    param_2 = (uint)((ulonglong)uVar6 >> 0x20);
    *(undefined8 *)(param_1 + 0x10) = uVar6;
    if (*(code **)(*param_1 + 0x44) == (code *)&UNK_0c8a13d9) {
      piVar2 = (int *)param_1[0xf];
      if ((piVar2 != (int *)0x0) &&
         (uVar6 = (**(code **)(*piVar2 + 8))(piVar2,param_1),
         param_2 = (uint)((ulonglong)uVar6 >> 0x20), (int)uVar6 != 0)) {
        bVar1 = *(byte *)(param_1 + 0xc);
        if (bVar1 == 4) {
          *(undefined1 *)(param_1 + 0xc) = 2;
        }
        else {
          if (bVar1 == 0) {
            *(undefined1 *)(param_1 + 0xc) = 2;
            goto LAB_0c7f9d0a;
          }
          if ((bVar1 & 0xfb) == 1) goto LAB_0c7f9d0a;
        }
        FUN_0c7f93a8(param_1);
        param_2 = extraout_r1_00;
      }
    }
    else {
      (**(code **)(*param_1 + 0x44))(param_1);
      param_2 = extraout_r1;
    }
  }
LAB_0c7f9d0a:
  FUN_0c7ff124(uVar4,param_2,param_3,param_4);
  return;
}


