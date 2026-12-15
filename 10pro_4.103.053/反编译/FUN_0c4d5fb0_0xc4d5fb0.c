// FUN_0c4d5fb0 @ 0xc4d5fb0  (thumb)

void FUN_0c4d5fb0(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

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
  if (((param_2 & 0xfff) == 0x112) &&
     (uVar4 = FUN_0c4f6990(uVar3,&uStack_18), param_2 = (uint)((ulonglong)uVar4 >> 0x20),
     (uint)*(byte *)(param_1 + 0x13) != (uint)uVar4)) {
    *(char *)(param_1 + 0x13) = (char)uVar4;
    if (*(code **)(*param_1 + 0x44) == (code *)0xc4d5e55) {
      if (param_1[0x12] != 0) {
        FUN_0c4cabc8(param_1);
        piVar2 = (int *)param_1[0x12];
        param_2 = extraout_r1;
        if ((piVar2 != (int *)0x0) &&
           (uVar4 = (**(code **)(*piVar2 + 8))(piVar2,param_1),
           param_2 = (uint)((ulonglong)uVar4 >> 0x20), (int)uVar4 != 0)) {
          bVar1 = *(byte *)(param_1 + 0xe);
          if (bVar1 == 4) {
            *(undefined1 *)(param_1 + 0xe) = 2;
          }
          else {
            if (bVar1 == 0) {
              *(undefined1 *)(param_1 + 0xe) = 2;
              goto LAB_0c4d5fc8;
            }
            if ((bVar1 & 0xfb) == 1) goto LAB_0c4d5fc8;
          }
          FUN_0c4d564c(param_1);
          param_2 = extraout_r1_01;
        }
      }
    }
    else {
      (**(code **)(*param_1 + 0x44))(param_1);
      param_2 = extraout_r1_00;
    }
  }
LAB_0c4d5fc8:
  FUN_0c4f6a40(uVar3,param_2,uStack_18,uStack_14);
  return;
}


