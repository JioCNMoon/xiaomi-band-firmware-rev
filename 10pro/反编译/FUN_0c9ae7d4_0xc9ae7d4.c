// FUN_0c9ae7d4 @ 0xc9ae7d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c9ae7d4(uint param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  
  uVar5 = param_1 & 0xffff;
  if ((uVar5 != 6) && (uVar5 != 0x1a)) {
    FUN_0c130d20(6,0x2ccaceb4,0x2cb88b28,_FUN_0c9ae8e8,param_1);
    return (int *)0x0;
  }
  piVar2 = (int *)async_complete_screen_state_change(1,0x24);
  if (piVar2 == (int *)0x0) {
    FUN_0c130d20(6,0x2ccacf08,0x2cb88b28,_FUN_0c9ae8e8,param_1,param_2);
    return (int *)0x0;
  }
  FUN_0c130d20(6,0x2ccaced8,0x2cb88b28,_FUN_0c9ae8e8,param_1,param_2);
  uVar4 = 0xa8;
  if (param_2 == 0) {
    param_2 = 0x2ccacea8;
  }
  if (uVar5 != 6) {
    uVar4 = 1;
  }
  if (uVar5 != 6) {
    *(undefined1 *)((int)piVar2 + 0xd) = uVar4;
  }
  piVar2[2] = param_2;
  piVar2[6] = (int)(piVar2 + 6);
  piVar2[7] = (int)(piVar2 + 6);
  *(undefined1 *)(piVar2 + 3) = 1;
  *(uint *)((int)piVar2 + 0xe) =
       (param_1 << 3) >> 0x1f | ((param_1 << 2) >> 0x1f) << 8 | ((param_1 << 1) >> 0x1f) << 0x10 |
       (param_1 >> 0x1f) << 0x18;
  iVar3 = FUN_0c9b2a54(0x2cb24d2c);
  piVar2[8] = iVar3;
  if (iVar3 == 0) goto LAB_0c9ae86c;
  if ((char)piVar2[3] == '\0') {
    if (*(char *)((int)piVar2 + 0xd) != '\0') goto LAB_0c9ae89e;
LAB_0c9ae864:
    if ((char)piVar2[4] != '\0') goto LAB_0c9ae88e;
LAB_0c9ae868:
    cVar1 = *(char *)((int)piVar2 + 0x11);
  }
  else {
    FUN_0c9b2d64(iVar3,1);
    if (*(char *)((int)piVar2 + 0xd) == '\0') goto LAB_0c9ae864;
LAB_0c9ae89e:
    FUN_0c9b2e74(piVar2[8],1);
    if ((char)piVar2[4] == '\0') goto LAB_0c9ae868;
LAB_0c9ae88e:
    FUN_0c9b2cbc(piVar2[8],2);
    cVar1 = *(char *)((int)piVar2 + 0x11);
  }
  if (cVar1 != '\0') {
    FUN_0c9b2d10(piVar2[8],2);
  }
LAB_0c9ae86c:
  *piVar2 = (int)piRam2013ef14;
  piVar2[1] = 0x2013ef14;
  *(int **)((int)piRam2013ef14 + 4) = piVar2;
  piRam2013ef14 = piVar2;
  return piVar2;
}


