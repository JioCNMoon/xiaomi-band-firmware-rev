// FUN_0c0efb3a @ 0xc0efb3a  (thumb)

int FUN_0c0efb3a(undefined4 param_1,uint param_2,undefined4 *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *unaff_r4;
  uint uVar5;
  uint unaff_r10;
  uint uStack_5c;
  int iStack_54;
  undefined1 auStack_4c [6];
  byte bStack_46;
  byte bStack_45;
  undefined4 uStack_44;
  undefined4 uStack_40;
  byte bStack_3c;
  undefined1 auStack_38 [20];
  
  uVar4 = param_4;
  piVar1 = (int *)screen_init(0x20);
  if (piVar1 == (int *)0x0) {
    return -0xc;
  }
  if (param_2 < 0x100) {
    if (param_3 == (undefined4 *)0x0) goto LAB_0c0efc58;
    *(char *)(piVar1 + 1) = (char)param_2;
    *piVar1 = (int)param_3;
    if ((code *)*param_3 == (code *)0x0) goto LAB_0c0efc64;
    iStack_54 = (*(code *)*param_3)(param_3,auStack_4c);
    if (iStack_54 < 0) goto LAB_0c0efc30;
    uStack_5c = (uint)bStack_46;
    if ((uStack_5c == 0) || (uStack_5c <= param_2)) {
      uVar4 = uStack_5c;
      FUN_0c124180(0x2cb25444,0x701,0);
      unaff_r4 = piVar1;
      goto LAB_0c0efc4c;
    }
    piVar1[6] = bStack_45 + 1;
    iVar2 = screen_init((bStack_45 + 1) * 0x38);
    piVar1[5] = iVar2;
    if (iVar2 == 0) goto LAB_0c0efc30;
    uVar4 = piVar1[6];
    if (uVar4 == 0) goto LAB_0c0efc6e;
    iVar2 = 0;
    uVar4 = 0;
    do {
      iStack_54 = FUN_0c0eee04(piVar1,&uStack_44,uVar4 - 1);
      uVar5 = uVar4 - 1;
      if (iStack_54 < 0) goto LAB_0c0efc0c;
      iVar3 = FUN_0c1261ec(piVar1[5] + iVar2,0,(uint)bStack_3c * 0x48);
      uVar5 = uVar4;
      if (iVar3 != 0) {
        FUN_0c124180(0x2cb25444,0x71d,0);
        uVar4 = unaff_r10;
        goto LAB_0c0efc0c;
      }
      *(int **)(piVar1[5] + iVar2 + 0x30) = piVar1;
      func_0x0c4c8980(uStack_44,0,uStack_40);
      uVar4 = uVar4 + 1;
      iVar2 = iVar2 + 0x38;
      unaff_r10 = uVar4;
    } while (uVar4 < (uint)piVar1[6]);
  }
  else {
LAB_0c0efc4c:
    FUN_0c124180(0x2cb25444,0x6f1,0);
LAB_0c0efc58:
    piVar1 = unaff_r4;
    FUN_0c124180(0x2cb25444,0x6f2,param_3);
LAB_0c0efc64:
    FUN_0c124180(0x2cb25444,0x6f8);
LAB_0c0efc6e:
    uVar5 = 0xffffffff;
  }
  if (uStack_5c == 1) {
    FUN_0c12a8bc(auStack_38,0x10,0x2cb25464,param_4);
  }
  else {
    FUN_0c12a8bc(auStack_38,0x10,0x2cb25470,param_4,param_2);
  }
  iStack_54 = FUN_0c0eff60(auStack_38,0x2ccbec54,0x1b6,piVar1);
  if (-1 < iStack_54) {
    param_3[0x16] = piVar1;
    return 0;
  }
LAB_0c0efc0c:
  if (uVar4 != 0) {
    iVar2 = uVar5 * 0x38;
    do {
      uVar5 = uVar5 - 1;
      FUN_0c126314(piVar1[5] + iVar2);
      iVar2 = iVar2 + -0x38;
    } while (uVar5 != 0xffffffff);
  }
  aod_alarm_cb(piVar1[5]);
LAB_0c0efc30:
  aod_alarm_cb(piVar1);
  return iStack_54;
}


