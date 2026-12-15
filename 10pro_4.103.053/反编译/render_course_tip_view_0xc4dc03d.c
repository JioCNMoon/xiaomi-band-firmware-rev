// render_course_tip_view @ 0xc4dc03d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * render_course_tip_view(undefined4 *param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  
  piVar2 = (int *)param_1[10];
  *param_1 = _DAT_0c4dc0c8;
  for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    func_0x0c4c1044(param_1[3],param_2,piVar2[6],piVar2[7]);
    param_2 = extraout_r1;
  }
  uVar4 = func_0x0c4c0ef4(param_1[4],param_1[5]);
  if ((int)uVar4 == 0) {
    func_0x0c4c1044(param_1[3],(int)((ulonglong)uVar4 >> 0x20),param_1[4],param_1[5]);
    uVar4 = func_0x0c4c0ef4(param_1[6],param_1[7]);
  }
  else {
    uVar4 = func_0x0c4c0ef4(param_1[6],param_1[7]);
  }
  if ((int)uVar4 == 0) {
    func_0x0c4c1044(param_1[3],(int)((ulonglong)uVar4 >> 0x20),param_1[6],param_1[7]);
  }
  piVar2 = (int *)param_1[10];
  while (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    func_0x0c9c1eac(piVar2,0x20);
    piVar2 = (int *)iVar3;
  }
  iVar3 = param_1[8];
  param_1[8] = 0;
  if (iVar3 != 0) {
    func_0x0c9c1eac(iVar3,param_1[9] << 2);
  }
  *param_1 = _DAT_0c4dc0cc;
  if ((param_1[1] != 0) && (puVar1 = (undefined4 *)param_1[2], puVar1 != (undefined4 *)0x0)) {
    *(undefined4 **)(param_1[1] + 4) = puVar1;
    *puVar1 = param_1[1];
  }
  return param_1;
}


