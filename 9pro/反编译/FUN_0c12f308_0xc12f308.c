// FUN_0c12f308 @ 0xc12f308  (thumb)

undefined4 FUN_0c12f308(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int *piVar5;
  
  if (param_1 == (int *)0x0) {
LAB_0c12f314:
    uVar1 = 0x2b;
  }
  else {
    if ((((char)param_1[3] != '\x04') || ((int *)param_1[9] != param_2)) &&
       (is_continuous_focus_message(param_1), param_2 != (int *)0x0)) {
      iVar2 = *param_1;
      if ((((iVar2 != 0) && (*param_2 != 0)) && (iVar2 != *param_2)) || (param_2[1] != 0))
      goto LAB_0c12f314;
      piVar3 = (int *)param_1[1];
      if ((int *)param_1[1] != (int *)0x0) {
        do {
          piVar5 = piVar3;
          piVar3 = (int *)piVar5[1];
          if (piVar3 == (int *)0x0) break;
          piVar3 = (int *)piVar3[1];
        } while (piVar3 != (int *)0x0);
        if (param_2 == piVar5) {
          if (iVar2 != 0) {
            FUN_0c12f298(iVar2,0x2c655a65,piVar3,piVar5,param_4);
          }
          goto LAB_0c12f314;
        }
      }
      param_2[1] = (int)param_1;
      param_1[7] = (int)&UNK_0c1abe09;
      puVar4 = &UNK_0c1abfa5;
      if (param_3 == 0) {
        puVar4 = &UNK_0c1abe89;
      }
      param_1[8] = (int)puVar4;
      param_1[9] = (int)param_2;
      param_1[0x10] = -1;
      param_1[0x11] = -1;
      *(undefined1 *)(param_1 + 3) = 4;
    }
    uVar1 = 0;
  }
  return uVar1;
}


