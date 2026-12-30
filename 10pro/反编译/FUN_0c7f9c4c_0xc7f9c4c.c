// FUN_0c7f9c4c @ 0xc7f9c4c  (thumb)

void FUN_0c7f9c4c(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar3 = (param_2 << 0x10) >> 0x1c;
  uStack_18 = param_3;
  uStack_14 = param_4;
  if (((param_2 & 0xfff) == 0x106) &&
     (uVar4 = FUN_0c7ff07c(uVar3,&uStack_18), param_2 = (uint)((ulonglong)uVar4 >> 0x20),
     (uint)*(byte *)(param_1 + 0x10) != (uint)uVar4)) {
    *(char *)(param_1 + 0x10) = (char)uVar4;
    if (*(code **)(*param_1 + 0x44) == (code *)&UNK_0c8b9af1) {
      if (param_1[0xf] != 0) {
        find_wear_reminder_start(param_1);
        piVar2 = (int *)param_1[0xf];
        param_2 = extraout_r1;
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
              goto LAB_0c7f9c64;
            }
            if ((bVar1 & 0xfb) == 1) goto LAB_0c7f9c64;
          }
          FUN_0c7f93a8(param_1);
          param_2 = extraout_r1_01;
        }
      }
    }
    else {
      (**(code **)(*param_1 + 0x44))(param_1);
      param_2 = extraout_r1_00;
    }
  }
LAB_0c7f9c64:
  FUN_0c7ff124(uVar3,param_2,uStack_18,uStack_14);
  return;
}


