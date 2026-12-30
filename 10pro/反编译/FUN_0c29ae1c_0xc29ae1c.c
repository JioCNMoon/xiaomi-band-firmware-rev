// FUN_0c29ae1c @ 0xc29ae1c  (thumb)

void FUN_0c29ae1c(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int aiStack_20 [3];
  undefined4 uStack_14;
  
  piVar1 = *(int **)(*(int *)(*param_1 + 0x80) + 0x34);
  if ((piVar1 != (int *)0x0) && (*(int *)(*piVar1 + 8) != 0)) {
    aiStack_20[0] = param_1[0xd];
    aiStack_20[2] = param_1[0xe];
    uStack_14 = 0;
    aiStack_20[1] = 0;
    iVar2 = (**(code **)(*piVar1 + 8))(piVar1[1],param_2,0,aiStack_20);
    if (iVar2 == 0) {
      param_1[0xd] = (int)(short)aiStack_20[0];
      param_1[0xe] = aiStack_20[2] & 0xffffU;
      param_1[0x2b] = 0;
      param_1[0x2c] = 0;
      if ((char)param_1[0x10] == '\0') {
        param_1[0xf] = aiStack_20[2] & 0xffffU;
        *(undefined1 *)(param_1 + 0x10) = 1;
      }
    }
  }
  return;
}


