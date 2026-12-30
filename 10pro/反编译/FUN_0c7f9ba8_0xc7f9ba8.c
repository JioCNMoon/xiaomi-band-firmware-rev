// FUN_0c7f9ba8 @ 0xc7f9ba8  (thumb)

void FUN_0c7f9ba8(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  uVar3 = (param_2 << 0x10) >> 0x1c;
  param_2 = param_2 & 0xfff;
  uVar5 = param_4;
  if (param_2 == 0xbf) {
    FUN_0c7f833c();
    uVar4 = FUN_0c7e3d34();
    param_2 = (uint)((ulonglong)uVar4 >> 0x20);
    piVar2 = (int *)uVar4;
    if (piVar2 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar2 + 0x24))(piVar2,uVar3,param_3,param_4);
      param_2 = (uint)((ulonglong)uVar4 >> 0x20);
      *(undefined8 *)(param_1 + 0x10) = uVar4;
      if (*(code **)(*param_1 + 0x44) == (code *)&UNK_0c8a13d9) {
        piVar2 = (int *)param_1[0xf];
        if ((piVar2 != (int *)0x0) &&
           (uVar4 = (**(code **)(*piVar2 + 8))(piVar2,param_1),
           param_2 = (uint)((ulonglong)uVar4 >> 0x20), (int)uVar4 != 0)) {
          bVar1 = *(byte *)(param_1 + 0xc);
          if (bVar1 == 4) {
            *(undefined1 *)(param_1 + 0xc) = 2;
          }
          else {
            if (bVar1 == 0) {
              *(undefined1 *)(param_1 + 0xc) = 2;
              goto LAB_0c7f9bbe;
            }
            if ((bVar1 & 0xfb) == 1) goto LAB_0c7f9bbe;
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
  }
LAB_0c7f9bbe:
  FUN_0c7ff124(uVar3,param_2,param_3,param_4,uVar5);
  return;
}


