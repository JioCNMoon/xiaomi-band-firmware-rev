// FUN_0c326ebc @ 0xc326ebc  (thumb)

undefined4 FUN_0c326ebc(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  int aiStack_1c [2];
  
  pcVar3 = *(code **)(param_2 * 4 + 0x2c6f802c);
  if (pcVar3 == (code *)0x0) {
LAB_0c326ed0:
    uVar1 = 2;
  }
  else {
    aiStack_1c[0] = param_1;
    if (param_2 == 0xd) {
      piVar2 = (int *)0x0;
    }
    else {
      if (5 < param_2) {
        piVar2 = (int *)FUN_0c312630(0x200d5320,0,4,aiStack_1c);
        if (piVar2 != (int *)0x0) goto LAB_0c326ef8;
        goto LAB_0c326ed0;
      }
      if (param_2 == 0) {
        piVar2 = (int *)FUN_0c326e64(param_3,1);
        if ((piVar2 == (int *)0x0) &&
           (piVar2 = (int *)FUN_0c326e64(param_3,3), piVar2 == (int *)0x0)) goto LAB_0c326f2c;
      }
      else {
        piVar2 = (int *)FUN_0c326e64(param_3,*(undefined1 *)(param_3 + 8));
        if (piVar2 == (int *)0x0) {
          if (param_2 == 5) goto LAB_0c326ed0;
LAB_0c326f2c:
          if (aiStack_1c[0] == -1) goto LAB_0c326ed0;
          piVar2 = (int *)FUN_0c30e73e(0x10);
        }
      }
LAB_0c326ef8:
      *piVar2 = aiStack_1c[0];
    }
    uVar1 = (*pcVar3)(piVar2,param_3);
  }
  return uVar1;
}


